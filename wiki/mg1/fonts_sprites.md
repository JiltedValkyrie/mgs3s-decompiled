# MG1 FONT and sprite resource ownership

[Metal Gear index](README.md)

Source3F3F68 skips75 ordinary children then reads five native negative-mode
records. A native header with either high flag consumes an additional size word.
Therefore ordinary root rows75..79 must not be mistaken for these five font spans.

| Native font record | Header offset | Payload offset | Bytes | Owner / limit |
|---|---|---|---|---|
| 0 | 0x15FA38 | 0x15FA40 | 20480 | FONT handle0; limit24 |
| 1 | 0x164A40 | 0x164A44 | 20480 | FONT handle1; limit12 |
| 2 | 0x169A44 | 0x169A48 | 20480 | FONT handle2; limit18 |
| 3 | 0x16EA48 | 0x16EA4C | 20480 | FONT handle3; limit24 |
| 4 | 0x173A4C | 0x173A50 | 65972 | FONT handle4; limitshared |

FONT bitmap offset388; text plane512x424; native glyph metrics and clipping are
implemented for source ASCII path. Full non-ASCII coverage remains OPEN.

Equipment/weapon icons use graphics type10 with animation=selectednumericID;
the exact descriptor IDs and animation fields are listed in actors.md. Source
2CFC90/2D00E0 share actor275BC8. Source2D2F50 composition chooses imported image
parts with six-byte bitmap-frame records. Complete sprite-frame atlases and
all animation subrecord offsets remain OPEN; do not invent missing frames.
