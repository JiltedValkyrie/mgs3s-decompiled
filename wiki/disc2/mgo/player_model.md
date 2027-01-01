# Player creation, placement and model selection

[Metal Gear Online index](../metal_gear_online.md)

The PAL Disc 2 image (`SLES_820.43`, version 1.01) places `MGS/NET/STAGE_N.DAT`
at LBA 5589. Entry 7 (`n001a`) occupies `[0x171B000, 0x1B39000)` in that archive.
The GCX, overlay and geometry below are its `180720.gcx`, `f8c687.bin` and `f8c687.geom`.
Their SHA-256 prefixes are `fc5065ffa9786478`, `8aeeccc84dad75cc` and `e19b2dbf69cc15c4`.
Overlay addresses use the load base `0x002DC000`. Subtract it for a blob offset.
The same bytes start at file offset `0x1000` in `orig/disc2/net_stages/n001a.elf`.
Resident addresses refer to `orig/disc2/net/mgs3_n_main.elf`.

The synthetic overlay ELF uses `0x00266C00` as its segment address. Add
`0x75400` to its generated function addresses to find the runtime addresses
below. For example, `src/disc2_net_stages/n001a/auto/stage_00380000.c`
labels the pad initialiser `0x003A6E80`. Its runtime address is `0x0041C280`.
Absolute call targets in the original instructions already use runtime addresses.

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

The dummy reads `-m` at `0x00413560` and defaults to index 1 at `0x004136AC`.
The table lookup at `0x004103F8–0x00410410` has no range check. A script
return of `0xFF` does not select one of the nine identified words.

### Conditional first motion request

The dummy calls `0x0046A820` and `0x0046A8A0` at `0x004135D0` and
`0x004135F8`. The remote calls are at `0x0040BCD4` and `0x0040BCF8`.
Both request two channels and flags `0x40000`. The dummy uses `0x473DF0`.
The remote reads `-O` with that default at `0x0040BC8C`. Procedure 57
passes the same value. Local reuse can retain this motion object.

1. `0x0046A874` calls `0x0047EDC8`. At `0x0047EE04` it calls resident
   `0x00163650`, which looks up type `0x08` and checks the magic `Mtar`.
   Missing data or allocation failure returns zero. The motion pointer
   goes to actor `+0x204`. Each `0x70`-byte channel gets the archive at
   `+4` and the hash at `+0x44` at `0x0047EF9C` and `0x0047EFB8`.
2. The second call requests channel 0, entry 0 and start 0. A matching
   channel hash at `0x0046A904` skips the repeat lookup at `0x0046A90C`.
   With a valid archive, `0x0046A958` calls `0x00480388`. The branch at
   `0x004803E4` reaches `0x00480718`, which reads the pointer table at
   archive `+0x1C` with stride 8. `0x00480408` calls `0x00480BD0`.
   It stores the clip pointer at channel `+8` at `0x00480C10`.
   `0x004805E8` stores the index and `0x00480600` sets bit 31 at `+0x20`.

Archive entry 3 (`r_death_n`, `[0x416000,0x8AF800)`) contains these files.
Sizes and offsets refer to the unpacked files. Hashes are SHA-256 prefixes.

| File | Bytes | Hash | Joints | Groups | Parts |
| --- | --- | --- | --- | --- | --- |
| `994f35.mdl` | `0x22030` | `52034ee69fd73fa2` | 57 | 13 | 77 |
| `9940a8.mdl` | `0x21930` | `216bb9c2d942382b` | 57 | 11 | 71 |
| `997058.mdl` | `0x21A50` | `3d0a1d4f24162d8e` | 57 | 11 | 73 |

