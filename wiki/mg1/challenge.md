# MG1 challenge mode0x16 implementation dependency matrix

Status: source trace and unactivated runtime work. Ordinary pickup must not be
used as fallback. Persistent owner fields are under save-schema review; complete
Boss Survival execution has not passed a consolidated runtime gate.

## Owned state and lifetime

| Source owner | Size | Creation | Mutation/use | Release |
|---|---|---|---|---|
| 4DEB60 | 0x0C | 2D0548 title construction | 2D2250 state word0; shared menu state owner | Existing title lifetime |
| 4DEB64 | 0x24 | 2D2250 state1 | VM callbacks2C/2D challenge result words | 2D2250 state6 |
| 4DEB68 | 0x24 | 2D2250 state1 | VM callbacks2C/2D comparison words | 2D2250 state6 |
| 4DEB6C | 0x28 | 2D2250 state1 | 2D24D8 resolves; item context word0 indexes indicator | 2D2250 state6 |
| 4DEDC0 + actor*0xC0 | Six 0x20 image descriptors | 2D2BB0, child41+actor | Descriptor word0 owns indexed pixel allocation | 2D2B50 releases six pixel handles |

### Conditional actor-image lifetime

`2D2758` reads child72/record2 six-byte selector rows. Its constructor words
`+0x28/+0x2C` track an actor-image index and pending image import, not a sound
job. For an unset progress flag greater than zero, the selected image actor is
`flag+6`. Actor6 is part of the initial resident image set.
Before replacing a nonzero prior index, it calls `2D2B50`.

The ELF at `2D2B50..2D2BAC` multiplies the actor index by `0xC0`, adds
`4DEDC0`, and walks six descriptors with stride `0x20`, calling `3F4B40`
for each nonzero first-word pixel handle. `2D2BB0` imports each image from
child`41+actor`, with two little-endian dimension words followed by
`width*height` indexed bytes. These owners are separate from audio binding
selection. Audible Boss Survival playback remains unresolved.

The port adds nine banks of six typed pixel owners plus nine part counts
(1116 bytes of fields). Import/release/rebind tests use the supplied records.
The consolidated normal runtime host and SH4 gates pass; this does not establish
complete Boss Survival execution. Runtime ABI is measured separately for host
and SH4 rather than inferred from this field total.

The complete selector table also includes room15/screen7 row
`00 0F 07 FF FF 08` and room15/screen6 row `00 0F 06 FF 07 09`.
Their positive flag bytes select actors14 and15 respectively, even though a
state/mode byte is negative. Both banks use the same implemented ownership
contract; a seven-bank implementation alone would not cover the complete table.

The actual nine-bank import test reads every imported pixel byte from the
authorized payload, compacts/rebinds the arena, then releases all owners:

| Native image actor | Parts | Indexed pixel bytes |
|---|---:|---:|
| 7 | 3 | 10368 |
| 8 | 3 | 5580 |
| 9 | 3 | 8640 |
| 10 | 3 | 6768 |
| 11 | 6 | 65472 |
| 12 | 3 | 11136 |
| 13 | 3 | 5208 |
| 14 | 3 | 11520 |
| 15 | 6 | 36864 |

`2C6CD0` consumes constructor `+0x2C` at mode7 entry, imports the image actor
named at `+0x28`, then clears the pending word. The native room selector is
wired at mode6 and the deferred import at this transition boundary. A controlled
real-payload regression checks all fourteen selector rows, including signed
state/mode bytes and the progress-cleared release path. Normal room/radio/ration
regressions and SH4 object checks pass with schema13 (host12168 bytes;
SH412156 bytes). Complete challenge entry, boss updates and result flow remain
unactivated.

The selector regression now also calls the production `mg1_runtime_tick` with
pending mode7 for each of the fourteen rows. It checks that this transition
consumes the pending image import and clears constructor `+0x2C`. The tick then
refuses the unsupported boss-room entry. This verifies the real deferred-import
call path, not successful boss-room gameplay. The consolidated host/SH4 rerun
passes with this additional tick coverage. The repository beauty gate currently
reports separate MG2 runtime formatting failures; no MG1 violation was reported.

