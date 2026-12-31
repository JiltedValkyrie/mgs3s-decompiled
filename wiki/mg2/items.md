# MG2 item and weapon text table

The authorized `871c98.raw` root child 2 starts at file offset `241655`.
Record 0 starts at `241659`, has `3036` bytes and exactly 36 sequential
big-endian 16-bit length plus text entries. Record 1 starts at `244699`,
has `1442` bytes and exactly 14 entries. The bounded walk ends at each
record boundary. `L:2BB968` selects a record and an entry index; `L:2C1138`
uses that reader for script text. A call that links the live inventory ID
to this index is still OPEN. Names below are short labels from real bytes.

| Text index | Record 0 item label | Header offset | Text bytes | Numeric default/max | Runtime effect proof |
| ---: | --- | ---: | ---: | --- | --- |
| 0 | Nothing there!! | 241659 | 15 | OPEN | empty text only |
| 1 | Cigarettes | 241676 | 88 | OPEN | OPEN |
| 2 | Bandana | 241766 | 63 | OPEN | OPEN |
| 3 | Binoculars | 241831 | 89 | OPEN | OPEN |
| 4 | Night-Vision Goggles | 241922 | 99 | OPEN | OPEN |
| 5 | Infrared Goggles | 242023 | 114 | OPEN | OPEN |
| 6 | Gas Mask | 242139 | 122 | OPEN | OPEN |
| 7 | Body Armor | 242263 | 129 | OPEN | OPEN |
| 8 | Oxygen Tank | 242394 | 129 | OPEN | OPEN |
| 9 | Mine Detector | 242525 | 111 | OPEN | OPEN |
| 10 | Hang Glider | 242638 | 63 | OPEN | OPEN |
| 11 | Cardboard Box | 242703 | 114 | OPEN | OPEN |
| 12 | Bucket | 242819 | 90 | OPEN | OPEN |
| 13 | Cold Medicine | 242911 | 131 | OPEN | OPEN |
| 14 | Cassette Tape | 243044 | 115 | OPEN | OPEN |
| 15 | Egg | 243161 | 75 | OPEN | OPEN |
| 16 | Egg | 243238 | 75 | OPEN | OPEN |
| 17 | Brooch | 243315 | 114 | OPEN | OPEN |
| 18 | Card 1 | 243431 | 52 | OPEN | OPEN |
| 19 | Card 2 | 243485 | 52 | OPEN | OPEN |
| 20 | Card 3 | 243539 | 52 | OPEN | OPEN |
| 21 | Card 4 | 243593 | 52 | OPEN | OPEN |
| 22 | Card 5 | 243647 | 52 | OPEN | OPEN |
| 23 | Card 6 | 243701 | 52 | OPEN | OPEN |
| 24 | Card 7 | 243755 | 52 | OPEN | OPEN |
| 25 | Card 8 | 243809 | 52 | OPEN | OPEN |
| 26 | Card 9 | 243863 | 52 | OPEN | OPEN |
| 27 | Red Card | 243917 | 55 | OPEN | OPEN |
| 28 | Blue Card | 243974 | 56 | OPEN | OPEN |
| 29 | Green Card | 244032 | 57 | OPEN | OPEN |
| 30 | Spray | 244091 | 127 | OPEN | OPEN |
| 31 | Cartridge | 244220 | 91 | OPEN | OPEN |
| 32 | Ration B1 | 244313 | 124 | OPEN | OPEN |
| 33 | Ration B2 | 244439 | 124 | OPEN | OPEN |
| 34 | Ration B3 | 244565 | 125 | OPEN | OPEN |
| 35 | - | 244692 | 1 | OPEN | end text only |

The payload descriptions claim effects for some entries, including a
one-screen binocular view, bullet damage reduction from armor, and ration
healing. Those words do not prove implementation math or pickup limits.