The three `MDC ` headers store these counts at `+4`, `+8` and `+0x0C`.
In `473df0.mtar` (`0xBA620` bytes, `39439ba93e88d93b`), the corresponding
header words are 57, 187 entries and data offset `0x7C8`. Flag `0x10000`
at `+0x10` selects the fix-up at `0x001636C4`. The table starts at
`0x20 + 8 * 57 = 0x1E8`. Its first offset is zero. The clip at `0x7C8`
starts with word `0x0064B87E`, flags `0x2436` and joint count 57 at `+0x18`.
Flag 2 permits `0x00480D3C` to call `0x004814A0`, which initialises a
`0x60`-byte record per joint via `0x00481540`. This identifies the initial
request if this archive is resident. The live page, index and clip name remain open.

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

Both constructors register update `0x0040AA70`. If flag `0x15C` is clear,
`0x0040AAB8` calls `0x0040A4E8` before the state test. The remote branch
at `0x0040A504` skips the local state write. Locally, if `0x15F` is set,
the routine clears it and preserves `+0xFB8`. Otherwise it writes 3 for
`0x15D`, then in descending priority 1 if `0x003F7D10` finds SuperPlayer
in state 5, 2 for `0x156`, or 0. See `0x0040A5E8–0x0040A628`.

With flags `0x15C` and
`0x15D` clear, `+0xFB8 == 1` reaches `0x0046A0E8` and `0x0046A190`
at `0x0040AB8C` and `0x0040AB94`. The latter requires a non-null motion
pointer at sub-actor `+4` at `0x0046A1B0–0x0046A1B8`. Calls to `0x0013F840`,
`0x0013F7B0` and `0x00138C88` belong to a separate function at `0x0046A3C0`.
Other `+0xFB8` values reach `0x0040A630` at `0x0040ABE0`.
For the local actor, `0x0040A68C` calls `0x0040DD28`, which copies bits 0–2
of byte `+0x18D` and bytes `+0x18E` and `+0x190` from the object at
actor `+0xB20` into actor bytes `+0xB24` through `+0xB28`. The source pointer
comes from `0x00179668(0x11)` at `0x0040DBDC`. This establishes state transfer.

## Local controller path

Resident `0x001216DC` calls `0x001245F0` with the word at `0x0023A45C`.
Zero permits `0x00124604` to call `0x00123AE0`. It checks two pad records
at `0x002863C8`, stride `0x40`. A result of 1 from `0x001847C0` permits
the libpad2 read at `0x00123B80` into record `+0x28`. A non-negative
result selects the mask at `+8` for decoding via `0x00123830`.

The tail call at `0x00124618` reaches `0x00124110` even when polling is
skipped. `0x00123E40` populates separate arrays at `0x002C77A8` and
`0x002C7760`, stride `0x24`. The latter has flags at `+0x1E`. With
`0x1000` clear, low bits `& 7` select neutral data when nonzero and
the decoded pad when zero. With `0x1000` set and a zero call argument,
`0x001241B0` copies from `0x00286498`. Further masks `0x18` and `0x60`
can alter the result before `0x001242B0`.

Local `0x00413100` and remote `0x0040AF6C` both call `0x00412D80`.
Only the local branch reaches `0x00412DE4` and calls `0x0041C2D8`.
This registers `0x01810F2B` through `0x0030FC40` and `0x0030FAD0`.
On success node `+0x1C` holds `0x0041C280` and `+0x24` holds `0x0041C0F8`.
The call at `0x0030FBF4` passes event 2. The initialiser stores
`0x002C7760` at actor `+0x6E8`, saves the current button word at
`+0x6E4` and sets flag `0x138` at `0x0041C2A0–0x0041C2C4`.

With actor flag `0x123` clear, the first update pass at `0x0040A7A4`
calls `0x0030F838` with mask `0x10`. For an eligible node, `0x0030F7E0`
calls its update at `0x0030F810`. The pad update tests flags `0x139` and
`0x9B` at `0x0041C12C` and the result of `0x00118170` at `0x0041C13C`.
Either flag or a nonzero result clears the button words and magnitude.
Otherwise the following fields can change.

