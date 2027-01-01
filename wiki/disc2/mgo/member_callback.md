# Player-start member guard

[Metal Gear Online index](../metal_gear_online.md)


The extracted `n001a/180720.gcx` procedure table uses one-based procedure numbers.
Procedure 101 contains a conditional call to procedure 62 with argument 1 and
literal 102. Command `0x000D86` wraps that call with a condition containing
native hash `0xC08865` and operator `0xA0`; the operator's semantics are not
assigned here. No direct call to procedure 101 was found in the `n001a`
procedures or main block, including calls with the variant bit masked off.
The first condition in procedure 62 invokes command `0x082BC9` with name hash
`0xC08865`, without an `-i` option. This precedes its mode and locator branches.

The `n001a/f8c687.bin` native table maps hash `0xC08865` to virtual address
`0x003F6300`; the extracted overlay load base is `0x002DC000`. Both extracted
files belong to the `n001a` stage in Disc 2 `MGS/NET/STAGE_N.DAT`.
The instructions establish the following behavior:

| Native address | Verified operation |
| --- | --- |
| `0x003F630C` | Calls `0x001256B0` with option character `i` and default `-1`. |
| `0x003F6318` | Uses the returned id unless it equals `-1`. |
| `0x003F6320` | Calls current-member getter `0x00174898` when the option is absent. |
| `0x003F6328` | Calls `0x003F6148` with the resulting id. |
| `0x003F6338` | Loads the word at returned record offset `0x08`. |
| `0x003F633C` | Tests bit 0 of that word. |

The guard returns `-1` only when the lookup returns a non-null record whose word
at offset `0x08` has bit 0 set. Otherwise it returns `0`. The helper at
`0x003F6148` masks its argument with `0xFF` and tail-jumps to `0x001748F8`.
The meaning of the tested flag is not established by these instructions.

### Overlay address provenance

The extracted `f8c687.bin` is `0x28F000` bytes, with MD5
`53dcd79b09788c3f1acb35e94dbeee30` and SHA-256
`8aeeccc84dad75cc32cd2fb9f2592026ec583ad2445ed5f600aa6bf9c59572f0`.
Its header begins with `0x002DC000`; its native table at file offset `0x338`
contains `(0x00C08865, 0x003F6300)`. Subtracting the blob load base places the
guard at blob offset `0x11A300`, beginning with instruction words
`0x27BDFFF0`, `0x24040069`, `0xFFBF0000`, and `0x0C0495AC`.

The payload in
[`orig/disc2/net_stages/n001a.elf`](../../../orig/disc2/net_stages/n001a.elf)
is byte-for-byte identical to this blob: its `PT_LOAD` begins at file offset
`0x1000` and contains `0x28F000` bytes. However, that ELF wrapper assigns the
segment virtual base `0x00266C00`, which differs from the blob header and
internal native pointers by `0x75400`. Consequently, the same guard bytes
appear at ELF file offset `0x11B300` and wrapper virtual address `0x00380F00`.
Looking up wrapper virtual address `0x003F6300` selects different bytes and
does not inspect this guard. Overlay addresses on this page use the blob's
`0x002DC000` mapping, not the wrapper's mapping. The whole wrapper's MD5 is
`90237f2dc7104d6e55e7d4c0f615b4c2`.

## Resident member lookup

The resident instructions are in
[`orig/disc2/net/mgs3_n_main.elf`](../../../orig/disc2/net/mgs3_n_main.elf), mapped
through its ELF load segments. The getter at `0x00174898` returns the unsigned
byte at `0x0028CF28`; its load is in the return delay slot at `0x001748A0`.

The lookup at `0x001748F8` masks the input id to eight bits and scans 16 records
starting at `0x0028CF34`, with stride `0x5C`. The complete scanned range is
`[0x0028CF34, 0x0028D4F4)`. For a record whose byte at offset `0x00` equals the
input id, it returns the record if either:

- The unsigned 16-bit field at offset `0x02` is nonzero.
- The id equals the current-member byte at `0x0028CF28` and is not `0xFF`.

