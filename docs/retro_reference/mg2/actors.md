# MG2 actor and action catalog

`L:2B77E8` sorts up to 192 live root slots by signed root word `+0x28`,
then dispatches by root type. `F(2C1758)` allocates first-free `0x6C`
root handles; `F(2BD420)` allocates first-free `0x44C` graphics handles.
The global `0xE0` state at `0x26E0F0` is a separate owner. A dispatch target
does not prove every value in its type range has the same behavior.

The [25-row actor descriptor table](actor_descriptors.csv) copies all
five bytes per type from child 1 record 0, body offset 238130 and size
125. `L:2B7C78` indexes this table by `type * 5`, writes byte 0 to root
`+0x04`, byte 2 to root `+0x28`, and passes bytes 1, 4, and byte 3 shifted
left by 8 to `2BD720` for graphics setup. The CSV uses source-use names
for each byte; it does not name enemies from visual appearance. Each row
has its exact payload offset. Types 6 and 14 carry byte 4 value 6; all
other rows carry 0. No per-type health, movement, or spawn limit is
derived from those five bytes alone.

| Type ID | Handler source VA | Exact owner/field | Meaning proved | Port |
| --- | --- | --- | --- | --- |
| 0 | L `2B4DF0` | root0x6C, graphics0x44C, active0xE0 | player-like state handler | state0/2/4/10 prefix only |
| 1 | L `2A9D30` | live root/graphics | handler target only | OPEN |
| 2 | L `2B1A48`; L `2B2860` | live root/graphics | spawned action root | OPEN |
| 3 | L `2B2FE0` | live root/graphics | handler target only | OPEN |
| 4 | L `2B3F10` | live root/graphics | handler target only | OPEN |
| 5 | L `2B34D8` | live root/graphics | handler target only | OPEN |
| 6..0x10 | L `2A3EA0` | live root/graphics | grouped handler target | OPEN |
| 0x11..0x17 | L `2B0238` | live root/graphics | grouped handler target | OPEN |

`L:2B19B0` creates a `0x7C` zeroed count table at `0x26E0E4`, copies
`403 = 31 * 13` bytes from source child 1 record 1 into `0x26E0E8`,
and creates a cleared `0x300` graphics block at `0x26E1CC`. The source
record body begins at payload offset `238259`. `F(2B2DE8)` reads one byte
at `13 * action_id + field_index`. `L:2B2860` tests count against row 0,
uses row fields `5+2*direction` and `6+2*direction` for position offsets,
and calls `2B7C78` with root type 2. Full action ID meanings, owner cleanup,
and numeric count changes are OPEN. The real port copies all 403 bytes
and tests both zeroed blocks, but does not run the spawn path yet.
The real MG2 ELF proves `2B2DE8` loads each row byte with signed `lb`
at VA `0x2B2E24`. `2B2860` calls it at `0x2B2974/0x2B2990`, then
passes the signed result to Q16 converter `2C13D0`. Thus a row byte
`0xE4` is offset `-28`, not `+228`. The auto C return type `u8` loses
that signedness. The native type-2 creation supplies a fresh `0x14`
temporary handle as its eighth argument to `2B7C78`; the actor table
retains that external handle and the caller then releases its reference.
It is distinct from the `0x44C` graphics owner.

The source creation call sites give these type ranges and owner sizes;
they do not identify all visible enemy names:

| Creation source | Type argument to `2B7C78` | Proven input and owner |
| --- | --- | --- |
| `A:2A16C0` | 0 | player root with active owner `0xE0` |
| `A:2B2860` | 2 | action row from child 1 record 1; temporary `0x14` handle |
| `A:2B0108` | `index+0x11` | three persistent slots and `0x70` owners |
| `A:2B0390` | `index+6` | per-actor `0x68` owner and source position |

The `2B0108` setup loops three indices `2,1,0` and spawns only when
the corresponding persistent word at owner `+0xA4` is nonzero. It
allocates a `0x70` owner for each spawned type `0x13,0x12,0x11`.
These are source allocation sizes and gates, not default enemy counts.

`F(2B8FC8)` uses word `0x26DF10` modulo a bounded spread width.
`A:2A16C0` increments that word in one case-`0x12` branch. It is a
mutable event counter, not a random seed. The runtime does not own it yet.

`L:2B4DF0` state switch inventory:

| Root state | Source action | Port state | Dependency |
| ---: | --- | --- | --- |
| 0 | `2B5FD8` collision/state boundary | bounded prefix | common tail |
| 1 | `2B7158` action, `2B60D8` motion | OPEN | action owner and effects |
| 2 | graphics flag `0x10` completion | bounded prefix | common tail |
| 3 | turn/placement and input | OPEN | `2B91F8`, `2B6CE0` |
| 4 | clear active+8; active state8 | bounded prefix | later conditional branch |
| 5 | clear active+8; active state9 | OPEN | later conditional branch |
| 6 | resource animation completion | OPEN | `2BD7F0` |
| 7 | action transition | OPEN | action and animation |
| 8 | edge `0x400` and collision | OPEN | `2B8208` |
| 9 | edge `0x400` and collision | OPEN | `2B8208` |
| 10 | shared state4 prefix | bounded prefix | later conditional branch |

The `2B4DF0` function calls a common tail after these cases. The tail
must be ported before any prefix can claim a playable frame.
