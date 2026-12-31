# MG2 save owners

Source map only. Unknown script owners stay open. No guessed compact schema is
allowed.

| Owner | Size | Address | Source area | State |
|---|---:|---|---|---|
| shared active state | `0xE0` | `0x26E0F0` | `decompiled/disc2_stages/mg2/` | mutable |
| actor root pool | `0xC0 * 0x6C` | allocator `0x2C1758` | `decompiled/disc2_stages/mg2/` | mutable |
| graphics owner pool | `0xC0 * 0x44C` | allocator `0x2BD420` | `decompiled/disc2_stages/mg2/` | mutable |
| graphics refs | `0xC0 * 4` | `0x26E1EC` | `decompiled/disc2_stages/mg2/` | mutable aliases |
| mode-5 count table | `0x7C` | `0x26E0E4` | producer `0x2B19B0` | mutable |
| mode-5 rows | `0x403` | `0x26E0E8` | producer `0x2B19B0` | copied mutable |
| action graphics | `0x300` | `0x26E1CC` | producer `0x2B19B0` | mutable |
| mode event counter | `4` | `0x26DF10` | mode-`0x12` path | mutable |
| script mode globals | 4 words | `0x26DFE4..0x26DFF4` | mode-2 path | ownership open |
| shot/spread counter use | 4 | `0x26DF10` | `0x2B8FC8` | same event counter |

## Graphics decoder fields

The lifted `0x2BD5B0` path uses graphics `+0x14` as the nested-record
selector. A separate frame argument is stored at `+0x18`. Selected item and
within-item frame arrays are at `+0x4C` and `+0x24C`. These fields must remain
separate in a save image.

## Pointer and rebuild rules

- `resources.payload` and `resources.arena` are host pointers. Never store them.
- Actor and graphics handles are one-based owner IDs. Validate the live chain
  before accepting an image.
- Sort keys and sort order derive from live actor roots. Omit only after a
  byte-compare and deterministic rebuild test.
- Mode-5 copied records may be omitted only when they match the source payload
  byte for byte and the same handle span is rebuilt before validation.
- Canvas, palette, action graphics, rows, active state, and script globals stay
  in the image until their source write/rebuild proof is complete.

Current schema 6 stores the mutable placement-root actor binding with the pointer-free runtime image.
The real KOS/Flycast proof writes A and B, then reads and matches the saved runtime state. Corrupt-newest
fallback is host-tested; physical durability and normal gameplay UI service remain open.

The current-build pointer-free image and shared A/B VMU wrapper are coded in
`src/retro/mg2_state_image.*` and `src/retro/mg2_state_vmu.*`. Host tests prove
newest-slot restore and corrupt-newest fallback. Compact size, physical card
durability, and full gameplay coverage remain open. The `0x26E1EC` table stores
supplied actor context handles: type 0 uses the active `0xE0` owner and type 2
uses a temporary `0x14` owner. The action request fields at `0x26DFD0` and
request id `0x5F`, live collision cell fields `0x26DD8C/90`, and the mutable placement-root
binding for `0x26E0EC` are part of image schema 6.
Current Dreamcast compact path note: the pointer-free MG2 image rebuilds only bytes that match
the verified mode-five, display, map, and action-row source records. Real `871c98.raw` measured
`3,054,772` raw bytes and `15,088` codec-4 bytes. The complete package is `15,760` bytes
(`31` blocks), so two A/B slots are `62` package blocks. This is a current-build proof, not
physical-card durability or full gameplay coverage.
The live room-owner Flycast proof encoded `15,930` and `15,933` bytes on its two writes;
including the `672` bytes of VMU-large and package overhead, each package was `33` blocks.
