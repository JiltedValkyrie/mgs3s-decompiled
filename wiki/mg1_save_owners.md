# MG1 save owners

The native progress save uses these source owners. It does not store an
arbitrary frame.

| Owner | Size | Address | Source area | State |
|---|---:|---|---|---|
| active persistent block | `0x1A4` | `0x274F38` | `decompiled/stages/v008a_0/` | mutable |
| backup persistent block | `0x1A4` | `0x2750E0` | `decompiled/stages/v008a_0/` | mutable |
| native work buffer | `0xCB` | `0x2752A8` | `decompiled/stages/v008a_0/` | transient |
| work header source | `0x38` | `0x274F00` | `decompiled/stages/v008a_0/` | mutable |
| work name buffer | `0x21` | `0x275378` | `decompiled/stages/v008a_0/` | transient |

The save path copies active `0x274F38..0x2750DB` to backup
`0x2750E0`, then calls `0x2A0290 -> 0x2A0628 -> 0x2A0778`. The packed work
format is `0x38` header bytes followed by `0x93` compact bytes. The first
`0x5B` compact bytes are the low bytes of 91 backup words. The last `0x38`
bytes copy backup offset `0x16C`. Load expands `0xFF` to signed `-1` for
the 91 values and copies the last 56 bytes back.

The native progress format does not hold live actor, canvas, script VM, or
resource arena state. Source `0x4DEB80` retains a live `0x3C` item dispatch
during a full-inventory message. Its actor ID is `0x28..0x44`; the normal
owner reference count is at least two while held.
