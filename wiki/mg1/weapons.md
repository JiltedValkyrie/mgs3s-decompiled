# Metal Gear weapon numeric ownership

[Metal Gear index](README.md) / [Inventory/pickup audit](items.md)

`D=2` when game+C4==0, otherwise1; `C=game+2C`. Source2D0170 checks progress
`ID+1`, then reads ammo at game+16C+4*(ID-12); ID19 skips count display.
Menu order is exact ELF words at VA4BFDD8 (file offset25A1D8):
`15,12,13,14,18,16,17,19` (hex). Weapon names are now proved by2CD2B0 pickup-row linkage documented in
[item_labels.md](item_labels.md); they are not assigned from description order.

| Weapon ID | Ownership flag | Count owner | Cap | Pickup effect | Menu icon | Status |
|---|---|---|---|---|---|---|
| 0x12 | 0x13 | game+0x16C | (C+1)*D*5 | Special actor3A/3B/3C adds5 | gfx10 animation0x12 | Mine; runtime OPEN |
| 0x13 | 0x14 | game+0x170 | (C+1)*D*5 | Special actor3A/3B/3C adds5 | gfx10 animation0x13 | Plastic Explosive; runtime OPEN |
| 0x14 | 0x15 | game+0x174 | (C+1)*D*5 | Special actor3A/3B/3C adds5 | gfx10 animation0x14 | RC Missile; runtime OPEN |
| 0x15 | 0x16 | game+0x178 | C0:D*50; else C*D*100 | Actor39 adds20 when progress(ID+1) set | gfx10 animation0x15 | Handgun; runtime OPEN |
| 0x16 | 0x17 | game+0x17C | C0:D*50; else C*D*100 | Actor39 adds20 when progress(ID+1) set | gfx10 animation0x16 | Submachine Gun; runtime OPEN |
| 0x17 | 0x18 | game+0x180 | C0:D*5; else C*D*10 | Actor39 adds2 when progress18 set | gfx10 animation0x17 | Rocket Launcher; runtime OPEN |
| 0x18 | 0x19 | game+0x184 | C0:D*15; else C*D*30 | Actor39 adds6 when progress19 set | gfx10 animation0x18 | Grenade Launcher; runtime OPEN |
| 0x19 | 0x1A | game+0x188 | Accessory: no count printed | Source generic ownership/progress; use OPEN | gfx10 animation0x19 | Suppressor; runtime OPEN |

Exact scalar store windows are in [item_cap_elf.md](item_cap_elf.md).

Source pickup dispatcher: recovered shimmed_002c0000.c @2CD2B0.
Source count renderer: recovered shimmed_002c0000.c @2D0170.
Source icon setup:2D00E0 (gfx10, animation=ID). Default weapon ownership/ammo,
projectile variants, suppression, costs, reload/fire cadence and exact range are
OPEN. Selected1B's infinite-ammo branch is source-proven separately in2C9DA8.

All count words and ownership progress are zero at the original2C4440 reset
boundary (working274F38 and backup2750E0 each cleared1A4 bytes). Later load/start
mutations must be audited separately; zero reset is not a loaded-save default.
