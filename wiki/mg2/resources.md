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

| Group | Source and VA | Child or record | Exact payload value |
| --- | --- | --- | --- |
| mode-5 command 0 | A `2A16C0`, `2BC2E8` | child 0 | 43 records |
| mode-5 command 1 | same | child 1 | 8 records |
| mode-5 command 2 | same | child 3 | 164 records |
| mode-5 command 3 | same | child 2 | 24 records |
| mode-5 command 4 | same | child 46 | 43 records |
| mode-5 command 5 | same | child 47 | 2 records |
| item text | L `2BB968` | child 2 record 0 | 3036B, 36 entries |
| weapon text | L `2BB968` | child 2 record 1 | 1442B, 14 entries |
| display images | A `2A9AA08` | child 24 records 76..80 | five 876B records; body offsets 1599331, 1600211, 1601091, 1601971, 1602851 |
| first map | A `2B9248`, `2B96C8` | child 4 record 7; child 26 record 0 | 1152B grid; 26632B image |
| palette | A `2B96C8` | child 7 record 2 | 768B RGB24 |
| action rows | L `2B19B0`, `2B2DE8` | child 1 record 1 | 403B at 238259, 31x13 |
| input script text | L `2BF2A0`, `2C1138` | `D1` opcode | record and entry selected by script args |
| numeric request | A `2A16C0`, L `2B2860` | `2BACD8(0x5F)` observed | service and clip link untraced |

The menu font, all sprite selectors, all script opcodes and callbacks,
sound-bank ordinals, music cues and SFX clips need a separate source and
payload walk. A numeric `2BACD8` argument does not identify a decoded
clip.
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

The MG2 ELF shows `2BACD8` passes immediate flag 1 to `2BAD08`.
`2BAD08` indexes the 164-word table at `0x4D3058`, calls `2BE1D0` to
allocate one of 20 script actors, then calls `2BE288` for an immediate
request. Mode `0x0B` in `A:2A16C0` calls `2BACD8(100)` after player
creation. Child 3 record 100 starts at payload offset `0x5AF00`, is 270
bytes, and begins `17 01 0F 05 01 03 01 00`. The VM loop at ELF
`2BE4D8` decodes it with `2BEB08`. Its `0x00` command `0x78` reads one
byte of mode-5 object 1 record 2 through `2BC840`; `2BF2A0` writes that
byte to native word `0x26DF28`. The same word is index `0x98` of the
`0x26DCC8` script-global block. The record ends by writing 1 to index
`0x100` of that block.
