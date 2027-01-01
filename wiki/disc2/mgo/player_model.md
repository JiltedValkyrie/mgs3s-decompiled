# Player creation, placement and model selection

[Metal Gear Online index](../metal_gear_online.md)

The PAL Disc 2 image (`SLES_820.43`, version 1.01) places `MGS/NET/STAGE_N.DAT`
at LBA 5589. Entry 7 (`n001a`) occupies `[0x171B000, 0x1B39000)` in that archive.
The GCX, overlay and geometry below are its `180720.gcx`, `f8c687.bin` and `f8c687.geom`.
Their SHA-256 prefixes are `fc5065ffa9786478`, `8aeeccc84dad75cc` and `e19b2dbf69cc15c4`.
Overlay addresses use the load base `0x002DC000`. Subtract it for a blob offset.
The same bytes start at file offset `0x1000` in `orig/disc2/net_stages/n001a.elf`.
Resident addresses refer to `orig/disc2/net/mgs3_n_main.elf`.

## Before the first member callback

The [menu and session trace](match_creation.md) identifies the map byte 1 requirement.
After a successful session initialisation and member allocation, resident `0x0017445C`
records current ID 0. On the bit-0-set session path, `0x00174480` writes halfword
`0x0216` to member offset `+2`. This satisfies the later `0x0214` minimum if preserved.

At `0x180CF` the main block passes a block with `CALL 52(103)` at `0x180E0` to
`0x56EF97` with hash `0xC7AFC0`. The same wrapper occurs in procedures 101 and 102.
Table offset `0x198` maps it to resident `0x00109D58`. The handler accumulates flags,
requires an `-s` block of type `0x80` and calls `0x00125E90` at `0x00109E10`.
Procedure 52 at `0x1486D` creates `0xF69343` with `-m=CALL 53`, `-e=0xA3E0C6` and
`-S=103`. Overlay table `+0x3F0` maps this to `0x00413870` (`NewNetworkDummyPlayer`
at `0x0055FCB8`). The constructor requests `0xFD0` bytes, registers update
`0x0040AA70` and calls `0x00413748`. This stores the actor at `0x0023C640`
at `0x0041376C`. Its initial locator lookup at `0x004132F8` is separate from
member placement. The node at geometry offset `0xC3690` holds `(-4000,10750,31250)`.
The `-S` callback runs via `0x00413848` if nonzero.

The main block at `0x180E9` calls procedure 40 with `(101,102,86)`. See
[callback registration](member_callback.md) for procedure 41 and the six
`0xC8E303` commands. `NewOnlineGameSupervisor` stores its pointer at `0x002F2650`.
Its initialiser reads session 0 properties `0x02` and `0x36` at `0x003F29FC`
and `0x003F2A10`. Bytes `2*i` and `2*i+1` from property `0x02`, with `i` from
`0x36`, become supervisor `+0x106` (map) and `+0x105` (mode).

At `0x003F2BEC` the supervisor calls `NewSuperPlayer` (`0x003F6600`). That
constructor requests `0x90` bytes at `0x003F6664`, registers update `0x003F68B8`
and calls `0x003F6720`. The instance is stored at `0x002F2718` with procedures
30, 101 and 86 at `+0x40`, `+0x44` and `+0x48`. The table at `0x0055EAEC`
dispatches `+0x58`. The following path requires bit 0 of `0x0028D50C` throughout.

| State | Handler and condition |
| --- | --- |
| 0 | `0x003F69A8` waits for mask `0x100` to clear and can call procedure 30. |
| 1 | `0x003F6C38` sends `0x75000D` and waits for `+0x64 & 0x100`. |
| 2 | `0x003F6CD8` requires session byte 0 in 1–4 and mask `0x100` clear on entry. |
| 3 | `0x003F6DC0` resolves the model selection before state 4. |
| 4 | `0x003F6EE0` calls `0x003F7240`, enters 5 and invokes `+0x48` via `0x003F7540`. |

