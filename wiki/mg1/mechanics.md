# MG1 mechanics and dependency map

[Metal Gear index](README.md)

| Mechanic | Source VA/path | Exact contract / owner |
|---|---|---|
| Player movement | 2CEF28/2CDDC8 | Q16 velocity*speed; screen Y subtracts native Y |
| Collision | 2CDF88 | Signed256/192 limits; caller mask; lookahead tiles; centre-half slide |
| Actor order | 2CE520/2D6AB0 |32 slots; signed group sorting; source equal-key swaps |
| Guard contact | 2C99A0/2CD7C0 | ID45 rect14x10/player10x10; source damage2 |
| Guard sight/chase | 2CBE80/2CC880 | Exact-one sight scan; RNG32 and direction reset RNG2 |
| RNG | Main18A098, MG1 2C6BD0 |64-bit LCG multiplier5851F42D4C957F2D,+1; high31 modulo bound |
| Normal projectile | 2D7AC8 | Enemy ID18 context1C, damage8; item1C halves |
| Damage/invulnerability | 2CAE30 | Difficulty half; 19/3 updates; palette flash |
| Poison | 2CAE30 tail | Flag40; timer>31 queues4 for next update |
| Ration/death | 2C64F8/2CAE30/2C9B20 | Inventory shift, restore, ordered queues, state3 thenmode14 |
| Gameover | 2C6CD0/script38 |341B script; text53/55/56/57; numeric binding3 |
| Parent return | arch_exec platform loader | One-way native launch exists; return binary/hook unresolved |
