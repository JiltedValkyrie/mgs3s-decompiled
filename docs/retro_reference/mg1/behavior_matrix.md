# MG1 remaining behavior matrix

Status: source audit in progress. UNKNOWN is an unresolved fact, not permission to infer.
No runtime changes are authorized by this document alone. All performance costs are unmeasured
on hardware unless an explicit hardware result is linked.

Source root: `mgs3s-decompiled/`. `raw` below means
`decompiled/disc2_stages/mg1/`; recovered source means
`src/disc2_stages/mg1/r5900/shimmed_002c0000.c`. Payload is the supplied
`mg1/861c98.raw` (SHA256 `cf2841530ecca6be60c9eec30af1a9c324c507d5b07a0434ba2e88220e05ae16`).

## Behavior and ownership

| Behavior | Source path + VA | Exact value / size | Owner | Existing runtime | Missing behavior | Dependency | Test / visual proof |
|---|---|---|---|---|---|---|---|
| Nonlethal hit | raw/sub_002CAE30_002cae30.c | pending8; normal loss4; invul19/3 | player context2C/game+1C | Implemented narrow | Other postures | HUD/audio queue | Natural ID18 hurt PNG cb88354279b0ec1f898673e799392ccd |
| Poison tail | raw/sub_002CAE30_002cae30.c | flag40; context+10 >31 queues4 | player context | Controlled implemented | Acquisition/cure/lethal | Item/source actor | Full host+SH4 controlled32 updates |
| Ration resurrection | raw/sub_002C64F8_002c64f8.c | health24+class*8; count-- | game+B8/BC/C0/list38; global2756E0 | Not implemented | Full inventory shift; queues8 then hit0D | Ephemeral immediate numeric queue | Source trace only |
| Lethal eligibility | raw/sub_002CAE30_002cae30.c | item3; pending<100; count>0; context flag4 off | player/game state | Rejects lethal | Ration/death branch | Inventory and state3 | UNKNOWN |
| Death entry | raw/sub_002CAE30_002cae30.c | state3; anim5; binding2; 275824=0 | dispatch/gfx/global/audio | Not implemented | Exact native entry | Numeric manager selection | Source trace only |
| Death wait | raw/sub_002C9B20_002c9b20.c | gfx bit20; A8=0 ->mode14, else global2757D4=1 | player/runtime | Not implemented | Update/transition | Real animation completion | Source trace only |
| Gameover entry | auto/stage_002c0000.c @2C6CD0 | script38/group0; game+1A0++; 275824=1 | script pool/game state | Not routed | Range group cleanup/entry effects | Full source transition | Source decode only |
| Gameover bytecode | child71/record38;341B | callbacks03,0D,0C,04,06,1E,14,23,1D,02,11 | script actor | Controlled probe added | Probe PC result pending corrected logger | Existing VM | No gameover picture |
| Gameover text | child72/record15 | text53 YES;55 GAME OVER;56 CONTINUE;57 EXIT | Borrowed payload | Real menu text parser | Callback1E route | 2D6590 ->2CF100 | Exact payload labels |
| Gameover audio | 2D47F0 callback0C | binding3, mode0 | numeric manager | Disconnected numeric profile | Actual clip ownership UNKNOWN | PS2 service/assets | No audible proof |
| Gameover return | script38 callback23@CE | requested mode13 | runtime mode | Mode13 source load work | Complete teardown/rebuild | Save and game state | UNKNOWN |
| Parent menu return | src/main.c:launch_extra; arch_exec | MG1 plain binary; parent file path UNKNOWN | Platform loader | One-way main->MG1 | Parent return loader/exit hook | Disc packaging/source exit | No menu360 roundtrip |
| Display lifecycle | src/render/render.c | 640x480; dst64,28,512,424 | renderer | Implemented retro scope | Actual parent-menu return test | Return loader | Native PNG d0adeedf90e9536e342cb05ce813d54b; byte restore proof |
| Normal room travel | 2C7740/2C8168/2C7930 | room1 scene has52 screens | room/resources/actor pool | Rooms0/1; screens0/2/6 narrow | Other screens and room actors | Source enemy/door coverage | Natural room/guard screenshots |
| Wall query | 2CDF88 | colliders0/4/6/12; mask1/5/85; lookahead0..2 | Ephemeral source rect | Implemented scoped | Full grid/nonempty doors | Room fixtures | 8 outer+8 cross+actual2/6 goldens |
| Guard AI | 2CBA58/2CBE80/2CC880 | ID45 context88/dispatch3C/gfx214 | Actor pool | Normal patrol/chase/hit/death scoped | Other IDs/states/drop variants | RNG/rooms/scripts | Natural defeat and hurt |
| Projectiles | 2D7AC8/2D8028 | ID18 context1C={1,0,8,0,0,0,0} | Actor pool | Enemy normal ID18 | Other classes/polygons/weapon fire | Weapon ownership | Natural ID18 hurt |
| Enemy drops | 2CD2B0/script47 | B1=0 normal death; B1!=0 spawn variants | Actor/script pool | B1=0 only | Item actors/pickup response | Inventory table below | Controlled/natural guard defeat |
| Native save | 2C4348/2C46D8 | CB bytes =38 header+93 packed progress | Native progress | Schema researched | Full native UI integration | VMU service | See shared save tests |
| Arbitrary runtime save | mg1_state_image/state_vmu | runtime10976 host;10952 SH4; schema9 pickup-hold owner | Arena+runtime+input | Transactional tested current build | Physical UI and newer schema audit | VMU codec owner | Full host fixture suite; hardware claims separate |
| Audio general | 2D2718/2D2990 | numeric bindings/priority records | audio manager | Logical state only | Clips/decoding/mix/playback | Authorized actual assets | No audible playback claim |

## Inventory numeric audit

The authoritative full numeric tables are now [items.md](items.md),
[weapons.md](weapons.md), and [item_labels.md](item_labels.md). The latter proves
name assignment through source2CD2B0 candidate+0C radio rows rather than assuming
description order. [item_cap_elf.md](item_cap_elf.md) supplies exact original
instruction windows for independent cap-formula review. Reset/default evidence
is listed per boundary, distinct from loaded-save or later script mutations.

## Coherent implementation batches

1. Complete inventory/source mapping in one pass: description selection, all
   selected-ID use branches, pickup caps/progress, defaults, icon frames and cure.
   No inventory implementation batch starts while its required cells are UNKNOWN.
2. Add ephemeral numeric queue service; implement ration/inventory mutation and
   both ordered audio requests, with one controlled regression batch.
3. Execute real script38, complete required callback/text/canvas behavior, then
   implement lethal/state3/mode14 together. Validate real assets and natural death.
4. Implement mapped pickup/use/cure item families as batches, with count/selection,
   save roundtrip and actual room pickup proofs together.
5. Implement the parent loader only after source exit and plain packaged parent
   binary are identified; prove menu360->MG1->menu360 and error/reentry behavior.

Shared VMU codec/backend files remain owned separately. This matrix does not
claim full inventory, room, combat, audio or save/UI parity.