| Actor offset | Source and condition |
| --- | --- |
| `+0x6D4` | Pad halfword `+0x1C` at `0x0041C19C`. |
| `+0x6D0` | Zero for flag `0x13A`, otherwise magnitude via `0x0041BFE8`. |
| `+0x6D2` | Pad `+0x1C` when that magnitude is nonzero, at `0x0041C270`. |
| `+0x6D8` | Held buttons after suppression, at `0x0041BEF4`. |
| `+0x6E0` | Newly pressed bits at `0x0041BF04`. |
| `+0x6DC` | Newly released bits at `0x0041BF14`. |

`0x0041BF18` reads pad bytes `+6` and `+7` minus 128 when the pad word
has any bit of `0xF0000` set. Otherwise it subtracts directional values
from `0x00124440` in pairs. The calls at `0x0041C004` and `0x0041C1C0`
use this helper for magnitude and axis changes. Flag `0x138` refreshes
the suppression word at `0x0041C22C`. `0x0041C234` calls `0x0041BEC0`,
which excludes those held bits until released. This path is separate
from the member data copy at `0x0040A68C`.

## Pose and model visibility

The dummy and remote initialisers already call `0x0046A190` at
`0x00413678` and `0x0040BD8C`. The dummy then sets model `+0x64` bits
`0x700` at `0x0041368C`. Local reuse clears them at `0x0041308C`.

During `0x0040A630`, with `0x123` clear, `0x0040A7AC` calls
`0x00409E98` and `0x0040A7DC` calls `0x00409F80`. Clear flags
`0x141` and `0x143` respectively allow the two operations below.
State 1 also calls both directly, then sets `0x700` at `0x0040ABB0`.

1. `0x0046A0E8` requires a motion object and calls `0x0047F048`.
   The loop at `0x0047F190` tests channel bit 31, passes the joint mask
   to `0x00482258` at `0x0047F1A4`, then a separate loop advances channels
   via `0x00480EB8` at `0x0047F214`. The store at `0x0047F538` writes
   16 bytes per joint through the pointer at motion `+0x40`.
2. `0x0046A190` calls `0x0047F750` for masked joint adjustments.
   The initial setups set sub-actor `+0xE8` bit `0x100000`, which skips
   `0x0047F7D8` while set. `0x0046A2B0–0x0046A2BC` copies four rows
   to model `+0x10`. `0x0046A2D8` calls `0x0047FDE8`, using the matrix
   at model `+0x10` unless `+0x50` supplies another pointer. With motion
   flags `+0x10 & 2` clear, the loop calls `0x0047D638` at `0x0047FF10`
   for joints within the motion count. It combines transforms using VU0
   and writes `0x40` bytes per model joint through model `+0x88`
   at `0x0047FFE0–0x00480028`.

At `0x0040A970`, `0x0040A2B0` can change visibility again. For indices
other than 8, with `0x156` clear, actor byte `+0xDF0 == 10` sets `0x700`.
Other values clear it. With `0x156` set, flag `0x157` selects between
clearing `0x700` and setting `0x20`, or setting `0x700` when clear.
Index 8 takes a separate branch at `0x0040A2C8` involving the current
actor, flags and signed halfword `+0xB70`.

## From the model list to VIF1 and the GS

For the `MDC ` files above, `0x00138058` initially stores `0x810` at
model `+0x64`. It builds `0x50`-byte runtime parts from `0x40`-byte
source records at `0x001382D8–0x00138388`. On success `0x0046A0AC`
calls `0x00138BA8` with the context ID at `0x002F6018`, using zero for
a negative ID. `0x00147398` looks up the context. These flags select
its list at `+0x70`. `0x00138C10` calls `0x00146FF0` to link the model.
On successful local replacement `0x0046ADA4` unlinks the old model via
`0x00138C88` and `0x0046ADC4` registers the new one via `0x00138BA8`.