Otherwise it continues scanning and returns null if no record qualifies.
The field at offset `0x02` is explicitly a halfword: instruction `0x95CF0002`
at `0x0017491C` is `lhu t7, 2(t6)`. The loop limit is 16 at `0x00174940`, and
the stride addition is in the branch delay slot at `0x00174948`.

The corresponding
[resident decompilation](../../../decompiled/disc2/mgs3_n_main/sub_001748F8_001748f8.c)
is useful for control flow, but its byte-sized expression for offset `0x02`
does not match the raw instruction width. The
[stage helper decompilation](../../../decompiled/disc2_net_stages/n001a/sub_003F6148_003f6148.c)
has an inconsistent internal function name and `halt_baddata`; the helper
behavior above comes from the overlay instructions instead.

The semantic names of record fields `0x02` and `0x08` remain open. These guard
and lookup facts alone do not establish the complete player-spawn or
model-selection path.

## Procedure 101 registration and native invocation

No direct `CALL 101` appears in the `n001a` main block or its 108 procedures.
The main block passes literals `(101, 102, 86)` to procedure 40.
Procedure 40 passes `(argument 1, 42, argument 2, argument 3)` to procedure
41. Procedure 40's `cmd_082BC9` at GCX offset `0x12C48` carries hash
`0x00BF051F`; the extracted `n001a/f8c687.bin` table at file offset `0x328`
maps this hash to `0x00382D80`. Procedure 41's `cmd_082BC9` at `0x12C73`
carries hash `0x00367D64` with `-p=argument 3` (the main-supplied value 102);
the table at file offset `0x100` maps this separate hash to `0x0040D860`.
Neither callback's behaviour nor the meaning of `-p` is established. Passing
102 through `-p` does not prove that procedure 102 is invoked. Procedure 41's
six explicit mode cases create actor hash `0xC8E303` with these callback
options:

| Option | Procedure number |
| --- | --- |
| `-s` | 30 |
| `-i` | 44 |
| `-e` | 42 |
| `-n` | 51 |
| `-m` | 101 |
| `-j` | 86 |

The overlay table entry at file offset `0x350` maps `0xC8E303` to constructor
`0x003F27D8`. Its debug name at `0x0055EA20` is `NewOnlineGameSupervisor`.
Initializer `0x003F28D8` reads `-s`, `-m`, and `-j`, then calls constructor
`0x003F6600` at `0x003F2BEC` with those three values as arguments. That
constructor's debug name at `0x0055EAC0` is `NewSuperPlayer`. Its initializer
`0x003F6720` stores the three procedure numbers at actor offsets `0x40`,
`0x44`, and `0x48`, respectively. Thus this script path stores 101 at `0x44`.

Procedure 102 is table entry `0x8C9E`; its conditional body contains `CALL 57`
with arguments 1 through 8, literal 104, name hash `0x00487E52`, and
argument 10. A scan of the `n001a` main block and all 108 procedure blocks,
masking the call variant bit, found no `CALL 102`. Procedure 102 is the only
direct static caller found for procedure 57. The callback at `0x0040D860`
that receives `-p=102` has not been traced to that procedure call.

Procedure 57 is table entry `0x63D2`. Its `cmd_6592A7` at GCX offset
`0x14CB9` creates actor hash `0xE4B84A` with `-m=argument 2` and
`-p=arguments 5, 6, 7`. The `-p` option's field meaning and the runtime values
of those arguments are not established. They do not prove a spawn transform
or player-start position; the model and draw limits are in
[`player_model.md`](player_model.md).

Function `0x003F74C8` checks that the procedure number at actor offset `0x44`
is nonnegative. It constructs a two-argument procedure call:

- Argument 1 is the unsigned byte at offset zero of its second pointer argument.
- Argument 2 is the word at actor offset `0x74`. If that word equals `0xFF`,
  the argument is replaced by the unsigned byte at offset `0x01` of the pointer
  returned by `0x003F7DF0(0)`.

At `0x003F7518` it loads the procedure number from actor offset `0x44`; at
`0x003F751C` it calls resident procedure executor `0x00125968` with the
two-argument block. Direct native calls to `0x003F74C8` occur at `0x003F72C8`
and `0x003F73DC`. These facts establish callback registration and invocation;
the initialization and transition conditions for those paths remain open.

