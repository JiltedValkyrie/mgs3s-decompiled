# MG1 remaining behavior matrix

Source root: `mgs3s-decompiled/`. `raw` below means
`decompiled/disc2_stages/mg1/`; recovered source means
`src/disc2_stages/mg1/r5900/shimmed_002c0000.c`. Payload is the supplied
`mg1/861c98.raw` (SHA256 `cf2841530ecca6be60c9eec30af1a9c324c507d5b07a0434ba2e88220e05ae16`).

## Behavior and ownership

| Behavior | Source path + VA | Exact value / size | Owner |
|---|---|---|---|
| Nonlethal hit | raw/sub_002CAE30_002cae30.c | pending8; normal loss4; invul19/3 | player context2C/game+1C |
| Poison tail | raw/sub_002CAE30_002cae30.c | flag40; context+10 >31 queues4 | player context |
| Ration resurrection | raw/sub_002C64F8_002c64f8.c | health24+class*8; count-- | game+B8/BC/C0/list38; global2756E0 |
| Lethal eligibility | raw/sub_002CAE30_002cae30.c | item3; pending<100; count>0; context flag4 off | player/game state |
| Death entry | raw/sub_002CAE30_002cae30.c | state3; anim5; binding2; 275824=0 | dispatch/gfx/global/audio |
| Death wait | raw/sub_002C9B20_002c9b20.c | gfx bit20; A8=0 ->mode14, else global2757D4=1 | player dispatch |
| Gameover entry | auto/stage_002c0000.c @2C6CD0 | script38/group0; game+1A0++; 275824=1 | script pool/game state |
| Gameover bytecode | child71/record38;341B | callbacks03,0D,0C,04,06,1E,14,23,1D,02,11 | script actor |
| Gameover text | child72/record15 | text53 YES;55 GAME OVER;56 CONTINUE;57 EXIT | Borrowed payload |
| Gameover audio | 2D47F0 callback0C | binding3, mode0 | numeric manager |
| Gameover return | script38 callback23@CE | requested mode13 | requested mode |
| Parent menu return | src/main.c:launch_extra; arch_exec | MG1 plain binary; parent file path UNKNOWN | Platform loader |
| Display lifecycle | src/render/render.c | 640x480; dst64,28,512,424 | renderer |
| Normal room travel | 2C7740/2C8168/2C7930 | room1 scene has52 screens | room/resources/actor pool |
| Wall query | 2CDF88 | colliders0/4/6/12; mask1/5/85; lookahead0..2 | Ephemeral source rect |
| Guard AI | 2CBA58/2CBE80/2CC880 | ID45 context88/dispatch3C/gfx214 | Actor pool |
| Projectiles | 2D7AC8/2D8028 | ID18 context1C={1,0,8,0,0,0,0} | Actor pool |
| Enemy drops | 2CD2B0/script47 | B1=0 normal death; B1!=0 spawn variants | Actor/script pool |
| Native save | 2C4348/2C46D8 | CB bytes =38 header+93 packed progress | Native progress |
| Audio general | 2D2718/2D2990 | numeric bindings/priority records | audio manager |

## Inventory numeric audit

The authoritative full numeric tables are now [items.md](items.md),
[weapons.md](weapons.md), and [item_labels.md](item_labels.md). The latter proves
name assignment through source2CD2B0 candidate+0C radio rows rather than assuming
description order. [item_cap_elf.md](item_cap_elf.md) supplies exact original
instruction windows for independent cap-formula review. Reset/default evidence
is listed per boundary, distinct from loaded-save or later script mutations.

Shared VMU codec/backend files remain owned separately. This matrix does not
claim full inventory, room, combat, audio or save/UI parity.