Resident `0x00144670` registers `0x00144438`. Its normal branch at
`0x00144498` reaches `0x0012B530`, which calls the view loop
`0x00129F88` at `0x0012B5D4`. The first default view at `0x002D1220`
starts with selector 0 and context `0x002D5FB0` (`0x00129C50–0x00129CA4`).
The following tests apply to each view using this pass.

- View `+0x33C & 1` and `+0x364 & 0x20` must both be set.
  `0x0012A118` calls `0x001377E0`, which passes the list at
  `*(view + 0x3A0) + 0x70` to `0x00137060`.
- `0x0013718C–0x00137198` forms `0x100 << view[+0x354]`.
  `0x00137238` skips models with that bit set. Thus `0x700` excludes
  selectors 0, 1 and 2. Model `+0x68` must also intersect the view mask
  at `0x002D2F30`. The matrix transfer at `0x0013738C–0x001373BC` reads
  model `+0x88` into scratchpad `0x700007A0`. Further rejection points
  include `0x00137438`, `0x00137498` and `0x001374A8`.
- `0x0013759C` calls `0x00136D90`. The part loop uses model `+0x74` and
  `+0x7C`, skipping groups masked by `+0x58`. Type 0 calls `0x00136520`
  and skips the part on result 2. Otherwise `0x00137040` calls
  `0x00136650`. Type 1 calls `0x001369A0` at `0x0013701C`.

### A conditional VU1 packet

In `r_death_n/994f35.mdl` the first part at `0x12E0` has group
`0xB38BD6`, type 0 and four records. The first record at `0x2620`
has word `0x2F8` and count 29. If the part passes the tests above,
bits 0 and 2 of that word select slot 0 at `0x0013691C–0x00136950`.

With view `+0x33C & 0x200` and model `+0x64 & 0x30000000` both clear,
`0x00135EC8` selects the common program descriptor at `0x0024BB90`.
`0x00137578` calls `0x00135FB0` on a program change. Variant 0 uses
the REF at `0x0024BBA0` and entry table `0x002013F4`. The stream at
`0x0024D790` has MPG word `0x4A00036A` at `+4`. Slot 0 supplies
`0x03A6` for MSCAL word `0x140003A6` at `0x00136954–0x0013695C`.

The pass opens a type 0 descriptor via `0x00127990` at `0x001371A4`.
`0x00139630` appends packet data subject to space checks. The write at
`0x001376CC` starts a scratchpad transfer. `0x00137768` calls
`0x001279D8` to close the chain. The other buffer can be submitted
via `0x001443FC`, `0x0012B518` and `0x0012B2C0` to `0x001276A8`.
Type 0 writes the chain address to `0x10009030`, zero to `0x10009020`
and `0x145` to VIF1 CHCR `0x10009000` at `0x001277FC–0x00127818`.
Subsequent descriptors use `0x00127128` via `0x001272E8`.

VU1 entry `0x03A6` at resident `0x0024D978` branches and links to
`0x036A`. The return is at `0x0024D860`. On loop exit the program
contains `XGKICK vi01` at VU1 addresses `0x03EC` and `0x03F5`
(`0x0024DBA8` and `0x0024DBF0`, lower word `0x80000EFC`).

The chain also has separate completion signalling. `0x00127A20–0x00127A54`
builds a DIRECT packet with GS SIGNAL and FINISH registers `0x60` and
`0x61`. The handler registered at `0x00127488` checks bit 1 of GS CSR
`0x12001000` at `0x00127320–0x00127330`. It acknowledges the bit at
`0x0012736C`. The normal call at `0x001273A0` advances the descriptor
count via `0x001270E0` and can signal completion via `0x00144260`.

These are conditional instruction paths. Completion applies to a chain
and cannot identify a particular actor. A live menu-to-match transition,
accepted pad input, the selected player packet and a visible frame still
require runtime evidence.