### Procedure 101 call to procedure 62

Disc 2 `MGS/NET/STAGE_N.DAT` is at LBA 5589. Its zero-based entry 7 is
`n001a`, with archive-relative byte range `[0x171B000, 0x1B39000)`. The
archive-relative encrypted/compressed block for its type-`0x02` cache
section is `[0x182F000, 0x1A60756)`. After decrypt/inflate, GCX hash
`0x180720` occupies section-relative span `[0x4CC630, 0x4E4730)` within
the inflated type-`0x02` cache section (98,560 bytes; MD5
`abc143369ec79c6d8ba3455e42347d19`). The repository's Disc 2 extraction
script names this archive in
[`tools/extract_disc2.py`](../../../tools/extract_disc2.py); the checked-in
native stage overlay is
[`orig/disc2/net_stages/n001a.elf`](../../../orig/disc2/net_stages/n001a.elf).
The GCX script is not stored as a separate repository file.

Procedure 101 occupies GCX byte span `[0x17542, 0x1757A)`. At `0x17560` it
tests command hash `0xC08865`; the true branch calls procedure 62 at `0x1756D`
with argument 1 and literal `0x66` (102). Procedure 62 occupies
`[0x1532F, 0x15600)`. When its `0xC08865` condition is true, it passes the
inline Japanese literal `ホストなのでいろいろやります！` to command
`0x082BC9`. The command's output and display effect are unknown. It then
switches on raw GCX variable `0x190010FC`, shown by the decompiler as
`$var:varbuf_0x10FC`, for cases 0 through 4.

Each case issues command hash `0x190342` with parameters `M`, `t`, `m`, `e`,
and `p`. Parameter `M` calls procedure 48 with argument 1; `m` receives
argument 1; and `p` receives argument 2. The `t` value is argument 1 in case
0, calls command `0x32977D` with argument 1 in several branches, and calls
`0xFCA54F(3)` in one branch. These command hashes remain unnamed here. The
`e` values reference these GCX resource spans:

| GCX file offset | Table index | Data offset | GCX byte span | Size |
| --- | ---: | ---: | --- | ---: |
| `0xAD00` | 1874 | `0x8CC4` | `[0xAD00, 0xAD30)` | 48 bytes |
| `0xAD70` | 1877 | `0x8D34` | `[0xAD70, 0xAD90)` | 32 bytes |
| `0xAD90` | 1878 | `0x8D54` | `[0xAD90, 0xADB0)` | 32 bytes |
| `0xADF0` | 1881 | `0x8DB4` | `[0xADF0, 0xAE0C)` | 28 bytes |
| `0xAE0C` | 1882 | `0x8DD0` | `[0xAE0C, 0xAE2C)` | 32 bytes |
| `0xAE2C` | 1883 | `0x8DF0` | `[0xAE2C, 0xAE4C)` | 32 bytes |
| `0xAE4C` | 1884 | `0x8E10` | `[0xAE4C, 0xAE6C)` | 32 bytes |
| `0xAE6C` | 1885 | `0x8E30` | `[0xAE6C, 0xAE8C)` | 32 bytes |
| `0xAE8C` | 1886 | `0x8E50` | `[0xAE8C, 0xAE94)` | 8 bytes |

The resource table begins at GCX offset `0x1CC`; its entries are offsets
relative to the data block base at `0x203C`. Adding that base gives the GCX
file offsets and spans listed above. The resources decode to arrays of
32-bit values, not readable Japanese or English labels. Their value semantics
and backing text remain unknown. This procedure 101-to-62 trace does not
establish a stage load or match start. No retail manual lobby label is
established by these procedure or
resource records.

## FCA54F buffered dispatch into the resident provider path

One procedure 62 branch supplies `0xFCA54F(3)` as parameter `t`. Its resolved
native target is `0x00382D20`, inside `fcn_00382d00` in the `n001a` overlay
(`src/disc2_net_stages/n001a/auto/stage_00380000.c`, address `0x00382D00`,
lines 1434–1452). When `0x00174850()` returns zero, the handler writes three
bytes (`0x0A`, argument 2, argument 3), appends each byte separately through
`0x00175BB8` with length 1, then calls `0x00175C70`.