State 0 calls `0x00174958` at `0x003F6A04`. With session flags 7, mask 4 is set.
This branch passes `0xFE` to `0x00177420` and enters state 7 instead.
With flags 3, byte `0x002294D9` selects state 1 when zero and state 2 otherwise.
State 2 can advance directly when `+0x6C` is zero or `+0x70` differs from `0xFF`.
Otherwise it sends `0x750007` and waits for `+0x64 & 0x200`. Table `0x0055EAD8`
sets `+0x6C` to zero for modes 0 and 4, one for 1–3.

In mode 0 state 3 uses byte `0x00229530` if it differs from `0xFF`. Otherwise
`0x003F6E9C` sends `0x75000F` and waits for `+0x64 & 0x400`. The handler for
`0x750010` at `0x003F7C40` writes the signed argument if below 9, else `0xFF`.
The `0xFF` branch at `0x003F6E44` stores `0xFE` at `+0x70` and takes the
selection from `0x003F7DF0(0) + 1`. The non-mode-0 branch also uses `0x003F7DF0`.
State 4 stores the selected byte at member `+0x12` at `0x003F72AC`. The call
at `0x003F72C8` reaches procedure 101 via `0x003F751C`. A separate scan can
invoke it at `0x003F73DC` for a member in state `0x0214`.

## Procedure 62 supplies the placement

Procedure 101 checks `0xC08865` at GCX `0x17560` and conditionally calls 62
at `0x1756D` with the member ID and literal 102. Procedure 62 checks the same
current-member guard at `0x1533D`. It switches on variable `0x190010FC` at
`0x15374`. These are script cases, so their live value needs separate evidence.

| Case | GCX command offsets | `-e` resource indices in branch order | `-t` |
| --- | --- | --- | --- |
| 0 | `0x15387` | 1874 | member ID |
| 1 | `0x153CF`, `0x15409` | 1882, 1883 | `0x32977D(id)` |
| 2 | `0x15463`, `0x1549D` | 1878, 1877 | `0x32977D(id)` |
| 3 | `0x154F7`, `0x15531` | 1884, 1885 | `0x32977D(id)` |
| 4 | `0x1558B`, `0x155C5` | 1886, 1881 | `0xFCA54F(3)`, `0x32977D(id)` |

Cases 1–4 test `0x9E9407(-i=id)` against 0, 1, 0 and 1 respectively. The handler
at `0x003F62A8` reads member byte `+1`. All nine commands pass `-m=id`,
`-M=CALL 48(id)` and `-p=102`. The table at blob offset `0x80` maps hash
`0x190342` to `0x0040D898`. It saves `-p` in `s4`, reads `-e` (or the separate
`-a` input), requires `-t` and `-M`, and looks up the low byte of `-m` via
`0x001748F8`. At `0x0040D938–0x0040D948` it returns on a missing record or
unsigned halfword `+2` below `0x0214`.

The `-e` branch indexes 32-bit words from `-t` down to zero, stopping at the
first successful `0x00162220` lookup at `0x0040D988`. Resident `0x00161EA8`
searches the locator tree rooted at `*(0x0028C168)` by node hash at `+8`.
`0x00161DD8` unpacks the position and rotation offsets from `+0x0C`.
All 69 entries across the [nine resource arrays](member_callback.md) resolve
to nodes in `f8c687.geom` chunk 6. The command has no proven safe default
transform if the search fails. Its failure branch still reaches the call.

On success `0x0040D9EC–0x0040DA28` converts the three position floats to
integers and adds `0x1F4` to Y. It sign-extends the second rotation halfword.
At `0x0040D9C0` the indirect call to `0x00125968` uses procedure `s4` with
`(id, model, 0, 0, X, Y + 500, Z, yaw, 0xFFFF, 0)`. Procedure 102 at GCX
`0x1757A` passes arguments 1–8, literal 104, hash `0x487E52` and argument 10
to procedure 57. The actor command at `0x14CB9` uses `-B=arg1`, `-m=arg2`,
`-H=arg3`, `-p=(arg5,arg6,arg7)`, `-d=(0,arg8,0)` and `-O=0x473DF0`.