Candidate image validation reparses each selected child record and checks the
exact part count, dimensions, pixel byte count, live span, one native pixel
reference and unique ownership across resident and conditional title images.
Unused parts must be zero. Controlled regressions reject a forged width, a
duplicate pixel owner and an unexpected extra retained reference before restore
can commit. This gate covers these image owners; it is not a claim that every
possible malformed runtime image has been proven safe.

These are storage measurements, not frame-time measurements. Complete challenge
controller execution and boss AI remain open.

2C5580 mode0x16 calls2D2250. State0 writes1 and calls2C6680; state1
allocates the three owners, starts script3D/group2, and writes3. State3
checks2757D0 (moves4 via2C66E8) and2757DC (moves6). State6 clears275870,
releases all three owners, clears the root0x0C state and requests mode0x13.
State4/5 graphics/menu actions and their actual completion remain a required
part of the coherent mode port, not optional pickup scaffolding.

## Pickup profile

2CD178 state0 selects collider6/state1; when275870!=0, writes indicator
`table[context_word0]=1`. 2CD2B0 still changes inventory/progress, but skips
normal radio/full-retain. Unless candidate3 or inclusive candidate15..18
(2D6C48), it clears the same indicator. Then it queues numeric SFX7,
hides graphics and marks dispatch deletion. Owner bounds must be validated
before any mutation; no guessed indicator array may replace4DEB6C.

## Complete real script3D callback occurrences

The following rows come from the bounded supplied child71/record61 decoder.
The full opcode/control flow and each callback effect must be supported before
claiming challenge execution. Actor spawn17, room transition1C, reset30,
script group3A, progress3B and challenge selection3E remain trace dependencies.