`0x00175BB8` appends bytes only when its `0x80` flag and capacity checks pass.
`0x00175C70` scans at most 16 entries selected by its two masks; after its
additional flag checks, it calls `0x00172A68` only for entries with a
nonnegative id (`src/disc2/mgs3_n_main/auto/stage_00140000.c`, address
`0x00175BB8`, lines 17132–17162; address `0x00175C70`, lines 17164–17229).
`0x00172A68` resolves a per-id context through `0x0016FAC8` and calls
`0x00170D08`. That helper uses the descriptor at context offset `+0x18` and
appends through `0x00172310` into its backing buffer. `0x0016FAC8` returns
`*0x23BDE8 + id * 0xA0` only when `id < 16` and the record's first byte is
nonzero (`src/disc2/mgs3_n_main/auto/stage_00140000.c`, address `0x00170D08`,
lines 14578–14589; address `0x00172310`, lines 14970–14991; address
`0x00172A68`, lines 15310–15355; `src/disc2/mgs3_n_main/r5900/shimmed_00140000.c`,
address `0x0016FAC8`, lines 12111–12123).

Periodic task `0x0016F218` walks 16 context slots at stride `0xA0`. If its
argument is nonzero, it calls `0x00171E28` for slots whose first word exceeds
1; it then calls `0x00170430` for each slot. `0x00170430` consumes the
descriptor at context offset `+0x18` and writes its output into a task-allocated
`0x4000`-byte buffer. For a positive output length, the task calls
`0x001BCEA0` with that buffer and length.
`0x001BCEA0` calls `0x001BD070` and then `0x001BC430`; `0x001BD070` resolves an
object and invokes its method pointer at object offset `+0xC4`
(`src/disc2/mgs3_n_main/r5900/shimmed_00140000.c`, address `0x0016F218`,
lines 11825–11879; `src/disc2/mgs3_n_main/auto/stage_00140000.c`, address
`0x00170430`, lines 14162–14375; `src/disc2/mgs3_n_main/auto/stage_00180000.c`,
addresses `0x001BCEA0` and `0x001BD070`, lines 39962–40122). This establishes
a buffered route into an opaque resident provider method; its network semantics
are not identified here.

There is no direct call to outer-frame sender `0x00199548` or `0x00199708` in
this traced source path; indirect equivalence is unproved. The route does not
identify the three bytes as host, list, join, staging, ready, or match-start
data. The resident VM dispatcher at `src/disc2/mgs3_n_main/auto/stage_00100000.c`,
address `0x001257F0`, looks up procedure 62's command hash `0x190342`, loads
target `0x0040D898` from the matching registry pair, and calls it with the
parsed argument-vector pointer in A0. Target `0x0040D898` is inside lifted
function `sub_0040D4D0`, range `0x0040D4D0–0x0040DA10`, in
`src/disc2_net_stages/n001a/r5900/vu0_lifted_00400000.c`. The preceding code
at `0x0040D888–0x0040D894` sets `t1` to `0x2F6120` and clears `t2`; the
registry target skips those instructions. At `0x0040D898`, the block reads
through `t1`, uses A0 as a memory base, loads and swaps 128-bit vectors, loops
four times, and returns at `0x0040D8D8`. Standalone call behaviour is
unverified because the target enters after register setup. No network or
match-start operation appears in this block. Separately, procedure 86 remains
untraced at runtime: the constructor stores it at actor offset `+0x48`, while
the located callback wrapper `0x003F74C8` reads `+0x44`; no
`+0x48`-to-`0x00125968` invocation has been established.

## Callback state gates

Resident helper `0x00174850` returns `u32(0x0028D50C) & 1`. This is established
by its load at `0x00174854` and the mask in its return delay slot at
`0x0017485C`; no gameplay name is assigned to this bit here.

