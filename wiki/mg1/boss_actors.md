# MG1 Boss Survival actor source links

Actor names are UNKNOWN here. Numeric identity comes from the supplied spawn rows
and the source `2CE520` switch. Source callees are call-graph evidence, not a
claim that every branch has been recovered.

| ID | Selected room/screen | Actual six-byte row | Dispatcher | Direct source callees |
|---|---|---|---|---|
| 0x4C | 4/3 | `90 34 00 4c 06 02` at 0x9DFF6 | `002D9648` | `002C97B8`, `002C99A0`, `002CDCD8`, `002CED10`, `002CEE20`, `002D6630`, `002D9780`, `002D97F8`, `002D98B8`, `002D9970`, `002D9BC8` |
| 0x4D | 2/7 | `e0 34 00 4d 06 06` at 0x89928 | `002D9DB0` | `002C97B8`, `002C99A0`, `002CDCD8`, `002CED10`, `002CEE20`, `002D9BC8`, `002D9EB8`, `002D9F18`, `002DA060`, `002DA100` |
| 0x4E | 5/3 | `8f 01 00 4e 06 02` at 0xA5EF9 | `002DA2F8` | `002CED10`, `002CED90`, `002D6658`, `002D9BC8`, `002DA368`, `002DA3E8` |
| 0x4F | 8/1 | `70 27 00 4f 06 01` at 0xB5CB0 | `002DA8F8` | `00189F10`, `002CED10` |
| 0x50 | 7/10 | `80 60 00 50 06 01` at 0xB0A24 | `002DAB58` | `002C4430`, `002C97B8`, `002CED10`, `002CED90`, `002CEE20`, `002D6C48`, `002D9BC8`, `002DAC98`, `002DACC8`, `002DAD40`, `002DAED0` |
| 0x51 | 10/2 | `80 30 00 51 06 02` at 0xC513C | `002DAFA0` | `002C99A0`, `002CED10`, `002CED90`, `002D6658`, `002D9BC8`, `002DB088`, `002DB0E0`, `002DB168`, `002DB2E8` |
| 0x52 | 14/28 | `80 60 00 52 06 01` at 0xDB8C2 | `002DB318` | `002CED10`, `002CED90`, `002D6658`, `002D9BC8`, `002DB3F8`, `002DB440`, `002DB4A8`, `002DB5F0` |
| 0x53 | 15/7 | `30 35 00 53 06 06` at 0xDFF14 | `002DB620` | `002C97B8`, `002C99A0`, `002CDCB0`, `002CDCD8`, `002CED10`, `002CEE20`, `002D6C48`, `002D9BC8`, `002DB768`, `002DB800`, `002DBC00`, `002DBF00` |
| 0x54 | 15/6 | `80 60 00 54 06 01` at 0xDF892 | `002DC098` | `002C4430`, `002CECD0`, `002CED10`, `002CED80`, `002CED90`, `002CEDC0`, `002CEE20`, `002D6C48`, `002D9BC8`, `002DC198`, `002DC2A0`, `002DC390` |

Room3/screen32 instead has four actor45 rows at0x9A62F..0x9A641.
It must not be described as one of IDs1..8 based on the mode name.

## Actor4C state-zero fields

Source `sub_002D9780_002d9780.c` writes collider6, context+28=20,
dispatch+20=Q16(8), context+18=2, +8=0, +10=0, +C=3, +14=0,
dispatch+C=1, and graphics animation0 while retaining the prior animation.
The wrapper `2D9648` temporarily subtracts Q16(12) from Y for the player
direction query, restores Y, dispatches states0..3, applies pending damage
when dispatch+38>1, then calls2C99A0, shared2D9BC8(max20), and2CEE20.

## Shared defeat/result source

`sub_002D9BC8_002d9bc8.c` computes a health percentage using the supplied
maximum. Pending damage selects palette and numeric SFX0x13 or0x14 by the20%
threshold. Nonpositive health branches on player context flag20. Normal mode
sets progress(actorID+46); Boss Survival sets2757D8 when2757D4 is zero.
Actor54 sets275758; other IDs take their source cleanup/animation path.
The tail marks group2 and releases the owner at4DEB7C.
Complete per-actor state transitions and exact health-bar consumers require
separate source evidence; no inferred actor names or sound recordings are assigned.
