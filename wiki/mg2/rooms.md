# MG2 map resource table

`A:2B96C8` draws a 24x24 grid of 8x8 tiles into the 256x212 indexed
canvas. The `0x002B9248` loader maps native mode `m` to source child
`m+4` for map records and child `m+26` for images. The table below is
from the authorized `871c98.raw` child headers. Offsets are payload
body starts, sizes are declared child body bytes. Record count and
collision record values are from the source mode table and the bounded
runtime loader. The `Records` column is the source loader count; child 19
has 27 bounded payload records while that loader count is 26. These
numbers do not name a room or prove exits.

The [room cell index](room_cells.csv) lists all 635 grid coordinates in
20 modes: 441 cells with a bounded 15-byte ID record and 194 cells with
ID `0xFF`. `A:2B9478` reads the first two bytes of record 0 as width and
height, then returns grid byte `4 + y * width + x`. `A:2B91F8` uses that
returned ID to select a 15-byte row in record 1. Rows are shared by ID;
record 1 does not contain one row per grid coordinate. The CSV gives
both the grid byte offset and selected row offset. For `0xFF`, it records
offset `-1` and no row bytes. The source bounds check returns `0xFF`
for out-of-grid coordinates. A row's 15 bytes are indexed data, not yet
a proven exit or enemy spawn definition.

`A:2B91F8` reads only these field indices in the current auto source:

| Row byte | Source call site | Proven use | Further meaning |
| ---: | --- | --- | --- |
| 1 | `stage_00280000.c:18635` | read during map drawing | OPEN |
| 2 | `stage_00280000.c:10975,17519` and other actor calls | read by actor and active-state paths | OPEN |
| 4 | `stage_00280000.c:12511` | read by actor path | OPEN |
| 6 | `stage_00280000.c:18590` | selects a branch in `2B9510` | OPEN |
| 7 | `stage_00280000.c:18586` | tested by `2B9510` | OPEN |
| 8 | `stage_00280000.c:18535` | blocks one `2B9370` coordinate change | OPEN |
| 9 | `stage_00280000.c:16401` | read by item-object path | OPEN |
| 11 | `stage_00280000.c:18636` | read during map drawing | OPEN |

The `2B9370` coordinate change writes selected X/Y to globals
`0x26DD8C/0x26DD90` and then calls `2B9510`. That proves a grid-state
transition, not which cell row is a door or which mode loads next.

The [room actor count table](room_actor_counts.csv) reads the first byte
of map record 2 for each mode. Native `2A95A0` stores that count at
`0x26DCDC` and allocates three `count * 4` handle arrays at
`0x26E1C8/0x26E1D4/0x26E1D8`. Each actor row owns a `0x6C` root and a
`0x28` or `0x7C` context selected by its class byte. Native `2A9C00`
marks and releases the rows and the three arrays. The record has more
than eight bytes per actor in many modes; its variable row tail still
needs a bounded parser before actor spawn values can be named. The bounded
8-byte heads are indexed in [room_actor_rows.csv](room_actor_rows.csv):
552 rows across 20 modes. The first head is mode 0, row 0 at payload offset
410778 (`1b01a80228020e00`); the last is mode 19, row 5 at 931538
(`0b010c016c140008`). Mode 0 has count 10 in the 636-byte record at
payload offset 410777. Source `2A95A0` reads each head at stride 8;
`2A9C00` releases each row's three parallel owner entries in reverse order.
Source `2A95A0` starts a separate packed tail after all heads and advances
it by `head[6] * 5` after each row. The 552 bounded spans are in
[room_actor_tails.csv](room_actor_tails.csv), totaling 5560 bytes. This
consumes each record exactly for 18 modes; modes 7 and 10 retain 5 and 20
bytes, respectively, after the indexed spans. Those remaining bytes have
no assigned meaning yet. The head and tail columns are byte facts, not
verified enemy type names or complete spawn behavior.