There is another possible caller. In procedure 41, `0x367D64` maps to
`0x0040D860` at table offset `0x100`. It saves `-p` at `0x002F2BAC` and
passes `0x002F2BA0` to resident `0x00174B70`. The table at `0x002F2B90`
lists `0x0040D660`, `0x0040D738` and `0x0040D848`. The first writes a
21-byte record with XYZ at `+7`, `+11`, `+15` and yaw at `+19`.
The second reads those fields and calls the nonzero procedure at `a3+0x0C`
with ten arguments via `0x0040D830`. Delivery of a live record to that
callback remains unverified.

## Local and remote actor paths

Case 0, member 0 selects word 0 of GCX resource 1874 at decoded offset `0xAD00`.
Hash `0x6260E6` occurs once in the locator tree, at node `0xC1D80`. Its XYZ is
`(-10000,2006,26000)` and signed rotation `(0,32767,0)`. This supplies the
conditional procedure argument position `(-10000,2506,26000)`.

Table entry `+0x3C0` maps `0xE4B84A` to `0x0040AFC8`. Missing `-B` exits
with -1. The comparison at `0x0040B008` uses the current ID from `0x00174898`.

- Equal IDs reuse the actor at `*(0x0023C640)` via `0x00412EC0`. With `-a`
  absent, `0x004131E0–0x00413230` reads `-p` and adds another `800.0` to Y
  at `0x0041321C` (word `0x44480000` at `0x0055FCA8`). The stores at
  `0x00412FB0` and `0x00412FB8` therefore write `(-10000,3306,26000)` at
  actor `+0x110` in this case. `-d` supplies rotation at `+0x140` and `+0x148`.
- Unequal IDs take `0x0040B04C`, allocating a `0xFD0`-byte `NewNetworkPlayer`
  (name `0x0055F598`). Initialiser `0x0040AE48` calls `0x0040B958`.
  The `-p` reader at `0x0040BB94` has no extra Y addition. The stores at
  `0x0040BA40` and `0x0040BA8C–0x0040BA94` copy the incoming XYZ to
  `+0xE90` and `+0x110`. With the same input the Y value would be 2506.

Both call `0x0040DA88`, which saves the member ID at `+0xB60`, marks
`+0xB5C` as 0 for current or 1 for remote and requires a member pointer
at `+0x920`. Position stores precede further updates. A fixed map-wide start
or first grounded position cannot be derived from this one conditional case.

## Model and motion assets

Procedure 53 switches on the byte at session property `0x42` index 1 via
`0x28A0FD` (`0x00382AF0`). Its debug labels and returns at `0x148AD–0x148EE`
give GRU 1, KGB 0 and LYNX 2 for inputs 0, 1 and 2 respectively.
For member creation in case 0, procedure 48 uses `0x3A3347` at `0x13736`
to read member `+0x12` via `0x003F6480`. It can return `0xFF`.

The remote constructor calls `0x0040AE48` at `0x0040B0D0`. Its successful
path calls `0x0040BC38` at `0x0040AED8`. This stores the low byte of `-m`
at `+0xB62`, or zero when absent. The call at `0x0040BC74` reaches
`0x004103F8`, which indexes the table at `0x002F2C20` by this unsigned byte.
Its first nine words match type `0x0D` archive entries. Each row gives one
page containing the corresponding model.

| Index | Model | Example page |
| --- | --- | --- |
| 0 | `994f35.mdl` | `r_death_n` |
| 1 | `9940a8.mdl` | `r_death_n` |
| 2 | `997058.mdl` | `r_death_n` |
| 3 | `bf3331.mdl` | `r_team_kl1_n` |
| 4 | `a2330a.mdl` | `r_team_kg1_n` |
| 5 | `393320.mdl` | `r_team_kl1_n` |
| 6 | `7d332c.mdl` | `r_team_kg2_n` |
| 7 | `7d78c7.mdl` | `r_team_kg2_n` |
| 8 | `953331.mdl` | `r_sneak_k1_n` |

