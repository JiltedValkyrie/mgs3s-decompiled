# MG1 controller and platform text audit

Scope: bounded child72 message/text records, all91 source script payloads and
ASCII text runs across the supplied raw payload. Original text remains unchanged
in this reference and in the authorized raw data. Numeric actor/glyph IDs alone
do not prove a controller icon; complete bitmap-icon classification remains open.

| Source occurrence | Exact evidence | Rendered path |
|---|---|---|
| Platform dialogue | child72/record5/row17;kind4;152B at15B2E7; marker `PlayStation`+DE+`2` at+120 | 2D0648 message copy ->2D0840 typewriter ->real FONT |
| Handgun shooting prompt | child72/record15/text17 at15E065;SJIS81A0 at15E07E is hollow square U+25A1 | Source equipment/help FONT text |
| SMG shooting prompt | child72/record15/text22 at15E243;SJIS81A0 at15E270 | Source equipment/help FONT text |
| Missile direction instruction | child72/record15/text20 at15E1A1 | Equipment/help text |
| Bandana infinity symbol | child72/record15/text41 at15E73D;SJIS8187 | Equipment/help text |

No text occurrence naming Circle, Cross, Triangle, L1, R1, L2, R2 or PS2
was found in these bounded message/text strings. START/SELECT ASCII hits are
`GAME START`, `EQUIPMENT SELECT`, `WEAPON SELECT` or ordinary prose, not
instructions naming physical controller buttons. The ASCII word cross occurs
in desert descriptions, not a Cross button prompt. This does not claim every
bitmap in the complete payload has been visually classified.




## Primary bitmap instruction guide

Child76/record1 begins at payload0x222C12, length651266B. Native2D1830
state7 resolves2C4E30(4DEDB8,1) and sets285638;3F4F90 copies its first
651264 RGB bytes into the512x424 composed plane. The final two bytes are
trailing data, not a prefix. A direct decoded view proves the original image
contains a PlayStation controller diagram and these instructions:

| Native image label | Native function text |
|---|---|
| L2 | Open Equipment Select |
| R2 | Open Weapon Select |
| Square | Use equipped weapon |
| Circle | Throw punch |
| Directional button/left analog | Move player |
| SELECT | Enter Radio Mode |
| START | Pause/open menu |
| Cross | Return |