| Mode | Data child | Offset | Bytes | Records | Collision record | Image child | Offset | Bytes |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 0 | 4 | 410521 | 18470 | 21 | 15 | 26 | 1616059 | 26712 |
| 1 | 5 | 428995 | 40140 | 39 | 33 | 27 | 1642775 | 43032 |
| 2 | 6 | 469139 | 16996 | 20 | 14 | 28 | 1685811 | 24600 |
| 3 | 7 | 486139 | 41536 | 40 | 34 | 29 | 1710415 | 26648 |
| 4 | 8 | 527679 | 51101 | 48 | 42 | 30 | 1737067 | 59416 |
| 5 | 9 | 578784 | 29364 | 30 | 24 | 31 | 1796487 | 14360 |
| 6 | 10 | 608152 | 52484 | 50 | 44 | 32 | 1810851 | 30744 |
| 7 | 11 | 660640 | 40511 | 39 | 33 | 33 | 1841599 | 28696 |
| 8 | 12 | 701155 | 22709 | 25 | 19 | 34 | 1870299 | 12376 |
| 9 | 13 | 723868 | 7456 | 12 | 6 | 35 | 1882679 | 14424 |
| 10 | 14 | 731328 | 31933 | 32 | 26 | 36 | 1897107 | 24600 |
| 11 | 15 | 763265 | 17300 | 20 | 14 | 37 | 1921711 | 12312 |
| 12 | 16 | 780569 | 12144 | 16 | 10 | 38 | 1934027 | 8216 |
| 13 | 17 | 792717 | 14718 | 18 | 12 | 39 | 1942247 | 8216 |
| 14 | 18 | 807439 | 14371 | 18 | 12 | 40 | 1950467 | 14424 |
| 15 | 19 | 821814 | 25410 | 26 | 20 | 41 | 1964895 | 16472 |
| 16 | 20 | 847228 | 48852 | 47 | 41 | 42 | 1981371 | 6232 |
| 17 | 21 | 896084 | 7174 | 12 | 6 | 43 | 1987607 | 6232 |
| 18 | 22 | 903262 | 28004 | 29 | 23 | 44 | 1993843 | 16408 |
| 19 | 23 | 931270 | 15517 | 19 | 13 | 45 | 2010255 | 18456 |

The first visible route uses mode 0, map record 7, and image record 0.
Source `2B9478` writes the current grid cell ID to `0x26DD98` during a
coordinate change (`stage_00280000.c:18538`). Native `2BA050` passes a
nonnegative cell ID to `2BA3D0`, which selects record `cell ID + 6`, then
`2BA380` reads one big-endian 16-bit flag at `(y * 24 + x) * 2` for
`0 <= x,y < 24` and returns zero out of bounds (`mg2.elf:2BA050..2BA0A8`,
`2BA380..2BA3CC`). Action 29 scans these flags for mask `0x9000` before
checking live actor overlap. The grid cell ID and the tile flag record
are different owners; the latter changes as the player changes cells.
The bounded head table contains 18 rows with class byte `0x0A`, nine with
`0x0B`, 12 with `0x0D`, and six with `0x18`, across later modes. Mode 0 has
only `0x1B` and `0x1C` heads. Native `2B2860` checks the first four classes
in the live `0x26E1C8` list before action 29. It tests class `0x0D` only
when that object's context word `+0x24` is nonzero. Static rows cannot
replace that live owner test for later modes.
The overlap callee `2B83C0..2B840C` uses four signed `slt` comparisons
on the Q16 bounds at `+0x38/+0x3C/+0x40/+0x44`. Touching edges do not
overlap. The bounds are live actor fields, not values in the 8-byte heads.
For the real mode-0 classes `0x1B/0x1C`, native `2A95A0` allocates three
40-byte handle lists, ten `0x6C` side roots, ten `0x7C` side contexts,
and ten temporary `0x7C` type-1 contexts retained by dispatch. Child 1
record 6 row 22 byte 49 is zero (payload offset 241338), so source
`2BD548(0x34)` returns zero and class setup writes `0x15` to each room
actor's **graphics** `+0x10`. This is not the active player context.
Mode-0 record 7 is a 1152-byte 24x24 little-endian tile grid. Image
child 26 record 0 body starts at `1616063`, is `26632` bytes including
its 8-byte width/height header, and measures 256x104. The port's real
payload test checks its pixels; the full 640x480 Flycast picture is at
`D:/scratch/mgs3dc-tmp/pvr-shots/mg2-initial-map-full480-native.png`.
Flycast proves a functional picture only. Hardware frame time is OPEN.

Mode transitions, room names, entrance coordinates, collision triggers,
enemy placement and later-map pictures remain OPEN as a complete table.
