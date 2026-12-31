"""Check bounded MG2 catalog parsing on synthetic and authorized real bytes."""

from __future__ import annotations

import os
import struct
import unittest
from pathlib import Path

from tools.mg2_catalog import (
    actor_descriptor_rows,
    asset_record_rows,
    child_records,
    mode5_record_rows,
    read_record,
    request_rows,
    room_cell_rows,
    room_actor_counts,
    room_actor_rows,
    room_actor_tail_rows,
    text_entries,
    verify_real,
    vm_opcode_rows,
)


class CatalogTests(unittest.TestCase):
    def test_bounded_root_and_text(self) -> None:
        body = struct.pack(">H", 3) + b"ABC" + struct.pack(">H", 1) + b"Z"
        child = struct.pack(">I", len(body)) + body
        root = struct.pack(">I", len(child)) + child
        self.assertEqual(child_records(root), [(8, len(body))])
        self.assertEqual(text_entries(root, (8, len(body))),
                         [(8, 3, b"ABC"), (13, 1, b"Z")])
        with self.assertRaises(ValueError):
            read_record(root[:-1], 4, len(root) - 1)
        with self.assertRaises(ValueError):
            text_entries(root[:-1], (8, len(body)))

    def test_real_payload_when_supplied(self) -> None:
        path = os.environ.get("MG2_PAYLOAD")
        if path is None:
            self.skipTest("MG2_PAYLOAD is not set")
        result = verify_real(Path(path).read_bytes())
        self.assertEqual(result["items"], 36)
        self.assertEqual(result["weapons"], 14)
        self.assertEqual(result["action_rows"], 31)
        rows = mode5_record_rows(Path(path).read_bytes())
        self.assertEqual(len(rows), 284)
        self.assertEqual(rows[0][0:3], (0, 0, 0))
        self.assertEqual(rows[-1][0:3], (5, 47, 1))
        assets = asset_record_rows(Path(path).read_bytes())
        self.assertEqual(len(assets), 686)
        self.assertEqual(sum(row[1] == 19 for row in assets), 27)
        self.assertEqual(sum(row[1] == 24 for row in assets), 81)
        actors = actor_descriptor_rows(Path(path).read_bytes())
        self.assertEqual(len(actors), 25)
        self.assertEqual(actors[0], (0, 238130, 0, 37, 1, 3, 0))
        self.assertEqual(actors[-1], (24, 238250, 24, 41, 4, 0, 0))
        rooms = room_cell_rows(Path(path).read_bytes())
        self.assertEqual(len(rooms), 635)
        self.assertEqual(sum(row[4] == 255 for row in rooms), 194)
        self.assertEqual(rooms[0][0:6], (0, 0, 0, 410529, 10, 410698))
        self.assertEqual(rooms[-1][0:3], (19, 3, 3))
        self.assertTrue(all(len(row[-1]) == 30 or row[4] == 255 for row in rooms))
        actor_counts = room_actor_counts(Path(path).read_bytes())
        self.assertEqual(len(actor_counts), 20)
        self.assertEqual(actor_counts[0], (0, 410777, 636, 10))
        self.assertEqual(actor_counts[-1], (19, 931497, 49, 6))
        actor_rows = room_actor_rows(Path(path).read_bytes())
        self.assertEqual(len(actor_rows), sum(row[3] for row in actor_counts))
        self.assertEqual(actor_rows[0], (0, 0, 410778, "1b01a80228020e00"))
        tails = room_actor_tail_rows(Path(path).read_bytes())
        self.assertEqual(len(tails), 552)
        self.assertEqual(tails[0], (0, 0, 410858, 70))
        self.assertEqual(tails[-1][0:2], (19, 5))

    def test_lifted_opcode_index(self) -> None:
        source = Path("src/disc2_stages/mg2/r5900/shimmed_00280000.c")
        rows = vm_opcode_rows(source.read_text(encoding="utf-8"))
        self.assertEqual(len(rows), 100)
        self.assertIn(("0xD1", 0xD1, "0x002BF2A0", "script text call", "OPEN"),
                      rows)

    def test_numeric_request_sites(self) -> None:
        source = Path("src/disc2_stages/mg2/auto/stage_00280000.c")
        rows = request_rows(source.read_text(encoding="utf-8"))
        self.assertEqual(len(rows), 36)
        self.assertIn(("0x002BCAF8", 10128, "0x4c", "OPEN"), rows)


if __name__ == "__main__":
    unittest.main()
