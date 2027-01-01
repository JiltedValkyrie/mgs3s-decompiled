# Metal Gear inventory IDs, pickup values and effects

[Metal Gear index](README.md)

## Inventory numeric audit

The actor descriptor catalog and pickup dispatcher cover actor IDs `0x28..0x44`.
The pickup routine computes `candidate ID = actor ID - 0x28`; this is not a guarantee
that every candidate is inserted into equipment inventory. The weapon range and
special pickup cases must remain distinct. Source labels are now linked through2CD2B0 candidate+0C pickup-message rows;
[item label evidence](item_labels.md) records every absolute text span. The
separate description catalog is not used to infer numeric assignment.

`D = 2` when game `+0xC4 == 0`, otherwise `D = 1`; `C = game +0x2C`.
Default inventory/progress values still require a complete New Game write audit.

| Candidate ID | Pickup actor | Source label | Max/count/default | Selection / effect | Pickup/use/cure/death source | Icon/text asset |
|---|---|---|---|---|---|---|
| 0x00 | 0x28 | Cigarettes (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID0; text link OPEN |
| 0x01 | 0x29 | Flashlight (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID1; text link OPEN |
| 0x02 | 0x2A | Oxygen Cylinder (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID2; text link OPEN |
| 0x03 | 0x2B | Rations (source pickup row; see item_labels.md) | (C+1)*D*3; count game+B8; reset0; later-load default OPEN | Selected3; lethal may restore24+C*8 | 2CD2B0 case2B;2C64F8;2CAE30 | 2CFC90 uses gfx type10 animation ID3; text link OPEN |
| 0x04 | 0x2C | Compass (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID4; text link OPEN |
| 0x05 | 0x2D | Binoculars (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID5; text link OPEN |
| 0x06 | 0x2E | Bomb Blast Suit (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID6; text link OPEN |
| 0x07 | 0x2F | Cardboard Box (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID7; text link OPEN |
| 0x08 | 0x30 | Infrared Goggles (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID8; text link OPEN |
| 0x09 | 0x31 | Recovered your weapons and equipment! (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID9; text link OPEN |
| 0x0A | 0x32 | Enemy Uniform (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID10; text link OPEN |
| 0x0B | 0x33 | Antenna (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID11; text link OPEN |
| 0x0C | 0x34 | Mine Detector (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID12; text link OPEN |
| 0x0D | 0x35 | Parachute (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID13; text link OPEN |
| 0x0E | 0x36 | Gas Mask (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID14; text link OPEN |
| 0x0F | 0x37 | Antidote (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID15; text link OPEN |
| 0x10 | 0x38 | Card 1 (source pickup row; see item_labels.md) | UNKNOWN | Insert16; game+B4++; message may use context+1C | 2CD2B0 default;2CFC90 selected10 | 2CFC90 uses gfx type10 animation ID16; text link OPEN |
| 0x11 | 0x39 | Ammo (source pickup row; see item_labels.md) | C0 caps D*50/D*15/D*50/D*5; else C*D*100/30/100/10 | Ammo pack: progress16/19/17/18 gates +20/+6/+20/+2 | 2CD2B0 case39 | 2CFC90 uses gfx type10 animation ID17; text link OPEN |
| 0x12 | 0x3A | Mine (source pickup row; see item_labels.md) | (C+1)*D*5 | Special pickup counter +5 | 2CD2B0 cases3A/3B/3C; fields16C/170/174 | 2CFC90 uses gfx type10 animation ID18; text link OPEN |
| 0x13 | 0x3B | Plastic Explosive (source pickup row; see item_labels.md) | (C+1)*D*5 | Special pickup counter +5 | 2CD2B0 cases3A/3B/3C; fields16C/170/174 | 2CFC90 uses gfx type10 animation ID19; text link OPEN |
| 0x14 | 0x3C | RC Missile (source pickup row; see item_labels.md) | (C+1)*D*5 | Special pickup counter +5 | 2CD2B0 cases3A/3B/3C; fields16C/170/174 | 2CFC90 uses gfx type10 animation ID20; text link OPEN |
| 0x15 | 0x3D | Handgun (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID21; text link OPEN |
| 0x16 | 0x3E | Submachine Gun (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID22; text link OPEN |
| 0x17 | 0x3F | Rocket Launcher (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID23; text link OPEN |
| 0x18 | 0x40 | Grenade Launcher (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID24; text link OPEN |
| 0x19 | 0x41 | Suppressor (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID25; text link OPEN |
| 0x1A | 0x42 | Recovered your weapons and equipment! (source pickup row; see item_labels.md) | UNKNOWN | Clears progress81; rewrites actor31; sets progress82 | 2CD2B0 case42 | 2CFC90 uses gfx type10 animation ID26; text link OPEN |
| 0x1B | 0x43 | Bandana (source pickup row; see item_labels.md) | Reset0; slots1..29; per-ID limit OPEN | Generic inventory insertion unless source special case | recovered @2CD2B0; complete use audit OPEN | 2CFC90 uses gfx type10 animation ID27; text link OPEN |
| 0x1C | 0x44 | Body Armor (source pickup row; see item_labels.md) | UNKNOWN | Selected1C halves projectile pending damage | 2D7AC8; actual text42 description | 2CFC90 uses gfx type10 animation ID28; text link OPEN |

## Actual description catalog (child72/record15)

Labels are copied only as short names. Full source descriptions remain in the
provided payload. Mapping each description to a numeric selected ID remains an
explicit source task wherever marked OPEN above.

| Text index | Exact label |
|---|---|
| 17 | Handgun |
| 18 | Mine |
| 19 | Plastic Explosive |
| 20 | RC Missile |
| 21 | Grenade Launcher |
| 22 | Submachine Gun |
| 23 | Rocket Launcher |
| 24 | Cigarettes |
| 25 | Flashlight |
| 26 | Oxygen Cylinder |
| 27 | Rations |
| 28 | Compass |
| 29 | Binoculars |
| 30 | Bomb Blast Suit |
| 31 | Cardboard Box |
| 32 | Infrared Goggles |
| 33 | Transmitter |
| 34 | Enemy Uniform |
| 35 | Antenna |
| 36 | Mine Detector |
| 37 | Parachute |
| 38 | Gas Mask |
| 39 | Antidote |
| 40 | Cards |
| 41 | Bandana |
| 42 | Body Armor |

## Selected-item use references (numeric association only)

| Selected ID | Exact source behavior | Source | Status |
|---|---|---|---|
| 00 | Context+24 increments; after256 and HP>16 queues1 with flag200; every64 marks2758D0 and numeric28 | 2C9DA8 | Scoped native periodic damage implemented |
| 02 | Tests suppress source oxygen/water damage branch when selected | auto stage_002c0000.c:5220 | Full water path OPEN |
| 03 | Mode0D confirm uses2C64F8 if contextflag4 clear; lethal eligibility also pending<100/count>0 | 2CAE30;2C64F8; main case0D | OPEN |
| 05 | Sets275844 gate when room-state+3C nonzero or room-state+4 in1A..33 | 2C6988 | Full selected view path OPEN |
| 07 | Clears context bits106 and sets80; otherwise clears80 | 2C9DA8 | Full disguise/posture path OPEN |
| 08 | Chooses alternate tile atlas and changes actor colour part; complete affected actor set OPEN | 2C7740;2DABxx; source selection references | OPEN |
| 09 | Mode0D confirm zeros inventory at game+C0 index, clears progress82, deselects, queues8, HUD dirty10 | main case0D | OPEN |
| 0C | Controls source actor visibility via2CEE78(selected==0C) | auto stage_002c0000.c:11263 | Mine/detector actor linkage OPEN |
| 0E | Gas actorID0A queues player damage2/context+28=1 unless selected0E | 2D9068 | OPEN |
| 0F | Mode0D confirm clears playercontext flag40 and queues8 | main case0D | Cure use OPEN; poison timer implemented |
| 10 | Equipment icon prints ordinal card count; pickup increments game+B4 and inserts repeated candidate16 | 2CFC90;2CD2B0 | OPEN |
| 1B | Weapon shot sets game+198=1 instead of decrementing current ammo | 2C9DA8 | OPEN |
| 1C | Enemy projectile damage halves before writing player pending | 2D7AC8 | Scoped ID18 path implemented |

Other selected IDs have no completed direct-use proof here. No effect is invented
from a description label. The actual label catalog remains linked independently.

## Inventory layout and pickup rules

- Equipment list is30 four-byte words at game+38; slot0 is drawn even when zero.
  Other zero words are empty; generic insertion scans slots1..29 (2CFE20/2CD2B0).
- Selection is game+30; equipment cursor uses game+0 and game+C (5-row columns).
  Selected entry is list[column*5+row]; invalid cursor selection yieldsFFFFFFFF.
- Ration count/index are game+B8/BC; card count/index game+B4/C0. Complete New Game
  initialization and post-load default differences remain OPEN.
- Pickup calls2D2220(candidate+1): progress word at game+DC+4*(flag>>3), bit(flag&7).
  This is a packed-low-byte word table, not a contiguous byte array.
- Source pickup emits numeric7, hides actor and marks it free; normal pickup/full
  inventory radio and retention ownership are separate required effects.
- Ration restore consumes count; removing the last ration deselects, clears
  global2756E0 and shifts inventory entries through slot29. Ordered numeric8 then
  hit0D requests require two real queue operations; a single pending field is insufficient.

## Ration use and lethal-hit path

The mode `0x0D` confirmation branch in `sub_002C5580` first checks the player
context through `sub_002C6988(2)`. For selected ID `3`, it calls
`sub_002C64F8` only when context flag `0x04` is clear. That helper computes the
health ceiling as `24 + 8 * game[0x2C]`. If current health at game offset
`0x1C` already equals that ceiling, it does not consume a ration. Otherwise it
sets health to the ceiling and decrements count at `0xB8`. When the count
reaches zero, it sets selected ID at `0x30` to `-1`, clears the last ration
entry at `0x38 + 4 * game[0xBC]`, sets count to zero, and clears global
`0x2756E0`. It decrements card count at `0xC0` only when ration index
`0xBC` is less than that count, then shifts equipment slots from the ration
index through slot 28. A full-health ration request plays numeric sound `9`
without consuming a ration; a successful restore requests numeric sound `8`.

The lethal-hit branch in `sub_002CAE30` is separate. It reaches
`sub_002C64F8` only when selected ID is `3`, incoming damage is below `100`,
ration count is positive, and player-context flag `0x04` is clear. When that
guard fails and global `0x275AA4` is zero, the handler sets context flag
`0x20` and clamps health to zero. It then follows the ordinary hit state
entry only when context flag `0x20` is clear. Within that path, context byte
`+0x28` equal to zero sets state `0x13` and requests numeric sound `0x0D`;
a nonzero byte sets state `3` without that request. The branch with flag
`0x20` set clears pending damage without entering this ordinary hit state.

Numeric requests share `sub_002D2990` and the current request word at
`0x276628`. The helper replaces the request only when the current word is
`0x2A` or the requested entry's priority byte is no greater than the current
priority byte. The entries are read from the source `0x4DEB74` resource.
The actual resource has priority byte `0` for request `8` at payload offset
`0x159467`, and priority byte `2` for request `0x0D` at offset `0x15947B`.
If request `8` is current when `0x0D` arrives, `0x0D` does not replace it.
`sub_002D2608` binds the `0x4DED14` source object and initialises the current
request to sentinel `0x2A`; `sub_002D2638` advances playback and returns to
that sentinel when the queued request completes. In the normal frame branch,
`sub_002C5580` handles the input state switch before its calls to
`sub_002CE520`, then calls `sub_002D2638`. `sub_002CE520` walks the sorted
actor list and dispatches type `0` through `sub_002C97F8`, which calls
`sub_002CAE30` before `sub_002C9DA8`. Therefore a ration-use sound request
from the input switch can be current before a same-frame type-0 damage request
is submitted. If those requests are `8` and `0x0D`, respectively, the source
priority bytes keep `8` current for that arbitration pass.

The other direct effects established in this mode `0x0D` branch are numeric:

- Selected ID `0x00`, when global `0x275750` is positive, deselects, writes
  `-1` to equipment slot 0, and adds `2000` to global `0x275750`.
  Source: `sub_002C5580`.
- Selected ID `0x03` attempts ration restore; a full-health request does not
  consume a ration. Source: `sub_002C5580` -> `sub_002C64F8`.
- Selected ID `0x09` clears the equipment entry at the card cursor, clears
  progress `0x82`, deselects, clears `0x2756E0`, requests sound `8`, and marks
  HUD dirty bit `0x10`. Source: `sub_002C5580`; progress writer
  `sub_002D2150`.
- Selected ID `0x0F` clears context flag `0x40` and requests sound `8`.
  Source: `sub_002C5580`; player-context accessor `sub_002C97D8`.

These are direct selected-ID effects from the confirm switch. They do not map
all candidate IDs to use effects: the remaining selected-ID branches and their
related actor updates still need source links.

## Reset/default proof from original ELF

`2C4420` returns menu/header274F00; `2C4430` returns working game state274F38.
ELF2C4440 calls189F10(274F38,0,1A4) at2C4454, then tailcalls the same clear
for backup2750E0, bytes1A4 at2C4470. Title2D1830 invokes2C4440 at2D18B4.
Thus all30 inventory words, ration/card counts/indexes, ammo counters and packed
progress words are exactly zero at that reset boundary. This supplies a reset
default for every candidate00..1C, not a claim of final owned inventory after
load, difficulty selection, later scripts or pickups. Equipment cursor slot0
still renders numeric icon0; other zero list words are empty in2CFE20.

`0D` equipment confirm behavior is source-linked in auto main switch at2C5580:
selected03 ration use; selected0F clears poison; selected09 removes transmitter
entry/clears progress82; selected00 activation only consumes when275750>0 and
adds2000 to that source word. These numeric use paths are not labels inferred
from descriptor order. Pickup labels now have direct row linkage in item_labels.md. Description/icon
semantic associations beyond that exact linkage remain separate evidence.

## World object ownership and pickup batch

The native spawners use two different screen records. `2C8EC8` consumes record6
as a count byte followed by eight-byte general-object rows. It allocates a
`0x18` context and copies row bytes3..6 into context words at offsets4..16.
`2C8B40` consumes record4 as a count byte followed by four-byte normal-item rows
`(actor ID, x, y, variant)`, allocating a four-byte context containing the variant.
Script17 drops also use the four-byte context. `2C7740` orders enemy spawning,
general objects, then normal items; these formats must not be merged.

`2CD178` selects collider6 and queries the player rectangle extended upward by24.
`2CD2B0` applies inventory/progress changes, starts child72/record4 message row
`candidate+12` (or row11 when full), then queues numeric SFX7, hides graphics and
marks dispatch deletion on normal collection. Full capacity returns before the
SFX/hide/delete operations and retains the dispatch in source global4DEB80.
That extra reference is released when the query no longer overlaps or before
new room spawning. The native batch models this as `pickup_hold_handle`.

## Natural ration route under verification

Actual portal records give room1 screen0 portal0 ->screen2, screen2 portal1
->screen7, screen7 portal2 ->screen26. Child73 room1 has no matching room-change
link for these edges; child72/record12 has no matching entry override. Screen7
contains one ID45 spawn (108,116; context selector8), seven bounded patrol rows,
and only existing action IDs0..8. Screens2,7,26 share source room flags1,0,45hex.
Screen26 record4 contains ration actor2B at95,82 with variant0; record5 is empty.
Native saved-input traversal and screenshot are still pending; these source
facts alone do not prove traversal or pickup.

## Natural ration functional milestone

## Screen26 atlas correction

The first ration image used the wrong room atlas; retain it as pre-fix evidence.
Room identity remains UNKNOWN. This was atlas selection, not tile rotation.
2C8AB0 returns2759C0. ELF2C7788 inverts the inclusive0..25 range result and
2C7790 stores2759EC;2C9474/9478/9488 chooses native image command
`2 + 2*(screen outside0..25) + (selected item==8)`. Thus screen0 uses room
image0, screen26 image2; infrared chooses1 or3. BE16 tile decode,16 atlas
columns,8x8 source crops and row-major map traversal already matched native.