| Script | PC | Payload offset | Callback | Arguments |
|---|---|---|---|---|
| 61 | 0ec | 0x1556a8 | 3a | 0:4e |
| 61 | 108 | 0x1556c4 | 4 | 0:0 0:0 0:0 |
| 61 | 111 | 0x1556cd | 6 | 0:0 0:0 0:100 0:d4 |
| 61 | 11e | 0x1556da | 36 | 0:0 0:0 0:0 |
| 61 | 127 | 0x1556e3 | 7 | 0:0 0:0 0:100 0:d4 |
| 61 | 28a | 0x155846 | 17 | 0:0 1:5087 1:5088 1:5089 1:508a 0:4 0:a 1:508d 0:0 |
| 61 | 29f | 0x15585b | 30 | 0:0 |
| 61 | 2a9 | 0x155865 | 1c | 1:508b 1:508c |
| 61 | 2c0 | 0x15587c | 36 | 0:0 0:0 0:0 |
| 61 | 2c9 | 0x155885 | 7 | 0:0 0:0 0:100 0:d4 |
| 61 | 2d6 | 0x155892 | 2 |  |
| 61 | 2e2 | 0x15589e | 3e |  |
| 61 | 31d | 0x1558d9 | 3a | 0:51 |
| 61 | 32b | 0x1558e7 | 3b |  |
| 61 | 360 | 0x15591c | 4 | 0:0 0:0 0:0 |
| 61 | 369 | 0x155925 | 6 | 0:72 0:cc 0:20 0:10 |
| 61 | 375 | 0x155931 | 4 | 0:ff 0:ff 0:ff |
| 61 | 381 | 0x15593d | 5 | 0:7e 0:cc 0:1 0:1 |
| 61 | 38d | 0x155949 | 5 | 0:7e 0:d0 0:1 0:1 |
| 61 | 399 | 0x155955 | 1e | 0:6b 0:c5 0:3a |
| 61 | 3a3 | 0x15595f | 3c | 0:71 0:cf 1:506f 0:2 |
| 61 | 3af | 0x15596b | 3c | 0:86 0:cf 1:5070 0:2 |
| 61 | 3bc | 0x155978 | 4 | 0:0 0:0 0:0 |
| 61 | 3c5 | 0x155981 | 36 | 0:0 0:0 0:0 |
| 61 | 3fd | 0x1559b9 | 7 | 0:0 0:0 0:100 1:5088 |
| 61 | 409 | 0x1559c5 | 7 | 0:0 1:5089 0:100 1:508a |
| 61 | 415 | 0x1559d1 | 2e | 0:0 |
| 61 | 424 | 0x1559e0 | 2 |  |
| 61 | 42b | 0x1559e7 | 2e | 0:1 |
| 61 | 4a8 | 0x155a64 | 4 | 0:0 0:0 0:0 |
| 61 | 4b1 | 0x155a6d | 6 | 0:72 0:cc 0:20 0:10 |
| 61 | 4bd | 0x155a79 | 4 | 0:ff 0:ff 0:ff |
| 61 | 4c9 | 0x155a85 | 5 | 0:7e 0:cc 0:1 0:1 |
| 61 | 4d5 | 0x155a91 | 5 | 0:7e 0:d0 0:1 0:1 |
| 61 | 4e1 | 0x155a9d | 1e | 0:6b 0:c5 0:3a |
| 61 | 4eb | 0x155aa7 | 3c | 0:71 0:cf 1:506f 0:2 |
| 61 | 4f7 | 0x155ab3 | 3c | 0:86 0:cf 1:5070 0:2 |
| 61 | 52d | 0x155ae9 | 12 | 0:52 0:0 |
| 61 | 53f | 0x155afb | 2 |  |
| 61 | 55d | 0x155b19 | 2f | 0:0 0:7 |
| 61 | 564 | 0x155b20 | d |  |
| 61 | 567 | 0x155b23 | 23 | 0:16 |
| 61 | 56c | 0x155b28 | 2 |  |
| 61 | 586 | 0x155b42 | 2f | 0:0 0:7 |
| 61 | 58d | 0x155b49 | d |  |
| 61 | 590 | 0x155b4c | 4 | 0:0 0:0 0:0 |
| 61 | 599 | 0x155b55 | 6 | 0:0 0:0 0:100 0:d4 |
| 61 | 5a6 | 0x155b62 | 36 | 0:0 0:0 0:0 |
| 61 | 5af | 0x155b6b | 7 | 0:0 0:0 0:100 0:d4 |
| 61 | 5bc | 0x155b78 | 23 | 0:16 |
| 61 | 5c1 | 0x155b7d | 2 |  |
| 61 | 5c4 | 0x155b80 | 4 | 0:0 0:0 0:0 |
| 61 | 5cd | 0x155b89 | 6 | 0:0 0:0 0:100 0:d4 |
| 61 | 5da | 0x155b96 | 36 | 0:0 0:0 0:0 |
| 61 | 5e3 | 0x155b9f | 7 | 0:0 0:0 0:100 0:d4 |
| 61 | 661 | 0x155c1d | 3 | 0:18 |
| 61 | 697 | 0x155c53 | 4 | 0:0 0:0 0:0 |
| 61 | 6a0 | 0x155c5c | 36 | 0:0 0:0 0:0 |
| 61 | 6a9 | 0x155c65 | 6 | 0:0 0:0 0:100 1:5088 |
| 61 | 6b5 | 0x155c71 | 6 | 0:0 1:5089 0:100 1:508a |
| 61 | 6cb | 0x155c87 | 7 | 0:0 0:0 0:100 1:5088 |
| 61 | 6d7 | 0x155c93 | 7 | 0:0 1:5089 0:100 1:508a |
| 61 | 6e3 | 0x155c9f | 2e | 0:0 |
| 61 | 6fb | 0x155cb7 | 2f | 0:0 0:7 |
| 61 | 704 | 0x155cc0 | 2 |  |
| 61 | 70b | 0x155cc7 | d |  |
| 61 | 70e | 0x155cca | 23 | 0:16 |
| 61 | 713 | 0x155ccf | 2 |  |
| 61 | 882 | 0x155e3e | c | 0:6 0:1 |
| 61 | 8b8 | 0x155e74 | 3d | 0:7 0:ff 0:16 |
| 61 | 8ca | 0x155e86 | 3d | 0:8 0:b 0:16 |
| 61 | 8d6 | 0x155e92 | 3d | 0:5 0:e 0:16 |
| 61 | 8e1 | 0x155e9d | 4 | 0:0 0:0 0:0 |
| 61 | 8ea | 0x155ea6 | 6 | 0:0 0:0 0:100 0:d4 |
| 61 | 8f7 | 0x155eb3 | 36 | 0:0 0:0 0:0 |
| 61 | 900 | 0x155ebc | 7 | 0:0 0:0 0:100 0:d4 |
| 61 | 921 | 0x155edd | c | 0:3 0:0 |
| 61 | 958 | 0x155f14 | 42 |  |
| 61 | 977 | 0x155f33 | 3d | 0:5 0:e 0:16 |
| 61 | 9d1 | 0x155f8d | 30 | 0:1 |
| 61 | 9e4 | 0x155fa0 | 2 |  |
| 61 | 9eb | 0x155fa7 | 2c |  |
| 61 | 9f3 | 0x155faf | d |  |