The `NewSuperPlayer` update at `0x003F68B8` dispatches actor field `0x58` through
the eight-entry jump table at `0x0055EAEC`. State 4 reaches `0x003F6EE0`, which
calls `0x003F7240` only when `0x00174850` returns nonzero. Function `0x003F7240`
gets the current member id through `0x00174898` and looks it up through
`0x003F6148`. It writes the returned record at `0x003F7274` without a preceding
null check. This path therefore requires the current member record to exist.
It writes the low byte of actor field `0x74` to member offset `0x12` at
`0x003F72AC`, then reaches the callback invocation at `0x003F72C8`.

The update also calls `0x003F7310` at `0x003F68F8` after the state dispatch.
This function similarly requires `0x00174850` to return nonzero, scans member
ids 0 through 15, skips missing records, and checks their unsigned halfword at
offset `0x02` against `0x0213` and `0x0214`. The `0x0214` branch clears
`0x01000000` in the word at member offset `0x08` before reaching the callback
invocation at `0x003F73DC`. The `0x0213` branch has separate flag tests and does
not establish the same callback invocation.

These two observed invocation paths both depend on bit 0 at `0x0028D50C`.
The origin of that bit, initial member population, and the full member-state
transition sequence remain open.

## Transition into callback state 4

State 3 dispatches to `0x003F6DC0`. When actor field `0x5C` equals 1, the
handler requires bit `0x400` in actor field `0x64` before progressing. It
resolves actor field `0x74`, copies its low byte to `0x00239530`, and tail-calls
`0x003F65E0(actor, 4)` at `0x003F6E3C`. Helper `0x003F65E0` writes the new state
to actor offset `0x58` and clears offsets `0x5C` and `0x60`. An alternate path
for field `0x5C == 0` checks other source fields; its complete transition
conditions remain to be cataloged.

Function `0x003F7C40` is a producer of the `0x400` bit: it ORs that bit into
actor field `0x64` and stores its third argument in field `0x74` when the
signed argument is less than 9; otherwise it stores `0xFF`. The signed
comparison does not itself exclude negative arguments. The initializer stores
table address `0x002F2720` at actor offset `0x2C`. The table contains these
three-word records, followed by zeros:

| Table address | Identifier | Function pointer | Third word |
| --- | --- | --- | --- |
| `0x002F2720` | `0x0075000E` | `0x003F7BE8` | 0 |
| `0x002F272C` | `0x00750008` | `0x003F7C00` | 0 |
| `0x002F2738` | `0x00750010` | `0x003F7C40` | 0 |
| `0x002F2744` | `0x0075000A` | `0x003F7C70` | 0 |

The sender and forwarding path for identifier `0x00750010` are described
below. These field writes and table values do not by themselves establish a
menu action or permit a gameplay name for the tested bit.

## Disc 2 title cache references to the MGO ELF path

Disc 2 `MGS/STAGE_2.DAT` entry 9 is `title_disc2`, with archive-relative page
range `[0x17C1000, 0x1A23000)`. Its type-`0x02` block starts at page offset
`0x10F000`; decrypting and inflating it yields `0x1A80F0` bytes. The cache
offsets below are relative to that inflated block. The stage-page decrypt and
inflate steps follow `tools/extract_elf.py`; runtime tag dispatch is at
`0x00103050` in `src/main/auto/boot_00100000.c`.

Zero-based tag 46 is key `0x02180720` at cache offset `0x195990`; the next tag
is the end marker at `0x1A80F0`. This GCX resource therefore occupies
`[0x195990, 0x1A80F0)`. Shared boot `0x00100390` in
`src/main/auto/boot_00100000.c` calls the type-2 handler
initializer `0x00125AC0`. That initializer registers callback `0x00125A70`
and sets the expected hash to `0x180720`. The callback invokes parser
`0x00124C80` only when the low 24 bits of the resource key match
`0x180720` (`src/main/auto/vm_gfx_00120000.c`).

The four dwords equal resident address `0x00205200`, which holds the path
`cdrom0:\MGS\NET\MGS3_N.ELF;1` in the Disc 2 main image. The path is also
listed in `symbols/subsystems.json`. These dwords are outside GCX resource
`0x180720`; the tag table places them in type-3 payloads:

