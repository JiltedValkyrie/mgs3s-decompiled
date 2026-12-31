# MG2 native mutable owners

Source paths use the key in [INDEX.md](INDEX.md). Owner addresses and
sizes below are from the native source and ELF.

| Native address/owner | Size or count | Source VA | Mutability |
| --- | ---: | --- | --- |
| root handle table `26E8C0` | 192 x 0x6C live slots | F(`2C1758`) | root state |
| graphics table `272E18` | 192 x 0x44C live slots | F(`2BD420`) | graphics state |
| active state `26E0F0` | 0xE0 | F(`2B5DE8`) | player state |
| root sort arrays `26EBC0/26EEC0` | 2 x 192 words | L `2B77E8` | derived from roots |
| mode startup owners | 0x140, 0x14, 0xA4, 0x78, 7 x 0x14 | A `2A16C0` | mixed |
| action counts `26E0E4` | 0x7C | L `2B19B0` | mutable |
| action rows `26E0E8` | 403 | L `2B19B0` | source copy |
| action graphics `26E1CC` | 0x300 | L `2B19B0` | mutable |
| map-effect queue `26E0E0` | 0x304 | ELF `2B9124..2B9140` | mutable |
| map tile gate `26F1F0` | 3 x 3 words | L `2B99E8` | mutable |
| script actor pool `273730` | 20 x 0x170 | A `2BE1D0`, `2BE3B8` | mutable VM state |
| script source handles `273780` | 20 words | A `2BE1D0` | resource references |
| script secondary handles `2737D0` | 20 words | L `2BEAD4` | resource references |
| script globals `26DCC8` | 0x408 | A `2A16C0`, `2BEDD0` | mutable |
| mode control `26E1C0` | 0x38 | A `2A09B0` | mutable |
| event word `26DF10` | 4 | A `2A16C0`, F(`2B8FC8`) | mutable |
| scripted input `26DFE4/EC/F0/F4` | four words | L `2B7E50`, F(`2B7518`) | mutable |
| indexed canvas | 256 x 212 | A `2A16C0` | mutable drawing |
| palette lookup | 256 x 4 | A `2B96C8` | source-derived |

`2B90E0` registers the callback at `2B9108`; its ELF tail allocates
the `0x304`-byte queue at `26E0E0`. `2B9E40` clears the queue count.
`2B9E70` appends map effects only where a word in the `26F1F0` gate
is nonzero. `2B99E8` writes the 3 by 3 gate after `2B96C8` sees
`26DD9C` set.

## Actor update globals under audit

| VA | Static ELF word | Proven write | Reader and open link |
|---|---:|---|---|
| `0x26DDAC` | `0` | No direct write found in lifted MG2 C; indirect ELF stores remain to check | `0x2ADB08` branches on values `0`, `1`, `2` |
| `0x26DDC4` | `0` | `0x2A8C4C` sets `1` in a player state case | `0x2ADB08` gates type-1 state changes |
| `0x26DDFC` | `0` | `0x2B9370` stores accepted cell X | `0x2ADB08` uses target cell X |
| `0x26DE00` | `0` | `0x2B9370` stores accepted cell Y | `0x2ADB08` uses target cell Y |

`0x2B9370` updates the target cells only when `0x2B9478` accepts the
cell, active context `+0x20` is not `2`, and active context `+0x94` is
zero. The `0x26DDAC` writer and the full `0x2AB080`/`0x2B1A48` effects
are unresolved. Do not infer live mode values from the static zero words.

The full shimmed `0x2B1A48` body is in
`src/disc2_stages/mg2/r5900/shimmed_00280000.c`; the separate raw
`decompiled/disc2_stages/mg2/sub_002B1A48_002b1a48.c` stops early.
Its type-2 action cases are `2`, `3`, `4`, `9`, `0x15`, `0x1B`, and
`0x1D`, followed by motion, collision, frame, and target checks.
Mode-zero type-1 classes `0x1B` and `0x1C` use ELF jump table
`0x4BECE4` entries `27` and `28`; both reach `0x2A9FB8` and call
`0x2AB080`. That handler first calls `0x2ADB08`, whose return controls
whether the rest of the update runs. These are call graph facts.

### Type-2 common tail dependencies

| Call | Source effect | Mutable owner needed |
|---|---|---|
| `0x2B8E10` | Integrate Q16 velocity into actor `+0x10/+0x14` | actor root |
| `0x2B7E50` | Copy world or room-relative actor position into graphics `+8/+0xC` | actor root, graphics, room cell `26DD8C/90` |
| `0x2B7FD0` | Set actor collision boxes `+0x38..+0x54` | actor root |
| `0x2B8518` | Scan tile flags across the actor box | actor root, map and cell flags |
| `0x2BD7F0` | Read graphics flag bit 4 | graphics root |
| `0x2B2DE8` | Read one byte from copied `31 x 13` action rows | immutable source copy |
| `0x2B83C0` | Strict overlap of current actor boxes | actor roots |
| `0x2B8370` | Strict overlap of prior actor boxes | actor roots |

The same `0x2B1A48` tail increments `0x26DCE0`, increments an action
count in the mutable `0x26E0E4` table, and can queue numeric effects,
spawn another actor, or mark one for release.