## Callback effect trace

| Callback | Exact source contract | Owner/dependency | Runtime batch status |
|---|---|---|---|
| 3A | 2D2008(scriptID): first-free2D3930 actor,2D3908 reset, actor+4=5; no-op on full pool | Existing ten-slot event pool; real script4E/51 assets | Source proved; must test same-frame later-slot spawn |
| 17 | Drop previous4DEB50/54; allocate arg6*4 context; OR arg8 into context0; spawn arg0 at Q16(arg1,arg2), direction arg3/4,speedQ16(arg5); if ID0 retain dispatch as4DEB78; arg7 selects visibility unless99 | Temporary dispatch/context roots plus canonical player alias | Full EE arg/control-flow trace required before implementation |
| 30 | Only arg0==1 resets game/backup; sets health48,class3, flags16/17/1A,game+C=1,17C/178=100,selectedFFFFFFFF,weapon0,list0FFFFFFFF | Working1A4 and backup1A4; no-op for actual script3D literal0 | Literal0 branch proved no-op; reset1 later coverage |
| 1C | Service flag in_t0==1 calls2C7AC0(arg0); otherwise deselects game+30 and calls2C7930(arg0,arg1) | Room transition/cleanup and requested-screen ownership | Fifth callback parameter is decoded argument count: count1 normal reload; count2 room/screen change |
| 3E | 2C6B00 clears275778,275600,2755F0/FC/F8/F4,275770/77C/784/780/788/774 | Native input history, current masks and action words; external adapter reconciliation | Must synchronize bridge history, not just zero runtime masks |
| 3B | 2757AC/B0/B4/B8 = owned flags16/17/18/19 AND ammo178/17C/180/184 equals0; 2757BC/C4/C0 test ammo174/170/16C equals0 | Existing game progress/ammo and script globals77..7D | All source offsets proved; grouped script test pending |

The script callback decoder does not prove these callbacks alone cover all dynamic
branches. Script4E/51 child actors and source1C control flag remain dependencies.
No sound clip or arbitrary wait is assigned to fill an unresolved effect.

Callback1C ambiguity resolved: source2D3BC8 passes decoded `iVar2` argument count
as fifth parameter to2D47F0 (recovered source call near line6766). Thus one
argument selects2C7AC0, while two select deselect+2C7930; this is not a service
completion flag. Script4E starts result callbacks2C/2D/42/38; script51 uses3B
and17 to spawn actual ammo39, missile3C and ration2B with context indices0..3.
The script3D root therefore depends on these real child scripts and result owners.