Native item-object handling does prove numeric branches beyond the text:
`F(2B4CA8)` reads item code from its context `+0x18`; `F(2B4938)` reads
the same code and selects display animation. Codes below `0x20` use
`2 * code + (arg3 != 0)`; code `0x1E` has an explicit special branch.
Code `0x24` uses animation `8` or `9`; other codes above `0x1F` use
`2 * code - 0x3F`. `F(2B3F10)` has later pickup/collision branches.
These are source item-object codes, not yet a proof that each text index
equals the same numeric code. The count, pickup and use math still need
the corresponding live state writes.

The lifted `L:2B3F10` item-object handler gives these bounded numeric
branches. The code comes from object state `+0x08`; the selected slot
comes from state `+0x04`. It also reads persistent state `+0xDC`, so a
code alone does not prove that an item can be used.
The same rows are in [item_object_codes.csv](item_object_codes.csv).

| Object code | Exact branch or effect in `L:2B3F10` | Name link |
| ---: | --- | --- |
| `0x00..0x13` | On overlap, save code at persistent `+0x80` and slot at `+0x84` | OPEN |
| `0x14` | Calls `2B59C0`, writes persistent `+0x18=2`, requests numeric `2BACF0(0x69)` | OPEN |
| `0x15` | Same state write, requests numeric `2BACF0(0x6A)` | OPEN |
| `0x16` | Conditional branch when persistent `+0x0C!=3`; changes persistent `+0xCC/+0xD0` | OPEN |
| `0x17` | Requests numeric `2BACD8(0xA1)` and writes persistent `+0x18=2` | OPEN |
| `0x24` | Conditional `2B4AD8` in mode 5; `2B4938` in modes 7 or 10 | OPEN |

These paths do not identify decoded pickup values or sound clips.
`F:2B83C0` tests strict object and actor bounds overlap before the main
pickup branch. Default counts, maximum counts, and full use effects
remain OPEN until the owner table and writers are traced.

`A:2BAD88` reads one bit at persistent state base `0x26DCC8 + 0x3D0`,
indexed by its numeric argument; `A:2BADB8` sets that bit. Source
`2B9510` tests bits `0x0F` and `0x10` while choosing grid state.
Those bit numbers are proven, but their item names and acquisition
rules are OPEN. They must not be treated as item counts.

| Text index | Record 1 weapon label | Header offset | Text bytes | Numeric default/max | Action proof |
| ---: | --- | ---: | ---: | --- | --- |
| 0 | Nothing equipped!! | 244699 | 18 | OPEN | `L:2B7158` branch 0 |
| 1 | Handgun | 244719 | 138 | OPEN | `L:2B7158` branch 1 |
| 2 | Submachine Gun | 244859 | 142 | OPEN | `L:2B7158` branch 2 |
| 3 | Grenade | 245003 | 107 | OPEN | branch link OPEN |
| 4 | Stinger Missile | 245112 | 136 | OPEN | `L:2B7158` branch 4 |
| 5 | RC Missile | 245250 | 130 | OPEN | `L:2B7158` branch 5 |
| 6 | Plastic Explosive | 245382 | 121 | OPEN | `L:2B7158` branch 6 |
| 7 | Mine | 245505 | 131 | OPEN | `L:2B7158` branch 7 |
| 8 | Camouflage Mat | 245638 | 115 | OPEN | `L:2B7158` branch 8 |
| 9 | Gas Grenade | 245755 | 100 | OPEN | `L:2B7158` branch 9 |
| 10 | Mouse | 245857 | 76 | OPEN | `L:2B7158` branch 10 |
| 11 | Lighter | 245935 | 61 | OPEN | `L:2B7158` branch 11 |
| 12 | Handgun | 245998 | 138 | OPEN | second text entry; branch OPEN |
| 13 | - | 246138 | 1 | OPEN | end text only |

Record 1 text says at most 16 mines can be set. This is a text claim, not
a proven inventory count cap. `L:2B19B0` copies a separate action table:
mode-5 object 1 record 1 is exactly `403 = 31 * 13` bytes at payload
offset `238259`; its rows are action data, not this 14-entry text table.
The 31 action row meanings and live inventory ID mapping remain OPEN.
