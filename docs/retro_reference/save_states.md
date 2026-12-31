# Retro save-state reference

This page links the title owner maps and records the shared file rules.

- [MG1 save owners](mg1_save_owners.md)
- [MG2 save owners](mg2_save_owners.md)

## Remaining save work

| Title | Mutable owner | Size | Pointer rebuild | Compact rule | A/B VMU | Visible restore | Source |
|---|---|---:|---|---|---|---|---|
| MG1 | persistent progress | `0x1A4` | no | native `0xCB` progress pack | proven separate path | open for distinct position | `0x2C4020`, `0x2C4078` |
| MG1 | runtime arena prefix | current cursor | handle spans | omit only exact payload copies | compact path proven | state commit proven; picture open | runtime owner map |
| MG1 | input bridge | 124 B | rebind current controls | preserve valid history only | joined with runtime | input commit proven | input image path |
| MG1 | card durability | file blocks | N/A | two-slot newest-valid | shutdown flush open | N/A | KOS VMU backend |
| MG2 | current-build image | runtime + used arena prefix | payload pointer and arena rebind | full image only; compact open | A/B host path proven | runtime commit proven; picture open | `mg2_state_image.*`, `mg2_state_vmu.*` |
| MG2 | active owner | `0xE0` | arena handle rebind | keep all until source compare | image path | open | `0x26E0F0`, type-0 path |
| MG2 | actor roots | `192 * 0x6C` | handle IDs | live slots only after proof | not built | open | `0x2C1758` |
| MG2 | graphics owners | `192 * 0x44C` | handle IDs | selector/frame separate | not built | open | `0x2BD420`, `0x2BD5B0` |
| MG2 | mode-5 rows | `0x403` | same span | byte-compare source before omit | not built | open | `0x2B19B0`, `0x26E0E8` |
| MG2 | action graphics | `0x300` | same span | keep until rebuild proof | not built | open | `0x26E1CC` |
| MG2 | event counter | 4 B | none | keep | not built | open | `0x26DF10` |
| MG2 | script mode words | 16 B | none | keep; ownership open | not built | open | `0x26DFE4..0x26DFF4` |

The MG2 compact rows are inventory only. The current-build image and A/B transaction
path are coded, but no compact schema is approved until each
mutable owner has a source write audit and a restore test.

The native MG1 `0xCB` work buffer is a progress format. It is not an arbitrary
frame image. The Dreamcast full-state path is separate: it stores pointer-free
state, validates CRC and owner chains, stages an A/B slot, prepares runtime and
input candidates, then commits both together.

The large VMU package reader keeps the old `1,040` byte small-file limit. Large
state files use explicit bounds and package overhead in block math. No Flycast
timing is a hardware result. Physical Dreamcast timing and shutdown durability
remain open.
