"""Read bounded MG2 resource and text tables from an authorized local payload."""

from __future__ import annotations

import argparse
import csv
import re
import struct
from pathlib import Path


WORD = struct.Struct(">I")
HALF = struct.Struct(">H")
assert WORD.size == 4
assert HALF.size == 2
LENGTH_MASK = 0x3FFFFFFF
MODE5_CHILDREN = (0, 1, 3, 2, 46, 47)
MODE5_COUNTS = (43, 8, 164, 24, 43, 2)


def read_record(data: bytes, offset: int, limit: int) -> tuple[int, int, int]:
    """Return body start, body length and next offset for one BE record."""
    if offset < 0 or limit > len(data) or offset + WORD.size > limit:
        raise ValueError("record header outside parent")
    size = WORD.unpack_from(data, offset)[0] & LENGTH_MASK
    start = offset + WORD.size
    end = start + size
    if end > limit:
        raise ValueError("record body outside parent")
    return start, size, end


def child_records(data: bytes) -> list[tuple[int, int]]:
    """Walk every root child without following pointer-looking payload bytes."""
    root_start, _, root_end = read_record(data, 0, len(data))
    result = []
    cursor = root_start
    while cursor < root_end:
        start, size, cursor = read_record(data, cursor, root_end)
        result.append((start, size))
    return result


def nested_record(data: bytes, child: tuple[int, int], index: int) -> tuple[int, int]:
    """Select one ordinary nested record by source order."""
    start, size = child
    end = start + size
    cursor = start
    for _ in range(index + 1):
        selected, selected_size, cursor = read_record(data, cursor, end)
    return selected, selected_size


def text_entries(data: bytes, record: tuple[int, int]) -> list[tuple[int, int, bytes]]:
    """Walk BE16-length text without decoding its control and Shift-JIS bytes."""
    start, size = record
    end = start + size
    if start < 0 or end > len(data):
        raise ValueError("text record outside source")
    cursor = start
    result = []
    while cursor < end:
        if cursor + HALF.size > end:
            raise ValueError("text length outside record")
        length = HALF.unpack_from(data, cursor)[0]
        header = cursor
        cursor += HALF.size
        if length > end - cursor:
            raise ValueError("text bytes outside record")
        result.append((header, length, data[cursor:cursor + length]))
        cursor += length
    return result


