# MG1 save owners

Source map only. This page records traced bytes and save calls. It does not claim
an arbitrary frame save.

| Owner | Size | Address | Source area | State |
|---|---:|---|---|---|
| active persistent block | `0x1A4` | `0x274F38` | `decompiled/stages/v008a_0/` | mutable |
| backup persistent block | `0x1A4` | `0x2750E0` | `decompiled/stages/v008a_0/` | mutable |
| native work buffer | `0xCB` | `0x2752A8` | `decompiled/stages/v008a_0/` | transient |
| work header source | `0x38` | `0x274F00` | `decompiled/stages/v008a_0/` | mutable |
| work name buffer | `0x21` | `0x275378` | `decompiled/stages/v008a_0/` | transient |

The traced save path copies active `0x274F38..0x2750DB` to backup
`0x2750E0`, then calls `0x2A0290 -> 0x2A0628 -> 0x2A0778`. The packed work
format is `0x38` header bytes followed by `0x93` compact bytes. The first
`0x5B` compact bytes are the low bytes of 91 backup words. The last `0x38`
bytes copy backup offset `0x16C`. Load expands `0xFF` to signed `-1` for the
91 values and copies the last 56 bytes back.

This native format stores progress. It does not store the live actor pool,
canvas planes, script VM, or resource arena. An arbitrary frame save needs a
separate pointer-free image and a candidate restore.

## Runtime save owner list

| Owner | Size | Rule |
|---|---:|---|
| owned resource arena | current `data_cursor` prefix | copy only after handle-chain validation |
| resource payload | borrowed | do not store pointer; validate payload CRC and rebind |
| title/menu/room spans | offsets and sizes | validate against payload or arena owner |
| actor and script handles | one-based IDs | keep IDs and refcounts; rebuild cached spans |
| input bridge | 124 bytes | prepare with current bindings; neutralize changed bindings |

The Dreamcast wrapper uses a checked little-endian header, CRC, A/B slots, and
candidate prepare/commit. VMU package overhead counts toward block use. Physical
card timing and shutdown durability are still open.
The current pickup owner adds `game_start.pickup_hold_handle` at source `0x4DEB80`. It is zero
normally. During a full-inventory message it retains the live `0x3C` item dispatch whose actor
ID is `0x28..0x44`, with the canonical pool reference count at least two. Save-image schema 10
validates this owner before commit.