The dummy initialiser `0x00413548` and remote setup `0x0040BC38` call
`0x0046A050` (remote call at `0x0040BCA8`) with `actor+0x200`, the model word and `0x10`.
This adds the type bits `0x0D000000` before `0x001235B0`, calls `0x00138058` and stores
the result at `+0x200` at `0x0046A084`. Local reuse at `0x0041301C` skips replacement
for an unchanged index. Otherwise it calls `0x0046ACD8` at `0x00413048`.

Both initial setups call `0x0046A820` with two channels, hash `0x473DF0`
and `0x40000`, then `0x0046A8A0`. The latter can call resident `0x00163650`
at `0x0046A90C`. The remote calls are at `0x0040BCD4` and `0x0040BCF8`.
Resident `0x00163650` looks up type `0x08` and checks magic `Mtar`.
Archive entry 3 (`r_death_n`, `[0x416000,0x8AF800)`) contains `473df0.mtar`
of size `0xBA620` and the three `MDC` model files above. These are available assets.
The selected resident page, live model index and first motion clip remain open.

## First updates and remaining gates

The supervisor update at `0x003F2D70` skips dispatch if `0x003F8BD0`
returns nonzero. Otherwise `+0xC8` indexes table `0x0055EA4C` for states 0–5.
On the bit-0-set path state 0 (`0x003F2EC0`) adds `*(0x0023A414)` to `+0xD4`.
It switches to state 1 at `0x003F2F18` once the signed sum reaches `0x960`
or `0x4B0` if byte `0x002294D9` is nonzero. State 1 dispatches by `+0x105`
at `0x003F3008` via table `0x0055EA64`.

| Mode | Initialiser via `0x0055EA38` | State 1 update |
| --- | --- | --- |
| 0 | `0x003F3618` | `0x003F3680` |
| 1 | `0x003F3818` | `0x003F3880` |
| 2 | `0x003F3A58` | `0x003F3AC8` |
| 3 | `0x003F3CE0` | `0x003F3D50` |
| 4 | `0x003F3EF8` | `0x003F3FB8` |

For mode 0, `0x003F3698` calls `0x003F44F8`. A nonzero result permits
`0x003F4290`, `0x003FBD18` and `0x003F3760`. A nonzero result from the
last call sets `+0xC8` to 2 at `0x003F36D0`. The separate word `+0x3AC`
is read by `0x003F5D90`. The writer `0x003F89B0` uses `+0xC4` relative
to supervisor `+0x2E8` and requires session bit 0.

Local setup calls `0x0040A630` at `0x004131BC`, remote at `0x0040AFA4`.
Both then call `0x0040D4D0`. On the bit-0-set path, member byte `+1` equal
to `0xFE` sets actor `+0xFB8` to 3. Otherwise `0x003F5EB0` tests whether
the signed supervisor value at `+0x3AC` is below 3. The true branch sets
`+0xFB8` to 1 and ORs `0x700` into the model word at `+0x64`. The other
branch calls `0x00414300(actor,1)` and sets `+0xFB8` to 2. When session
bit 0 is clear, the handler reads `-H` instead, with its own branches.

Both constructors register update `0x0040AA70`. With flags `0x15C` and
`0x15D` clear, `+0xFB8 == 1` reaches `0x0046A0E8` and `0x0046A190`
at `0x0040AB8C` and `0x0040AB94`. The latter requires a non-null motion
pointer at sub-actor `+4` at `0x0046A1B0–0x0046A1B8`. Calls to `0x0013F840`,
`0x0013F7B0` and `0x00138C88` belong to a separate function at `0x0046A3C0`.
Other `+0xFB8` values reach `0x0040A630` at `0x0040ABE0`.
For the local actor, `0x0040A68C` calls `0x0040DD28`, which copies bits 0–2
of byte `+0x18D` and bytes `+0x18E` and `+0x190` from the object at
actor `+0xB20` into actor bytes `+0xB24` through `+0xB28`. The source pointer
comes from `0x00179668(0x11)` at `0x0040DBDC`. This establishes state transfer.
The first accepted physical input, motion clip, GS draw submission and a live
transition from the menu to active play still require independent evidence.