def verify_real(data: bytes) -> dict[str, int]:
    """Check the real item, weapon, action and first-map table boundaries."""
    children = child_records(data)
    if len(children) < 49:
        raise ValueError("MG2 child count is too small")
    items = text_entries(data, nested_record(data, children[2], 0))
    weapons = text_entries(data, nested_record(data, children[2], 1))
    action = nested_record(data, children[1], 1)
    map_image = nested_record(data, children[26], 0)
    if len(items) != 36 or len(weapons) != 14 or action[1] != 31 * 13:
        raise ValueError("MG2 inventory table shape changed")
    if items[0][0] != 241659 or items[-1][0] != 244692:
        raise ValueError("MG2 item offsets changed")
    if weapons[0][0] != 244699 or weapons[-1][0] != 246138:
        raise ValueError("MG2 weapon offsets changed")
    if action != (238259, 403) or map_image != (1616063, 26632):
        raise ValueError("MG2 action or map offsets changed")
    return {"children": len(children), "items": len(items),
            "weapons": len(weapons), "action_rows": action[1] // 13}


def actor_descriptor_rows(data: bytes) -> list[tuple[int, int, int, int, int, int, int]]:
    """Read the 5-byte actor descriptors used by source 0x2B7C78."""
    child = child_records(data)[1]
    start, size = nested_record(data, child, 0)
    if size % 5 != 0:
        raise ValueError("actor descriptors do not fill whole rows")
    return [(index, start + index * 5, *data[start + index * 5:start + index * 5 + 5])
            for index in range(size // 5)]


def room_cell_rows(data: bytes) -> list[tuple[int, int, int, int, int, int, str]]:
    """Index source grids and each cell's shared 15-byte ID record."""
    children = child_records(data)
    rows = []
    for mode in range(20):
        grid_start, grid_size = nested_record(data, children[mode + 4], 0)
        cell_start, cell_size = nested_record(data, children[mode + 4], 1)
        width, height = data[grid_start:grid_start + 2]
        cells = width * height
        if grid_size != cells + 4 or cell_size % 15 != 0:
            raise ValueError("room grid and cell records disagree")
        for y in range(height):
            for x in range(width):
                index = y * width + x
                cell_id = data[grid_start + 4 + index]
                if cell_id == 255:
                    rows.append((mode, x, y, grid_start + 4 + index,
                                 cell_id, -1, ""))
                    continue
                if cell_id >= cell_size // 15:
                    raise ValueError("room cell ID outside record table")
                offset = cell_start + cell_id * 15
                rows.append((mode, x, y, grid_start + 4 + index,
                             cell_id, offset,
                             data[offset:offset + 15].hex()))
    return rows


def room_actor_counts(data: bytes) -> list[tuple[int, int, int, int]]:
    """Read the actor count byte consumed by source 0x2A95A0."""
    children = child_records(data)
    result = []
    for mode in range(20):
        offset, size = nested_record(data, children[mode + 4], 2)
        if size == 0:
            raise ValueError("room actor record has no count byte")
        result.append((mode, offset, size, data[offset]))
    return result


def room_actor_rows(data: bytes) -> list[tuple[int, int, int, str]]:
    """Index the 8-byte actor heads consumed by source 0x2A95A0."""
    children = child_records(data)
    result = []
    for mode in range(20):
        offset, size = nested_record(data, children[mode + 4], 2)
        count = data[offset]
        if 1 + count * 8 > size:
            raise ValueError("room actor heads exceed record")
        for index in range(count):
            start = offset + 1 + index * 8
            result.append((mode, index, start, data[start:start + 8].hex()))
    return result


def room_actor_tail_rows(data: bytes) -> list[tuple[int, int, int, int]]:
    """Index the packed 5-byte units stepped by source 0x2A95A0."""
    children = child_records(data)
    result = []
    for mode in range(20):
        offset, size = nested_record(data, children[mode + 4], 2)
        count = data[offset]
        cursor = offset + 1 + count * 8
        end = offset + size
        if cursor > end:
            raise ValueError("room actor heads exceed record")
        for index in range(count):
            units = data[offset + 1 + index * 8 + 6]
            length = units * 5
            if length > end - cursor:
                raise ValueError("room actor tail exceeds record")
            result.append((mode, index, cursor, length))
            cursor += length
    return result


def mode5_record_rows(data: bytes) -> list[tuple[int, int, int, int, int]]:
    """Index all six source 0x3EB command-resource groups by exact bounds."""
    children = child_records(data)
    if len(children) <= max(MODE5_CHILDREN):
        raise ValueError("mode-5 source child is missing")
    rows = []
    for group, (child_index, count) in enumerate(zip(MODE5_CHILDREN, MODE5_COUNTS)):
        start, size = children[child_index]
        cursor = start
        end = start + size
        for record in range(count):
            body, length, cursor = read_record(data, cursor, end)
            rows.append((group, child_index, record, body, length))
    return rows


def asset_record_rows(data: bytes) -> list[tuple[str, int, int, int, int]]:
    """Index map data, image, and display records without naming their use."""
    children = child_records(data)
    rows = []
    for family, first, last in (("map_data", 4, 23),
                                ("display", 24, 25),
                                ("map_image", 26, 45)):
        for child_index in range(first, last + 1):
            start, size = children[child_index]
            cursor = start
            end = start + size
            record = 0
            while cursor < end:
                body, length, cursor = read_record(data, cursor, end)
                rows.append((family, child_index, record, body, length))
                record += 1
    return rows


def vm_opcode_rows(source: str) -> list[tuple[str, int, str, str, str]]:
    """Index every case label in the lifted 0x2BF2A0 command handler."""
    marker = "// @addr 0x002bf2a0"
    if marker not in source:
        raise ValueError("MG2 command handler is missing")
    body = source.split(marker, 1)[1].split("// @addr ", 1)[0]
    labels = re.findall(r"case (0x[0-9a-f]+|[0-9]+):", body)
    ids = sorted({int(label, 0) for label in labels})
    if not ids:
        raise ValueError("MG2 command handler has no case labels")
    return [(f"0x{value:02X}", value, "0x002BF2A0",
             "script text call" if value == 0xD1 else "OPEN", "OPEN")
            for value in ids]


def request_rows(source: str) -> list[tuple[str, int, str, str]]:
    """List numeric request calls without assigning a sound clip meaning."""
    rows = []
    for line_number, line in enumerate(source.splitlines(), 1):
        for callee in ("002bcaf8", "002bacd8"):
            for prefix in ("func_0x", "fcn_0x", "func_", "fcn_"):
                marker = prefix + callee + "("
                if marker not in line:
                    continue
                argument = line.split(marker, 1)[1].split(")", 1)[0]
                rows.append(("0x" + callee.upper(), line_number,
                             argument.strip(), "OPEN"))
    return rows


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("payload", type=Path, help="authorized local MG2 raw payload")
    parser.add_argument("--records-csv", type=Path,
                        help="write the bounded mode-5 resource index")
    parser.add_argument("--children-csv", type=Path,
                        help="write every root child offset and byte count")
    parser.add_argument("--assets-csv", type=Path,
                        help="write bounded map and display record offsets")
    parser.add_argument("--actors-csv", type=Path,
                        help="write source actor descriptor bytes")
    parser.add_argument("--rooms-csv", type=Path,
                        help="write every source room grid cell and record")
    parser.add_argument("--room-actors-csv", type=Path,
                        help="write native room actor counts and record bounds")
    parser.add_argument("--room-actor-rows-csv", type=Path,
                        help="write bounded native 8-byte actor heads")
    parser.add_argument("--room-actor-tails-csv", type=Path,
                        help="write bounded native packed actor tails")
    parser.add_argument("--source", type=Path, help="local lifted MG2 C source")
    parser.add_argument("--opcodes-csv", type=Path,
                        help="write the 0x2BF2A0 case-label index")
    parser.add_argument("--requests-csv", type=Path,
                        help="write numeric request call sites from auto C")
    args = parser.parse_args()
    data = args.payload.read_bytes()
    result = verify_real(data)
    for name, count in result.items():
        print(f"{name}: {count}")
    if args.records_csv is not None:
        rows = mode5_record_rows(data)
        with args.records_csv.open("w", encoding="utf-8", newline="") as stream:
            writer = csv.writer(stream)
            writer.writerow(("group", "child", "record", "body_offset", "body_bytes"))
            writer.writerows(rows)
    if args.children_csv is not None:
        with args.children_csv.open("w", encoding="utf-8", newline="") as stream:
            writer = csv.writer(stream)
            writer.writerow(("child", "body_offset", "body_bytes"))
            for index, (offset, size) in enumerate(child_records(data)):
                writer.writerow((index, offset, size))
    if args.assets_csv is not None:
        with args.assets_csv.open("w", encoding="utf-8", newline="") as stream:
            writer = csv.writer(stream)
            writer.writerow(("family", "child", "record", "body_offset", "body_bytes"))
            writer.writerows(asset_record_rows(data))
    if args.actors_csv is not None:
        with args.actors_csv.open("w", encoding="utf-8", newline="") as stream:
            writer = csv.writer(stream)
            writer.writerow(("type", "payload_offset", "byte0_group", "byte1_graphics",
                             "byte2_sort", "byte3_animation", "byte4_parameter"))
            writer.writerows(actor_descriptor_rows(data))
    if args.rooms_csv is not None:
        with args.rooms_csv.open("w", encoding="utf-8", newline="") as stream:
            writer = csv.writer(stream)
            writer.writerow(("mode", "x", "y", "grid_offset", "cell_id",
                             "record_offset", "record_15_bytes_hex"))
            writer.writerows(room_cell_rows(data))
    if args.room_actors_csv is not None:
        with args.room_actors_csv.open("w", encoding="utf-8", newline="") as stream:
            writer = csv.writer(stream)
            writer.writerow(("mode", "record_offset", "record_bytes", "actor_count"))
            writer.writerows(room_actor_counts(data))
    if args.room_actor_rows_csv is not None:
        with args.room_actor_rows_csv.open("w", encoding="utf-8", newline="") as stream:
            writer = csv.writer(stream)
            writer.writerow(("mode", "row", "payload_offset", "head_8_bytes_hex"))
            writer.writerows(room_actor_rows(data))
    if args.room_actor_tails_csv is not None:
        with args.room_actor_tails_csv.open("w", encoding="utf-8", newline="") as stream:
            writer = csv.writer(stream)
            writer.writerow(("mode", "row", "payload_offset", "tail_bytes"))
            writer.writerows(room_actor_tail_rows(data))
    if args.opcodes_csv is not None:
        if args.source is None:
            parser.error("--opcodes-csv needs --source")
        rows = vm_opcode_rows(args.source.read_text(encoding="utf-8"))
        with args.opcodes_csv.open("w", encoding="utf-8", newline="") as stream:
            writer = csv.writer(stream)
            writer.writerow(("opcode_hex", "opcode_dec", "handler_va",
                             "meaning", "runtime"))
            writer.writerows(rows)
    if args.requests_csv is not None:
        source = Path("src/disc2_stages/mg2/auto/stage_00280000.c")
        rows = request_rows(source.read_text(encoding="utf-8"))
        with args.requests_csv.open("w", encoding="utf-8", newline="") as stream:
            writer = csv.writer(stream)
            writer.writerow(("callee_va", "source_line", "argument", "clip_link"))
            writer.writerows(rows)


if __name__ == "__main__":
    main()
