# MG1 native state and save fields

[Metal Gear index](README.md)

Source2C4420 returns274F00;2C4430 returns274F38. Source2C4440 clears working
274F38 and backup2750E0, each1A4 bytes. This is a reset boundary, not every load.

| Offset from game274F38 | Exact owner/value | Source | Status |
|---|---|---|---|
| 1C | Signed LIFE word; ration maximum24+8*class | 2CAE30/2C64F8 | Hit/HUD scoped implemented |
| 20/24/28 | Saved player X/Y/direction | 2C7B78/2C97F8 | Room entry scoped |
| 2C | Class word used by capacity formulas | 2CD2B0 | General class progression OPEN |
| 30 | Selected equipment ID; FFFFFFFF deselected | 2CFE20/2C64F8 | General selection OPEN |
| 34 | Selected weapon ID | 2D0170 | Weapon use OPEN |
| 38..AC | Thirty four-byte equipment entries; slot0 always drawn | 2CFE20 | General pickup/UI OPEN |
| B4/B8/BC/C0 | Card count/ration count/ration slot/card slot | 2CD2B0/2C64F8 | OPEN |
| C4 | Zero selects doubled pickup capacities and half incoming normal damage | 2CD2B0/2CAE30 | Covered difficulty branch |
| DC.. | Progress flag word at DC+4*(flag>>3), bit(flag&7) | 2D2220/2D21D8 | Packed-low-byte words |
| 16C..184 | Seven ammo count words indexed weaponID-12 | 2D0170 | Pickup/use OPEN |
| 190 | Human kill count | 2CB354 lethal path | Normal guard path covered |
| 198 | Set when selected1B avoids ammo decrement | 2C9DA8 | Item use OPEN |
| 1A0 | Incremented on gameover mode14 entry | 2C6CD0 | Gameover OPEN |

Native DATA SAVE schema is CB bytes:38-byte header plus93 packed progress;
91 low bytes from backup words, then56 raw bytes at backup+16C. Inverse source
2C46D8. This is distinct from the current-build arbitrary native runtime/arena
image, which also needs input, mutable owner graph and renderer reconstruction.
The native implementation tracker owns current ABI version, VMU codec/storage
and real-device validation. No schema version or hardware pass is inferred here.
