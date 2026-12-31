# Retro save-state source reference

This page links the source maps for each title's mutable save owners.

- [MG1 save owners](mg1_save_owners.md)
- [MG2 save owners](mg2_save_owners.md)

MG1's native `0xCB` work buffer stores progress: a `0x38`-byte header and
`0x93` compact bytes. The save path copies the active `0x1A4`-byte block at
`0x274F38` to backup `0x2750E0`, then packs it through `0x2A0290 ->`
`0x2A0628 -> 0x2A0778`. It does not contain the live actor pool, canvas
planes, script VM, or resource arena. See the MG1 owner map for the packing
and load rules.

MG2's mutable owners include the shared active state at `0x26E0F0`, actor
and graphics pools, mode-five rows, action graphics, and script globals.
See the MG2 owner map for source addresses and observed ownership.
