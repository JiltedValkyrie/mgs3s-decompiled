"""Catalog supplied MG1 payload IDs and byte spans without copying game resources."""
from pathlib import Path
import argparse
import hashlib
import json


def records(data, base, start=0):
    result = []
    cursor = start
    while cursor < len(data):
        if len(data) - cursor < 4:
            raise ValueError("truncated record header")
        header = int.from_bytes(data[cursor:cursor + 4], "big")
        size = header & 0x3fffffff
        cursor += 4
        if size > len(data) - cursor:
            raise ValueError("record exceeds parent")
        result.append((base + cursor, data[cursor:cursor + size], header))
        cursor += size
    return result


def table(path, title, columns, rows, note):
    text = f"# {title}\n\n{note}\n\n"
    text += "| " + " | ".join(columns) + " |\n"
    text += "|" + "---|" * len(columns) + "\n"
    for row in rows:
        text += "| " + " | ".join(str(v).replace("|", "\\|") for v in row) + " |\n"
    path.write_text(text, encoding="utf-8")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("payload", type=Path)
    parser.add_argument("--output", type=Path, default=Path("docs/retro_reference/mg1"))
    args = parser.parse_args()
    data = args.payload.read_bytes()
    root = records(data, 0, 4)
    out = args.output
    out.mkdir(parents=True, exist_ok=True)
    evidence = "Offsets are absolute bytes in supplied MG1/861C98.raw. Labels remain UNKNOWN."
    rows = [(i, f"0x{o:X}", len(b), f"0x{h:X}", "UNKNOWN", "Payload bounded")
            for i, (o, b, h) in enumerate(root)]
    table(out / "resources.md", "MG1 root resource catalog",
          ["Child ID", "Offset", "Bytes", "Header", "Meaning", "Evidence"], rows, evidence)
    child72 = records(root[72][1], root[72][0])
    descriptors = child72[0]
    assert len(descriptors[1]) % 6 == 0
    rows = []
    for p in range(0, len(descriptors[1]), 6):
        d = descriptors[1][p:p + 6]
        rows.append((f"0x{d[0]:02X}", f"0x{descriptors[0] + p:X}", d[1], d[2],
                     d[3], d[4], d[5], "UNKNOWN", "2CE9F8 reads exact six bytes"))
    table(out / "actors.md", "MG1 complete actor descriptor IDs",
          ["ID", "Offset", "Class", "Graphics type", "Group", "Duration units",
           "Animation", "Meaning", "Source"], rows, evidence + " Duration is multiplied by300.")
    strings = child72[15]
    cursor = 0
    labels = []
    while cursor < len(strings[1]):
        size = int.from_bytes(strings[1][cursor + 1:cursor + 3], "big")
        raw = strings[1][cursor + 3:cursor + 3 + size]
        label = raw.split(b"\n")[0].decode("ascii", "backslashreplace").strip()
        labels.append((len(labels), f"0x{strings[0] + cursor + 3:X}", size, label))
        cursor += size + 3
    assert cursor == len(strings[1])
    table(out / "text.md", "MG1 text IDs and source labels",
          ["Text ID", "Offset", "Full resource bytes", "Short source label"], labels,
          evidence + " Only short label lines are reproduced, not full descriptions.")
    screens = []
    portals = []
    spawns = []
    for child_id, (offset, blob, _) in enumerate(root):
        if not 20 <= child_id < 40:
            continue
        try:
            children = records(blob, offset)
            nested = [records(b, o) for o, b, _ in children]
        except ValueError:
            continue
        if not any(len(r) == 7 and len(r[0][1]) >= 1536 for r in nested):
            continue
        for screen, rec in enumerate(nested):
            screens.append((child_id - 20, screen, f"0x{children[screen][0]:X}",
                            ", ".join(str(len(v[1])) for v in rec),
                            "2C7740 seven record owners"))
            if len(rec) != 7:
                continue
            p = rec[1]
            if p[1] and 1 + p[1][0] * 7 <= len(p[1]):
                for i in range(p[1][0]):
                    row = p[1][1 + i * 7:8 + i * 7]
                    portals.append((child_id - 20, screen, i, f"0x{p[0] + 1 + i * 7:X}",
                                    row.hex(" "),
                                    "2C8168/2C7B78; destination semantics audit OPEN"))
            p = rec[2]
            if p[1] and 1 + p[1][0] * 6 <= len(p[1]):
                for i in range(p[1][0]):
                    row = p[1][1 + i * 6:7 + i * 6]
                    spawns.append((child_id - 20, screen, i, f"0x{p[0] + 1 + i * 6:X}",
                                   row.hex(" "), f"0x{row[3]:02X}", "2C8CE8"))
    table(out / "screens.md", "MG1 rooms and screens",
          ["Room", "Screen", "Offset", "Seven record byte sizes", "Source"], screens, evidence)
    table(out / "portals.md", "MG1 portal records",
          ["Room", "Screen", "Index", "Offset", "Exact seven bytes", "Source/status"],
          portals, evidence)
    table(out / "spawns.md", "MG1 screen enemy spawn records",
          ["Room", "Screen", "Index", "Offset", "Exact six bytes", "Actor ID", "Source"],
          spawns, evidence)
    script_rows = [(i, f"0x{o:X}", len(b), "2D2028 first-free ten-slot actor", "Opcode audit OPEN")
                   for i, (o, b, _) in enumerate(records(root[71][1], root[71][0]))]
    table(out / "scripts.md", "MG1 script record IDs",
          ["ID", "Offset", "Bytes", "Owner/source", "Evidence status"], script_rows, evidence)
    manifest = {"payload_bytes": len(data), "sha256": hashlib.sha256(data).hexdigest(),
                "root_children": len(root), "actor_descriptors": len(rows),
                "screens": len(screens), "portals": len(portals), "spawns": len(spawns),
                "scripts": len(script_rows)}
    (out / "manifest.json").write_text(json.dumps(manifest, indent=2) + "\n", encoding="utf-8")
    print(json.dumps(manifest))


if __name__ == "__main__":
    main()
