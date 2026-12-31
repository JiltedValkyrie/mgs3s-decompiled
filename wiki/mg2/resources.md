# MG2 resource, script and sound index

The authorized `871c98.raw` root has length-checked children. A child
number is a source container ordinal, not a music ID or a file path.
The [49-child directory](root_children.csv) lists every root offset and
size. Unknown roles remain unnamed.
The [full mode-5 record index](mode5_records.csv) lists all 284 copied
records across six groups with their exact body offsets and byte sizes.
`tools/mg2_catalog.py` regenerates it from the authorized local payload.
The [map and display record index](asset_records.csv) lists all 686
bounded nested records in children 4..45, including 81 child-24 display
records. It is an offset catalog; most sprite and map meanings remain OPEN.
Child 25 has three bounded pixel records: body offsets 1603735, 1605795,
and 1609903. Their little-endian headers give width 256 and heights 8,
16, and 24; their body sizes are 2056, 4104, and 6152 bytes. Source
use and screen placement remain OPEN.
The [VM opcode index](vm_opcodes.csv) lists all 100 distinct `case` values
inside lifted handler `L:2BF2A0`. `0xD1` calls the text reader at
`2C1138`; the other opcode meanings need case-by-case source review.
This is an opcode catalog, not a claim that all 100 are reached by the
284 command-resource records.

| Group | Source and VA | Child or record | Exact payload value | Port/evidence |
| --- | --- | --- | --- | --- |
| mode-5 command 0 | A `2A16C0`, `2BC2E8` | child 0 | 43 records | copied; script effects OPEN |
| mode-5 command 1 | same | child 1 | 8 records | copied; action row1 proven |
| mode-5 command 2 | same | child 3 | 164 records | copied; effects OPEN |
| mode-5 command 3 | same | child 2 | 24 records | copied; text0/1 parsed |
| mode-5 command 4 | same | child 46 | 43 records | copied; effects OPEN |
| mode-5 command 5 | same | child 47 | 2 records | copied; effects OPEN |
| item text | L `2BB968` | child 2 record 0 | 3036B, 36 entries | names in items.md; live IDs OPEN |
| weapon text | L `2BB968` | child 2 record 1 | 1442B, 14 entries | names in items.md; live IDs OPEN |
| display images | A `2A9AA08` | child 24 records 76..80 | five 876B records; body offsets 1599331, 1600211, 1601091, 1601971, 1602851 | imported 28x31, real test |
| first map | A `2B9248`, `2B96C8` | child 4 record 7; child 26 record 0 | 1152B grid; 26632B image | real test and Flycast image |
| palette | A `2B96C8` | child 7 record 2 | 768B RGB24 | converted; real index tests |
| action rows | L `2B19B0`, `2B2DE8` | child 1 record 1 | 403B at 238259, 31x13 | copied; meanings OPEN |
| input script text | L `2BF2A0`, `2C1138` | `D1` opcode | record and entry selected by script args | decoder/runtime OPEN |
| numeric request | A `2A16C0`, L `2B2860` | `2BACD8(0x5F)` observed | service and clip link OPEN | no audible output claim |

The menu font, all sprite selectors, all script opcodes and callbacks,
sound-bank ordinals, music cues and SFX clips need a separate source and
payload walk. A numeric `2BACD8` argument does not identify a decoded
clip. No protected audio was fetched from the internet.
The [numeric request call index](numeric_requests.csv) records all 36
`2BCAF8` and `2BACD8` call sites in the auto C, with literal or dynamic
arguments and exact source lines. It does not name a sound file or
claim that both callees have the same service role.

The lifted `L:2BCAF8` body is available at
`r5900/vu0_lifted_00280000.c:17360`. It resolves an owner through
global `0x26E0DC`, compares the numeric request with `0x8A`, and takes
a separate manager reset path for values at or above that limit. That
path writes `0x8A` to manager words `+0x00/+0x08`, zeroes `+0x04/+0x0C`,
and updates globals `0x4D56F8/FC/5700/04`. This proves numeric requests
have control semantics beyond a direct clip ordinal. The inlined auto C
for `2BACD8` is truncated, so its exact service mapping remains OPEN.