| Cache offset | Tag key | Payload span | Payload-relative ref offset |
| --- | --- | --- | --- |
| `0xA5D19` | `0x03FF53E1` | `[0xA2C00, 0xAD500)` | `0x3119` |
| `0xC667C` | `0x0305CB73` | `[0xAD500, 0xD3B80)` | `0x1B17C` |
| `0x12271C` | `0x033EC511` | `[0x118480, 0x162980)` | `0xA29C` |
| `0x147D20` | `0x033EC511` | `[0x118480, 0x162980)` | `0x2F8A0` |

The type-3 callback `0x00126F68` in
`src/main/auto/vm_gfx_00120000.c` sets the record base to payload `+0x20`.
`fcn_00127FA8` reads the count at payload `+0x10` and walks that many records
with a `0xA0`-byte stride. The callback reads payload-header dwords at `+0x18`
and `+0x1C`, adds the payload base to each separately, and passes the two
resulting source pointers into the GS packet path. The retail payload values
are recorded below as payload-relative source offset pairs; the source does
not treat the pair as an interval. Record-array bounds are
`[0x20, 0x20 + count * 0xA0)`. This is separate from the record-relative `+0x1C`
field read by `fcn_00127F38`.

| Tag key | Count at `+0x10` | Record array | Payload-relative source offset pair (`+0x18`, `+0x1C`) | `0x00205200` refs |
| --- | ---: | --- | --- | --- |
| `0x03FF53E1` | 14 | `[0x20, 0x8E0)` | `0x900`, `0x8900` | `+0x3119` |
| `0x0305CB73` | 10 | `[0x20, 0x660)` | `0x680`, `0x24680` | `+0x1B17C` |
| `0x033EC511` | 59 | `[0x20, 0x2500)` | `0x2500`, `0x3C500` | `+0xA29C`, `+0x2F8A0` |

All four refs are outside their record arrays and occur in type-3 payload
data. Their individual type or semantic meaning is not established.

Shared boot `0x00100390` calls `0x00145828` to register type 3 with callback
`0x00126F68` (`src/main/auto/collision_00140000.c` registers it;
`src/main/auto/vm_gfx_00120000.c` defines it). Tag dispatch `0x00103050` sends
each payload span to `res_dispatch_load`. The type-3 callback builds a graphics
resource record and passes it to `0x00127FA8` in `vm_gfx_00120000.c`. The four
dwords are opaque
fields in those payloads. Their use as path values, executable references, or
an MGO launch action is not established.

## Title generic launch edge

Title function `fcn_00382DF8` calls shared-main
`func_0x00103C80(uVar3, iVar6)` (`src/disc2_stages/title_disc2/auto/stage_00380000.c`).
The raw shared-main CFG reaches `LoadExecPS2` at `0x001040F8` from this helper
when its startup and protocol waits complete. The title callback's first
argument comes from `func_00100A90(func_001246B8())`; table index 2 resolves to
`cdrom0:\MGS\NET\MGS3_N.ELF;1`. The raw exec arguments and guards are detailed
in [Title launch path](title_launch.md).

The separate watchdog caller `fcn_00104648` calls `fcn_00103C80(0, 0)` only
when `func_0x001175F8() != 1`, `0x002525A8 == 0xF09`, `0x001C5F94 == 0`,
`func_0x00100AA8() == 0`, and the prior value of `0x001C5F98` is greater than
`0x14` (`src/main/auto/boot_00100000.c`). These conditions guard that watchdog
call site only; `fcn_00382DF8` calls the helper directly. Raw CFG reachability,
arguments, and remaining title-selection gap are documented in
[Title launch path](title_launch.md).

The extracted title ELF has one `PT_LOAD` entry with `p_offset = 0x1000` and
`p_vaddr = 0x00266C00`. The sole dword `0x00382DF8` is at ELF file offset
`0x11EC`, which maps to title VA `0x00266DEC` under that segment. The literal
`ONLINE MODE` is at ELF file offset `0x27B210`, which maps to title VA
`0x004E0E10`. These raw ELF locations do not establish that the menu item
selects the callback or index 2. The exact unresolved edge is the title menu
selection state to the callback and selection index; see
[Title launch path](title_launch.md). Runtime completion of the helper's
startup and protocol waits is also not established by static data.
