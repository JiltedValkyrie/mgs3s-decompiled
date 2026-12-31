# MG2 save owners

These source addresses hold mutable state. Script ownership still needs a
complete source write audit.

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

The `0x2BD5B0` path uses graphics `+0x14` as the nested-record selector.
A separate frame argument is stored at `+0x18`. Selected item and
within-item frame arrays are at `+0x4C` and `+0x24C`. These fields have
separate source uses.

## Other mutable owners

The `0x26E1EC` table stores supplied actor context handles: type 0 uses
the active `0xE0` owner, while type 2 uses a temporary `0x14` owner.
The action request fields are at `0x26DFD0`, with request ID `0x5F`.
Live collision-cell fields are at `0x26DD8C/90`. The placement-root
binding at `0x26E0EC` can change during play.
