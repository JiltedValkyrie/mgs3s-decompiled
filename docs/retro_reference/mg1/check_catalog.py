"""Verify MG1 reference row counts, payload offsets and local Markdown links."""
from pathlib import Path
import argparse
import ast
import hashlib
import re
from catalog_payload import records


def rows(path):
    return [line.split("|")[1:-1] for line in path.read_text().splitlines()
            if line.startswith("| ")][1:]


def check(payload, root):
    data = payload.read_bytes()
    assert hashlib.sha256(data).hexdigest() == (
        "cf2841530ecca6be60c9eec30af1a9c324c507d5b07a0434ba2e88220e05ae16")
    children = records(data, 0, 4)
    assert len(children) == 80
    actors = rows(root / "actors.md")
    assert len(actors) == 101 and len({v[0].strip() for v in actors}) == 101
    scripts = records(children[71][1], children[71][0])
    callbacks = rows(root / "script_callbacks.md")
    assert len(scripts) == 91 and len(callbacks) == 1202
    for row in callbacks:
        script = int(row[0])
        pc = int(row[1], 16)
        absolute = int(row[2], 16)
        base, blob, _ = scripts[script]
        assert absolute == base + pc and pc < len(blob)
        assert 0 <= int(row[3], 16) <= 0xffff
    for row in actors:
        offset = int(row[1], 16)
        expected = bytes([int(row[0], 16)] + [int(v) for v in row[2:7]])
        assert data[offset:offset + 6] == expected
    for name, width in (("portals.md", 7), ("spawns.md", 6)):
        for row in rows(root / name):
            offset = int(row[3], 16)
            expected = bytes.fromhex(row[4])
            assert len(expected) == width and data[offset:offset + width] == expected
    for row in rows(root / "audio.md"):
        offset = int(row[1], 16)
        expected = bytes([int(row[0], 16)] + [int(v) for v in row[2:5]])
        assert data[offset:offset + 4] == expected
    labels = rows(root / "item_labels.md")
    assert len(labels) == 29
    for row in labels:
        offset = int(row[2], 16)
        size = int(row[4])
        assert 0 <= offset <= len(data) - size
        message = data[offset:offset + size].decode("ascii")
        label = message.split("\n")[-1].rstrip(".") if "\n" in message else message
        assert label == row[5].strip()
    assert len(rows(root / "callback_targets.md")) == 68
    assert len(rows(root / "actor_dispatch.md")) == 101
    assert len(rows(root / "audio.md")) == 42
    assert len(rows(root / "screens.md")) == 936
    assert len(rows(root / "portals.md")) == 597
    assert len(rows(root / "spawns.md")) == 242
    for path in root.glob("*.py"):
        source = path.read_text()
        ast.parse(source)
        assert all(len(line) <= 100 for line in source.splitlines()), path
    links = 0
    for path in root.parent.rglob("*.md"):
        for target in re.findall(r"\]\(([^)]+)\)", path.read_text()):
            if "://" in target or target.startswith("#"):
                continue
            target = target.split("#")[0]
            if target:
                assert (path.parent / target).exists(), (path, target)
                links += 1
    print(f"MG1 catalog gate passed: 80 roots,101 actors,91 scripts,1202 callbacks,{links} links")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("payload", type=Path)
    parser.add_argument("--root", type=Path, default=Path("docs/retro_reference/mg1"))
    args = parser.parse_args()
    check(args.payload, args.root)


if __name__ == "__main__":
    main()
