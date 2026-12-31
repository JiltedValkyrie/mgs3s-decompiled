# MG1 controller and platform text audit

Scope: bounded child72 message/text records, all91 source script payloads and
ASCII text runs across the supplied raw payload. Original text remains unchanged
in this reference and in the authorized raw data. Numeric actor/glyph IDs alone
do not prove a controller icon; complete bitmap-icon classification remains open.

| Source occurrence | Exact evidence | Rendered path | Port status |
|---|---|---|---|
| Platform dialogue | child72/record5/row17;kind4;152B at15B2E7; marker `PlayStation`+DE+`2` at+120 | 2D0648 message copy ->2D0840 typewriter ->real FONT | Port-only copy localizes marker to `Dreamcast`;148B output. No natural route to this dialogue proved. Original byteDE is excluded only in this exact row |
| Handgun shooting prompt | child72/record15/text17 at15E065;SJIS81A0 at15E07E is hollow square U+25A1 | Source equipment/help FONT text | Fire mapping not implemented in MG1 bridge; no guessed Dreamcast button replacement. Help path not currently proved reachable |
| SMG shooting prompt | child72/record15/text22 at15E243;SJIS81A0 at15E270 | Source equipment/help FONT text | Same unresolved physical fire mapping; original preserved |
| Missile direction instruction | child72/record15/text20 at15E1A1 | Equipment/help text | Says directional buttons, no PlayStation brand or face-button name |
| Bandana infinity symbol | child72/record15/text41 at15E73D;SJIS8187 | Equipment/help text | Not a controller prompt |

No text occurrence naming Circle, Cross, Triangle, L1, R1, L2, R2 or PS2
was found in these bounded message/text strings. START/SELECT ASCII hits are
`GAME START`, `EQUIPMENT SELECT`, `WEAPON SELECT` or ordinary prose, not
instructions naming physical controller buttons. The ASCII word cross occurs
in desert descriptions, not a Cross button prompt. This does not claim every
bitmap in the complete payload has been visually classified.

## Current saved Dreamcast input semantics

| Context | Native semantic | Saved action | Default physical control |
|---|---|---|---|
| Menu/pause confirmation | Circle edge | CA_STANCE_DOWN tap release | A |
| Menu/radio back or text advance | Cross | CA_GRAB | B |
| Pause entry/resume | Start edge | CA_PAUSE | Start |
| Gameplay unarmed punch | Circle edge | CA_GRAB/CQC | B |
| Movement/menu direction | Native direction masks | Saved control frame axes/repeat | Directional pad/stick |
| Shooting/Square | Not yet wired in MG1 gameplay bridge | UNKNOWN; do not infer from menu mappings | UNKNOWN |

Source paths: `src/retro/mg1_menu_input.c`, `src/retro/mg1_main.c`, and
`src/game/controls.c` in the Dreamcast implementation. Physical labels must be
resolved from the current saved map when a prompt is actually implemented;
the default column is not permission to hard-code A/B after remapping.

The platform-name copy checks exact record/row,kind,length and marker bytes,
preflights destination capacity, preserves neighboring rows and rejects output
aliasing the raw payload. Tests do not force the dialogue into gameplay.

The exact port-only platform localization passes the full real-payload host and
SH4 gate: output148B, unchanged prefix/suffix, neighboring rows16/18 unchanged,
small-buffer rejection without output mutation, and raw-payload alias rejection.
No dialogue event is injected or forced into gameplay for this check. The full
original radio message's natural gameplay render remains unproved.

## Primary bitmap instruction guide

Child76/record1 begins at payload0x222C12, length651266B. Native2D1830
state7 resolves2C4E30(4DEDB8,1) and sets285638;3F4F90 copies its first
651264 RGB bytes into the512x424 composed plane. The final two bytes are
trailing data, not a prefix. A direct decoded view proves the original image
contains a PlayStation controller diagram and these instructions:

| Native image label | Native function text | Current MG1 port status |
|---|---|---|
| L2 | Open Equipment Select | Physical MG1 equipment-window mapping unimplemented |
| R2 | Open Weapon Select | Physical MG1 weapon-window mapping unimplemented |
| Square | Use equipped weapon | Physical MG1 fire mapping unimplemented |
| Circle | Throw punch | Saved CA_GRAB/CQC, defaultB |
| Directional button/left analog | Move player | Saved directional/axis path implemented |
| SELECT | Enter Radio Mode | Manual MG1 radio mapping unimplemented |
| START | Pause/open menu | Saved CA_PAUSE, defaultStart |
| Cross | Return | Saved menu/radio CA_GRAB, defaultB |

This is separate from the Boss Survival result background in child76/record0.
The current port has not implemented Instructions state7 and does not expose
this PlayStation guide. Original asset and wording remain intact in the source
reference. A final Dreamcast instruction page must follow the actual saved
bindings after fire/equipment/radio paths exist; no provisional guide or guessed
physical labels are substituted. Decoded evidence artifact:
`mg1-native-instructions-child76-record1.png` (512x424, actual source pixels).
