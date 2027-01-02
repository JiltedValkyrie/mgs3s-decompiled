# MGO resident startup and stage entry

[Metal Gear Online index](../metal_gear_online.md)

This page records the resident worker's boot-time stage request. It separates
that request from the later `ntmenu2` route to `n001a` and records the title
GCX callback path. The [title launch](title_launch.md) identifies the static row selection.

## Title row text and callback registration

The title page has the label `ONLINE MODE` at title ELF file offset `0x27B210`
and VA `0x004E0E10`. Its display-table reference is at file offset `0x11094`
and VA `0x00276C94`.

The title ELF `PT_LOAD` maps file offset `0x1000` to VA `0x00266C00`. The stage
header at file offset `0x100C` / VA `0x00266C0C` points to the character table
at VA `0x00266C18` (file offset `0x1018`). It has 63 entries before the
null-function sentinel at file offset `0x1210` / VA `0x00266E10`. Entry 58 at
file offset `0x11E8` / VA `0x00266DE8` stores hash `0x00E7A1D7` and function
pointer `0x00382DF8`.

`stage_overlay_init` takes the table pointer from the stage header,
`stage_chara_count` counts entries to the sentinel, and `stage_find_chara_fn`
binary-searches the sorted hash/function pairs
(`src/main/stage_loader.c`, `0x00104A40`–`0x00104AD0`). This proves title
character-table registration of `fcn_00382DF8` under `0x00E7A1D7`.

## GCL command and index argument

The shared-main command table registers hash `0x082BC9` to `cmd_082bc9` at
`0x0011A958`. In `orig/main_00100000.elf`, `PT_LOAD` maps file offset `0x1000`
to VA `0x00100000`; the hash and function pointer are at file offsets
`0xD76A8` / `0xD76AC` and VAs `0x001D66A8` / `0x001D66AC`. The command-list
node at file offset `0xD76D8` / VA `0x001D66D8` has count 7 and points to the
entries at `0x001D66A0`. `fcn_0011AB50` links the node into the list at
`0x00219290`. Shared startup `fcn_00100390` calls `fcn_00104458`, which calls
`fcn_0011AB50` (`src/main/auto/boot_00100000.c`; raw call at VA `0x00100494`,
file offset `0x1494`). `gcl_find_cmd_entry` walks the linked nodes and their
entries (`src/main/gcl_ops.c`).

The title page's type-2 GCX span is `[0x195990, 0x1A80F0)` under key
`0x02180720` (title page tag 46). The extracted GCX is `0x12760` bytes and has
72 procedure entries. Its main-offset word at file offset `0xB3B0` is
`0x729F`, placing the main block at `0x12653`. Procedure 57 has table value
`0x70C3` and starts at file offset `0x12477`. Its two `cmd_082BC9` commands
are:

| GCX offset | Bytes | Meaning |
| ---: | --- | --- |
| `0x12479` | `69 C9 2B 08 04 06 1F 05 BF 00` | `cmd_082BC9`, name hash `0x00BF051F` |
| `0x12483` | `6D 0D C9 2B 08 05 06 D7 A1 E7 C3 52 76 C2` | `cmd_082BC9`, name hash `0x00E7A1D7`, `Small(2)`, option `v=1` |

`gcl_exec_command` reads the command hash and argument length
(`src/main/gcl_helpers.c`, `0x001248D8`). `cmd_082bc9` reads the name hash,
resolves its title character function, and calls it
(`src/main/gcl_stage.c`, `0x0011A958`). `gcl_parse_value` interprets any tag
with `(tag & 0xC0) == 0xC0` as `(tag & 0x3F) - 1`, advancing by one byte
(`src/main/gcl_vm.c`, `0x00123FA0`). Thus `0xC3` itself encodes integer 2.
After `cmd_082bc9` consumes the name hash, `fcn_00382DF8` reads this next
integer from the GCL cursor and passes it to `func_00100A90`
(`src/disc2_stages/title_disc2/auto/stage_00380000.c`, `0x00382DF8`). If this
procedure block executes, the callback uses path-table index 2. The title GCX
main block and all 72 procedure blocks contain no static `CALL 57`, so the
[title launch](title_launch.md) describes the indirect callback.

Index 2 resolves to `cdrom0:\MGS\NET\MGS3_N.ELF;1`. Shared-main loader
`0x00103C80` can reach `LoadExecPS2` at `0x001040F8` after its readiness,
protocol, request, and synchronisation checks. Runtime completion of the loader guards remains open.

Checked sources: raw
[`title_disc2.elf`](../../../orig/disc2/stages/title_disc2.elf),
[`main_00100000.elf`](../../../orig/main_00100000.elf), title GCX tag
`0x02180720`, [`stage_loader.c`](../../../src/main/stage_loader.c),
[`gcl_stage.c`](../../../src/main/gcl_stage.c),
[`gcl_vm.c`](../../../src/main/gcl_vm.c),
[`gcl_ops.c`](../../../src/main/gcl_ops.c), and
[`stage_00380000.c`](../../../src/disc2_stages/title_disc2/auto/stage_00380000.c).

## `n001a` script callback and player-start boundary

The `n001a` GCX main block passes `(101, 102, 86)` to procedure 40. Procedure
40 calls procedure 41 with `(argument 1, 42, argument 2, argument 3)`. Its
`cmd_082BC9` at GCX offset `0x12C48` carries hash `0x00BF051F`; the `n001a`
native table pair at `f8c687.bin+0x328` maps that hash to `0x00382D80`.
Procedure 41's `cmd_082BC9` at `0x12C73` instead carries hash `0x00367D64`
and `-p=argument 3` (value 102); the native table pair at `f8c687.bin+0x100`
maps it to `0x0040D860`. These are separate callback targets. Their callback
behaviour and the meaning of `-p` remain unknown.

Procedure 41's six mode branches create actor hash `0xC8E303` with callback
values `-s=30`, `-i=44`, `-e=42`, `-n=51`, `-m=101`, and `-j=86`. Procedure
102 contains a conditional `CALL 57`, but no `CALL 102` appears in the GCX
main block or any of its 108 procedures. Procedure 57 creates actor hash
`0xE4B84A` with `-m=argument 2` and `-p=arguments 5, 6, 7`; these values do
not establish a spawn position. The callback's reach to procedure 102,
procedure 57's runtime activation, spawn transform, model identity, and draw
path remain unproven. See
[`stage_selection.md`](stage_selection.md) and
[`member_callback.md`](member_callback.md) for the full script and actor
traces.

## Later static `ntmenu2` route

The `ntmenu2` GCX path is separate from the boot-time `init_n` request below.
Its static main block calls procedure 11, then creates actor hash `0xCCBEFE`
with procedure 13. In the native state-8 callback at blob VA `0x00360B58`
(`orig/disc2/net_stages/ntmenu2.elf`, file offset `0x85B58`), a zero actor
field `+0x38C` is incremented and returns. Only the nonzero branch calls
`0x0034B248(3)` at blob VA `0x00360B90` (file offset `0x85B90`). That helper
dispatches the actor's stored procedure. Procedure 13 case 3 calls procedure
12, which calls procedure 9. Procedure 9 has conditional reuse paths and
calls procedure 6 on its stage-selection path. Procedure 6 case 1 requests
`n001a` only when the selected stage byte is 1. The script is `180720.gcx`,
`STAGE_N.DAT` entry 20,
archive span `[0x056B1000, 0x05A5B800)`. These are static script and native-code
facts. They do not prove a live `init_n` to `ntmenu2` transition, entry into
the nonzero state-8 branch, or the conditional `n001a` request. See
[`stage_selection.md`](stage_selection.md) for the state and property trace.

Native `ntmenu2` call sites in
`src/disc2_net_stages/ntmenu2/auto/stage_002c0000.c` are at wrapper VAs
`0x002E4968` (ELF file offset `0x7ED68`) and `0x002E6EB8` (offset `0x812B8`);
both submit empty requests of type `0x4300`. The call at `0x002EAD68`
(offset `0x85168`) submits an empty request of type `0x4304`. The `0x4305`
parser can fill a `0x2B4`-byte buffer. Inside state-1 callback `0x003601E0`,
blob VA `0x00360300` (ELF file offset `0x85300`) is the response-copy branch.
It runs only after operation `0x16` is complete (`0x001977A0` returns
nonzero) and result query `0x001977B8` returns zero. That branch calls
`0x00194488` and copies `0x2B4` bytes into actor offset `+0x50`. The copy and
request builders do not establish packet purpose or a live path to procedure
6. See [`request_response.md`](request_response.md) for the packet fields.

These offsets use the single `PT_LOAD` segment in
[`ntmenu2.elf`](../../../orig/disc2/net_stages/ntmenu2.elf): file offset
`0x1000` maps to wrapper VA `0x00266C00`, with file size `0x367800`. Thus
`file offset = 0x1000 + (wrapper VA - 0x00266C00)`. This yields `0x7ED68`,
`0x812B8`, and `0x85168` for the three call sites above.

## Outer executable and resident global pointer

The [title launch](title_launch.md) reaches the shared loader's call to
`LoadExecPS2` at `0x001040F8` on the guarded index-2 path. Its arguments
are the selected path at `0x01FE0000`, count 3 and pointer array at
`0x0020CF10`. The following addresses describe what the executable does
if that handoff succeeds.

### `init_n` argument handoff

The title callback `fcn_00382DF8` calls shared-main `fcn_00103C80` with the
selected path and a formatted stack string. The helper prepares three pointer
slots and passes their base to `LoadExecPS2` with count 3:

| Pointer slot | Contents |
| ---: | --- |
| `0x0020CF10` | Pointer to a copy of the string at `*0x0025196C` |
| `0x0020CF14` | Pointer to text formatted from the object at `0x001D6818` |
| `0x0020CF18` | Pointer to the optional title callback text, or an empty string |

The second string uses format `%08X %04X %04X %04X` with values read at
object offsets `+0x08`, `+0x04`, `+0x0C`, and `+0x0E`, in that order. The
pointer at main VA `0x001D6818` (file offset `0x000D7818`) is
`0x00252600`. The main ELF `PT_LOAD` maps file offset `0x1000` to VA
`0x00100000`; `0x00252600` lies in its zero-filled BSS. Startup function
`fcn_00100390` calls `fcn_00104458` at `0x00100494` before the steady loop.
That routine sets object `+0x08` to `0x8000`; offsets `+0x04`, `+0x0C`, and
`+0x0E` remain zero on the traced title path. The title ELF reads BSS-zero
byte `0x002519E0`; no store xref exists on this path, so conditional
`0x08000000` is skipped. Therefore the four-value string is expected to be
exactly `00008000 0000 0000 0000`. This is a static/init-derived expected
input, not a memory capture; the four field meanings remain unverified. The
optional title string is
known: procedure 57 supplies only `v=1`, with no `p` or `m`; callback VAs
`0x00382E84`–`0x00382EA4` in
`decompiled/disc2_stages/title_disc2/sub_00382DF8_00382df8.c` default `s0` to
`0x004DEC20`, whose first byte is NUL. The format at `0x004DEC28` is
`%08X %s`, so it produces exactly `00000001 `, including the trailing space. See
[the title launch trace](title_launch.md#title-callback-arguments).

The EE `LoadExecPS2` syscall contract states that the filename becomes
`argv[0]`, supplied arguments move to `argv[1..]`, and `argc` increases by one.
PS2SDK `ee/kernel/src/exit.c` confirms this in `SetArg`: `_kExecArg[0]` points
to the filename and `_kExecArg[1+i]` points to supplied argument `i`; its
`LoadExecPS2` wrapper passes the argument vector beginning at
`&_kExecArg[1]`. Thus the title call with count 3 and pointer array
`0x0020CF10`, if successful, gives the new executable `argc=4` and this ABI-
proven mapping:

| Resident vector entry | Title source |
| --- | --- |
| `argv[0]` | Filename at `0x01FE0000`, `cdrom0:\MGS\NET\MGS3_N.ELF;1` |
| `argv[1]` | Pointer in `0x0020CF10`, copied from `*0x0025196C` |
| `argv[2]` | Pointer in `0x0020CF14`, formatted from object `0x001D6818` |
| `argv[3]` | Pointer in `0x0020CF18`, optional callback text or empty string |

The first `init_n` main expression at GCX `[+0x33C, +0x350)` calls actor
`0x92EB54` at `+0x343`. The `init_n.elf` actor table maps that hash to
`0x002FE598` (overlay file offset `0x23598`). At that overlay function, the
actor reads the MGO resident argument count at `0x002C6B70` and the
argument-vector pointer at `0x002C6B6C`. When the count is at least 4, it
reads vector entries 2 and 3: entry 2 supplies four hexadecimal values, and
entry 3 supplies one hexadecimal value. The ABI-proven title mapping places
the four-value string at `argv[2]` and the optional callback string at
`argv[3]`. The expected inputs are `argv[2] = "00008000 0000 0000 0000"` and
`argv[3] = "00000001 "` (trailing space). These values are static/init-derived,
not a memory capture. Live `init_n` dispatch and the `ntmenu2` handoff remain
open.

Successful runtime completion of the loader guards remains unverified.

Retail inputs checked: `orig/main_00100000.elf` (`PT_LOAD`, VA `0x001D6818`,
file offset `0x000D7818`, and call at `0x00100494`),
`src/main/auto/boot_00100000.c` (`fcn_00100390`, `fcn_00104458`), and
`orig/disc2/stages/title_disc2.elf` (read at `0x002519E0`).

Sources: the [EE `LoadExecPS2` syscall contract](https://github.com/mlafeldt/ps2rd/blob/master/Documentation/technical/ee-syscalls.txt#L1437-L1486), syscall `0x06`; and [PS2SDK `ee/kernel/src/exit.c`](https://ps2dev.github.io/ps2sdk/exit_8c_source.html#L69-L172), `SetArg` and `LoadExecPS2`.

The Disc 2 file `MGS/NET/MGS3_N.ELF` matches `orig/disc2/net/MGS3_N.ELF`.
Its entry at `0x00886358` calls `0x00886368`. The loader reads the destination
`0x00100000` from `0x008851F8`. It sets the input pointer to `0x00800004`
and input length to `0x851F5` at `0x008863A0` through `0x008863B8`.
Inflating those bytes from file offset `0x1004` gives the full `0x178320`
bytes of the load segment in `orig/disc2/net/mgs3_n_main.elf`.
The loader updates destination word `+4` at `0x00886430`, then loads
the entry pointer from `0x008851FC` and calls it at `0x00886438`.
This pointer is `0x00100024`. The generated inner ELF header instead
names `0x00100008`, where the leading no-ops begin.

In `src/disc2/mgs3_n_main/r5900/vu0_lifted_00100000.c`, the resident
startup clears the range `[0x00278380, 0x002D7F90)` at
`0x00100138` through `0x001001B0`. The instructions at `0x001001B4`
and `0x001001C8` form `0x002802F0` in `a0`. At `0x001001DC` the code
copies this address to the global pointer register `gp` before syscall
`0x3C` at `0x001001E4`.

The worker setup independently supplies this value. Resident `0x00100608`
passes entry `0x00100498` to `0x0017DFC8` at `0x0010065C`.
The call at `0x0017E028` reaches `0x0017DEE0`. In the raw image,
`0x0017DF38` and `0x0017DF40` form `0x002802F0`, and `0x0017DF48`
stores it at thread descriptor `+0x10` in the delay slot of the call
to `0x001F4CE0`. The connection worker setup at `0x0018E8A0`,
`0x0018E8B0` and `0x0018E8BC` sets the same field before the call at
`0x0018E908`. This identifies the initial base for the
[frame table](network_transport.md#xor-key-provenance).

## IOP image readiness and the menu DNAS check

The shared main and the online executable each initialise the PS2 I/O
processor (IOP). Their paths use different images.

- In `orig/main_00100000.elf`, the call at `0x001003C8` enters
  `0x00100518`. The code passes the `MODULES/IOPRP300.IMG` path at
  `0x00205160` to `sceSifRebootIop` at `0x00100538` and polls
  `sceSifSyncIop` at `0x00100548`. Each call repeats on zero.
  `symbols/main_symbols.txt` identifies the targets as `0x001997C8`
  and `0x00199778`.
- In `orig/disc2/net/mgs3_n_main.elf`, the worker at `0x00100498`
  calls `0x00100688` at `0x001004D4`, before the module loader call
  at `0x001004E4`. The first loop calls `0x001FDE88` at `0x001006A8`
  with the `MODULES/DNAS300.IMG` path at `0x00229470`. It retries on
  zero. The helper prefixes the path with `rom0:UDNL ` from `0x00278210`
  and calls `0x001FDCB8` at `0x001FDF7C`. The second loop calls
  `0x001FDE38` at `0x001006B8` until it returns nonzero. The helper
  checks bit `0x40000` of the value from `0x001F52F0(4)` (syscall
  `0x7A`). See `src/disc2/mgs3_n_main/auto/stage_00100000.c` and
  `src/disc2/mgs3_n_main/auto/stage_001c0000.c`.

A separate check runs in the menu code. The following addresses use
the `ntmenu2.elf` payload base `0x002DC000`. The call at `0x003504A4`
enters `NewOLMDnasCheck` at `0x003517F8` (name at `0x00610960`).
It registers update `0x00351490` and calls `0x00351668`. Initialisation
sets the check actor's state at `+0x48` to zero at `0x00351774`.
The call at `0x003517C8` enters `NewDnasConnect` at `0x0036BC98`
(name at `0x00611E20`) and saves the returned handle at check actor
`+0x58`. The connection actor uses update `0x0036B9E8`. This update
polls `0x0031C5F0` at `0x0036BA24` in states 0 and 1.

After its guards, the check actor dispatches state 0 through table
`0x00610924` to `0x003514FC`, which calls `0x00350B38`. This routine
passes the saved handle and query 1 to resident `0x00122778`.
For a valid handle, `0x001225B0` checks the message table at actor
`+0x2C` and calls the handler at `0x00122624`. The connection actor's
table at `0x002DC148` points to `0x0036BB00`. For query 1 this handler
writes 1 to `0x002C7758` while connection state `+0x44` differs from 3.
In state 3 it writes the result from connection actor `+0x40` instead.
The check routine reads that word at `0x00350B6C`. Value 1 takes the
pending branch. Zero selects check state 3 at `0x00350BD8`. Other
results reach `0x00350C08` and select check state 1 at `0x00350C18`.

### Connection result and port check

These are static branches in the PAL Disc 2 overlay, with separate state fields
for each actor. The [Disc 2 manifest](../../../symbols/disc2_manifest.json)
identifies the local images. For `orig/disc2/net_stages/ntmenu2.elf`, use
`file offset = 0x1000 + payload VA - 0x002DC000`.

The ISO's `MODULES/DNAS300.IMG` starts at sector 5,002 and spans 282,513 bytes.
Its ROMDIR lists the same 16 ELF module names as `MODULES/IOPRP300.IMG`.
The sizes differ for `CDVDMAN`, `CDVDFSV` and `EESYNC`. No entry is named
DNAS. The reboot and sync calls above do not identify a DNAS service or
establish which module handles an authentication request.

In the menu overlay, `NewDnasConnect` calls initialiser `0x0036BB80` at
`0x0036BD50`. On the asynchronous path the calls at `0x0036BC68` and
`0x0036BC78` target `0x0031BE38` and `0x0031C948`. A negative return ends
the attempt in connection state 3. The constructor also has a path that
takes an initial result from its caller. The active path depends on the
root actor's configuration. A zero result alone cannot prove a live exchange.

- Connection states 0 and 1 poll `0x0031C5F0`. This copies 16 bytes from
  `0x003141F0`, restoring the caller's word at `+0x0C`. A negative return
  ends the attempt in state 3. An unchanged block leaves the poll pending.
- For a changed block, status 5 stores result zero. Status 6 or 7 copies
  the word at `+4` into the result. Message 2 in state 0 calls `0x0031C4D8`
  and selects state 1. Status 2 in that state stores `-601`. These three
  terminal cases select state 2 at `0x0036BA54`, `0x0036BA7C` or `0x0036BAA0`.
- State 2 calls `0x0031C1E0` at `0x0036BAE0`. A negative return replaces
  the saved result before state 3 makes it available to query 1.

The check actor handles the result separately. State 1 advances to 2 at
`0x00350C50`. State 2 uses the error tables at `0x006105F8` and `0x00610700`
or a range check to select a dialogue in state 13. For example, `-601` maps
to 510 or 534. Entries 510 and 534 in the 58-entry dispatch table at `0x00610830` lead to
state 5, which sets bit 0 at check actor `+0x4A`. On retry, state 6 then
recreates `NewDnasConnect` at `0x0035130C` and returns to state 0.

On result zero, check state 3 sends message 1 to `NewOLMPortCheck` at
`0x00350E00`. The root created this actor at `0x0034AECC` and stored its
handle at `+0x2A0`. State 4 polls message 4 at `0x00350E70`. Table
`0x00612198` selects handler `0x0036E190`, which reports 1 while bit
`0x100` at port actor `+0x30048` is set, then returns `+0x3004C`.

| Port result | Check actor response |
| --- | --- |
| 1 | Wait in state 4. |
| 0 | Select state 11 at `0x00350EA4`. |
| 2 | Show dialogue 518 via `0x00610820` and state 13. |
| 3 | Show dialogue 519 and select state 14 at `0x00350F38`. |

State 14 can move to 11 after acknowledgement of 519 at `0x0035118C`.
This warning belongs to the port check. The DNAS error tables do not
contain 519.

### Agreement and account handoff

1. Check state 11 calls `NewOLMAgreement` at `0x00350F84`. Its initialiser
   selects a policy path via `0x00351998`, including `text/policy_eu_en.txt`
   at `0x00610970`. It calls `HTTP_GetdocStart` at `0x00352404` and saves
   the handle at `+0x40`. The name at `0x00612650` identifies `0x00371B58`.
2. Agreement table `0x00610A48` dispatches the state at `+0x12048`.
   State 0 polls the handle at `0x00351A60`. Result `0x83000000` waits,
   zero selects state 1 and other results enter error handling. In state 1,
   a positive return from `0x00375408` with selection `+0x12050` equal to
   zero selects state 6 at `0x00351C0C`.
3. State 6 calls `NewOLMAccount` at `0x00351F54`. Its update at `0x00354C80`
   dispatches the state at `+0x844E` through table `0x00610DD0`.
   The [account and slot 0 path](network_transport.md#slot-0-service-selection)
   can then reach request `0x2005` if the menu and connection checks succeed.

The trace establishes conditional calls only. It does not establish a
working DNAS endpoint, a compatible authentication service, the origin of
any DNAS service keys, a successful policy download or a live slot 0 request.
The [resident frame table](network_transport.md#xor-key-provenance) concerns
MGO transport. Its contents do not identify DNAS authentication material.

See [service and lobby gates](service_auth.md) for the resident state checks,
policy suffixes and the connection actor slot changes.

## Worker startup

The inner `mgs3_n_main.elf` image has entry address `0x00100008` in
[`symbols/disc2_manifest.json`](../../../symbols/disc2_manifest.json). Its
lifted startup at `0x00100254` calls `0x00100608` in
[`vu0_lifted_00100000.c`](../../../src/disc2/mgs3_n_main/r5900/vu0_lifted_00100000.c).
Resident function `0x00100608` creates a worker with entry address
`0x00100498` in
[`stage_00100000.c`](../../../src/disc2/mgs3_n_main/auto/stage_00100000.c).

The raw worker in
[`mgs3_n_main.elf`](../../../orig/disc2/net/mgs3_n_main.elf) calls `0x00104650`
at address `0x001005CC`. The instruction is `0x0C041194`, a direct JAL. The
ELF load segment maps file offset `0x15CC` to that virtual address. The same
worker calls network bootstrap `0x001007B0` at
`0x001004E4`; its module inputs are listed in
[`network_transport.md`](network_transport.md). There are no conditional
branches between the worker entry and the `0x00104650` call.

## Boot-time `init_n` request

Function `0x00104650` calls `0x001070B8(0, 0x0026C2A0)` at `0x001046F0` and
`0x00106F40(0x0026C2A0)` at `0x001046F8`. The resident string at
`0x0026C2A0` is `init_n`.

`0x00106F40` creates a stage request object with update callback
`0x00106E78`. Its `0x00106EF8` path calls `0x00101C60` with the requested stage
name. That routine looks up the name through `0x001016C0` and starts the
`STGDEC` worker through `0x001013A0`, with entry address `0x001011D8`. The
Disc 2 manifest lists `init_n` as zero-based `STAGE_N.DAT` entry 1 and records
its extracted image as
[`orig/disc2/net_stages/init_n.elf`](../../../orig/disc2/net_stages/init_n.elf).

The archive and resident code identify the first actor that the `init_n` main
script can call. The scheduler timing and the later stage choice remain open.

## Asynchronous loader queue and open overlay handoff

`0x00106F40` registers update callback `0x00106E78` and second callback
`0x00106ED0` on a resident request object (`stage_00100000.c`). The callback
`0x00106EF8` sets request flag `+0x48`, starts `0x00101C60` with the stage
name, and stores its returned parser handle at `+0x40`. `0x00106E78` polls
`0x00101DD0` while `+0x48` is set; it clears that flag only when the poll
returns zero.

After that polling phase, `0x00106E78` either unlinks the request with
`0x00122808` and queues it with `0x00122890`, or stores callback address
`0x00122B38` in the request's callback slot, depending on the request flags
and `+0x20` link. `0x00122808` resets the request's list links;
`0x00122890` links it into the queue maintained at `0x00286080` and
`0x00286090`. Scheduler `0x00122E00` sweeps the queue headed by `0x00286080`
and calls manager `0x001228B0` for each request. The manager saves request
`+0x14`, replaces request `+0x04` with global `0x002859B0`, then invokes the
saved completion pointer. For this request, `+0x14` is `0x00106ED0` from the
`0x00122980` registration call. If the manager's flag checks pass, it may then
invoke the current `+0x04` value.

Initialisation at `0x00121720` calls `0x00122568(0x00121BC0)`;
`0x00122568` stores that value in global `0x002859B0`. The conditional `+0x04`
call in `0x001228B0` therefore reaches `0x00121BC0` after the saved completion
callback. The `0x00121BC0` body resolves the allocation header through
`0x00121B00`, decrements its reference count, marks the block released, and
returns or merges the block into the allocator free lists when the count reaches
zero. In the completion callback, `0x00101E18` also calls `0x00121BC0` with the
parser handle from request `+0x40`; after that callback returns, `0x001228B0`
calls it with the request object. It is an allocator release routine, not a
stage callback. The request flags passed to `0x00122980` are
`0x300000000000000`, so the manager's `0x8000` and `0x4000` tests do not block
the request release call.

Raw code at `0x00106ED0` loads the request's `+0x40` parser handle, calls
`0x00101E18` to clean it up, and stores 1 at global `0x002C6B7C`. The
generated C does not split `0x00106ED0` into a separate function. The
`0x00106EF8` request setup clears the same global before starting another
parse. Raw instructions show the flag consumer's callback path. At
`0x00104674`, `0x00104650` sets `s1` to the fixed resident record at
`0x0027C730`. It loads `a1` from `0x0026C2A8`, passes `0x00104508` in `a2`,
and passes zero in `a3` to `0x00122980` at `0x001046C8`; the delay slot passes
the record in `a0`. It then clears record `+0x44` at `0x001046D8` and `+0x40`
at `0x001046E8`, before starting the separate `init_n` loader request through
`0x00106F40` at `0x001046F8`. The loader request is allocated inside
`0x00106F40` by `0x00122BD8(0x50, flags)` and registered separately. Its
`+0x40` stores the parser handle; the fixed record's `+0x40` is a 32-bit poll
state.

The registered callback at `0x00104508` calls `0x00104470` at `0x00104518`,
then reads fixed record `+0x40` at `0x00104520`. When that state is zero, the
branch at `0x00104524` reaches `0x00104630`, which calls `0x00104768` with the
record pointer in `a0`. If `0x00104768` returns nonzero, the branch at
`0x00104638` returns to the retry path at `0x00104538`; the registered update
callback polls again on a later scheduler pass through `0x00122F58`. If it
returns zero, the delay slot at `0x00104648` stores 1 to fixed record `+0x40`
before control returns to `0x00104534`.

In `orig/disc2/net/mgs3_n_main.elf`, subtract `0xFF000` from each resident
address for its file offset. At `0x00104784` the poll sets `s0` to the flags
at `0x002C6B78`. The load at `0x00104788` reads the completion word at
`s0 + 4` (`0x002C6B7C`). The poll at `0x00104768` returns 1 while that word
is zero. Request setup at `0x00106EF8` clears completion at `0x00106F18`.

Once the completion callback sets the word, the poll clears the flags at
`0x002C6B78`. Both stores at `0x001047A0` and `0x001047AC` have instruction
word `0xAE406B78`. The poll calls `0x00103738`, `0x00125D80`, `0x0011F9B0`,
`0x00116260`, `0x0011B6D8` and `0x00125F20`, then returns zero.
`0x00125F20` parses from `0x00288CFC` into the `0x0023A4A8` data context. Its
direct call at `0x00125F40` is raw word `0x0C0497A4` at ELF file offset
`0x26F40`, targeting `0x00125E90`. For tokens in its `0x60` class,
`0x00125F58` calls `0x001257F0`. That function looks up the 24-bit token in
the list at `0x00288D10`, loads a descriptor's handler at `+4`, and calls it
indirectly. The raw handler load is word `0x8E220004` at `0x00125858` (file
offset `0x26858`); the raw `jalr` is word `0x0040F809` at `0x00125864` (file
offset `0x26864`).

`0x00104650` calls `0x0011BA68`, which links the seven-entry table at
`0x0023A340` into the list headed by `0x00288D10`. The table is present in the
MGO inner ELF at file offset `0x13B340`:

| 24-bit token | Handler |
| ---: | ---: |
| `0x37C884` | `0x0011B720` |
| `0x082BC9` | `0x0011B870` |
| `0x6592A7` | `0x0011B800` |
| `0x6BB005` | `0x0011B920` |
| `0x3BD490` | `0x0011F470` |
| `0x3822C7` | `0x0011B970` |
| `0xCCBDE3` | `0x0011B9E8` |

For token `0x37C884`, handler `0x0011B720` runs only when
`0x00118170` returns zero. It reads a parsed string through `0x00125650`,
copies a non-empty value to the context string at `*(0x0023A4B8) + 0x24` via
`0x001070B8`, and sets bit `0x1` in `0x002C6B78`. If option `-r` is present,
it passes that parsed value to `0x00107058`; the helper writes the value at
`*(0x0023A4B8) + 0x14` and sets `0x002C6BD8` when it detects a change. Neither
copy helper calls the stage loader directly.

The flag reader `0x001049D0` has a conditional route to stage-request setup
`0x00106F40`. It must pass the `0x00106658` / `0x00106CF8` state checks, and
bit `0x40` of `0x002C6B78` must be clear. On that route it reads the selected
context string through `0x001070D8`, passes the string and stack context to
`0x001EEFE8`, calls `0x001237E8` with that same context, and then calls
`0x00106F40` with the context. Raw instruction `0x00104A88` (file offset
`0x5A88`, word `0x0C041C36`) calls `0x001070D8`. Instruction `0x00104A90`
(file offset `0x5A90`, word `0x0040282D`) moves its returned `v0` value to
`a1`. Instruction `0x00104A94` (file offset `0x5A94`, word `0x0C07BBFA`)
calls `0x001EEFE8`; its delay slot at `0x00104A98` (file offset `0x5A98`,
word `0x03A0202D`) sets `a0` to `sp`. At
`0x00104B14` / `0x00104B18` (file offsets `0x5B14` / `0x5B18`, words
`0x0C041BD0` / `0x03A0202D`) they pass the same stack context as `a0` to
`0x00106F40`.

The registered callback calls `0x001049D0` before `0x00104768`: the raw JALs
at `0x00104618` and `0x00104630` are words `0x0C041274` and `0x0C0411DA` at
file offsets `0x5618` and `0x5630`. Thus a parser handler reached from the
later call cannot have its new state consumed by the earlier call in the same
callback invocation. This proves a static handler-string-to-stage-request
route, but not a live handoff for a specific completion.

Sources: `src/disc2/mgs3_n_main/auto/stage_00100000.c` at
`0x00104768`, `0x00106E78`, `0x00106EF8`, `0x00106F40`, `0x00104650`,
`0x00121720`, `0x00122568`, `0x00122808`, `0x00122890`, `0x001228B0`,
`0x00122E00`, `0x00122F58`, `0x001049D0`, `0x0011B720`, `0x0011BA68`,
`0x001257A0`, `0x001257F0`, `0x00125F20`, and `0x00125F58`;
`src/disc2/mgs3_n_main/r5900/shimmed_00100000.c` at `0x00107058`,
`0x001070B8`, `0x00121BC0`, and `0x00122980`; raw instructions in
[`mgs3_n_main.elf`](../../../orig/disc2/net/mgs3_n_main.elf) at
`0x00104518`-`0x001046F8`, `0x00104618`, `0x00104630`, `0x00104A88`-
`0x00104A98`, `0x00104B14`-`0x00104B18`, `0x00125858`-`0x00125864`,
`0x00125F40`, and
`0x00106ED0`-`0x00106EF4`.

## Disc 2 entry 1 and the first `init_n` actor

The [Disc 2 manifest](../../../symbols/disc2_manifest.json) names entry 1
`init_n`. Its byte range in `MGS/NET/STAGE_N.DAT` is `[0x30F800, 0x414000)`.
Section offsets below refer to the archive. Tag offsets refer to the inflated
section. The [stage extractor](../../../tools/extract_elf.py) returns the type-1
payload. The [Disc 2 wrapper](../../../tools/extract_disc2.py) supplies the ELF
header and the synthetic base `0x00266C00`.

| Section start | Section marker | Tag index | Tag | Inflated offset | Bytes |
| ---: | ---: | ---: | ---: | ---: | ---: |
| `0x310000` | `0x7F010000` | 2 | `0x01165D27` | `0x0` | `0x268000` |
| `0x40F800` | `0x7F000002` | 7 | `0x02180720` | `0x12380` | `0x4D0` |

The first payload matches [`init_n.elf`](../../../orig/disc2/net_stages/init_n.elf)
at file offsets `[0x1000, 0x269000)` byte for byte. The resident parser compares
the section marker at `0x00102158` and calls `0x00101BD0` at `0x00102170` with
destination `0x002DC000`. The following tag `0x7E0FF0BF` selects the compressed
path at `0x00101C24`. Worker `0x001011D8` calls `0x00100EB8` at `0x00101294`,
which sets the output pointer at `0x00100F7C` and calls `0x0017F498` at
`0x0010106C`. Overlay runtime VA equals `0x002DC000 + file offset - 0x1000`.
For [`mgs3_n_main.elf`](../../../orig/disc2/net/mgs3_n_main.elf), resident file
offset equals VA minus `0x000FF000`.

On the completion path, `0x001047C0` calls `0x00103738`, which calls
`0x00104C18` at `0x00103758`. The overlay header at file offset `0x1000` holds
the load address, BSS bounds `[0x00543DF0, 0x0054ED9C)` and actor table pointer
`0x002DC018`. The resident routine clears that BSS range, stores the table
pointer at `0x002C6C08` and writes the count from `0x00104BE0` to `0x00229538`.
The table contains 11 entries before the zero function pointer.

The worker calls `0x001269D8` at `0x00100578`. It registers type 2 handler
`0x00126988` at `0x00126A0C` and selects script ID `0x180720` at `0x00126A20`.
Parser call `0x00102500` reaches `0x00123710`, which looks up the type and calls
its handler at `0x00123788`. The low 24 bits of tag `0x02180720` match that ID,
so `0x001269AC` calls `0x00125B98`. The following offsets are relative to the
1,232-byte `init_n` script `180720.gcx`.

### PAL init_n GCX layout

The five little-endian words at `+0x04` through `+0x14` give offsets from the
first block tag at `+0x38`. Each body ends just before the next tag or, for
procedure 5, the main size word. The end offsets below are exclusive.

| Procedure | Table value | Tag offset | Tag | Body start | Body end |
| ---: | ---: | ---: | ---: | ---: | ---: |
| 1 | `0x000` | `+0x038` | `0x8E` | `+0x03B` | `+0x24B` |
| 2 | `0x213` | `+0x24B` | `0x8D` | `+0x24D` | `+0x29E` |
| 3 | `0x266` | `+0x29E` | `0x8D` | `+0x2A0` | `+0x2FE` |
| 4 | `0x2C6` | `+0x2FE` | `0x8D` | `+0x300` | `+0x333` |
| 5 | `0x2FB` | `+0x333` | `0x81` | `+0x334` | `+0x335` |

The unaligned little-endian word at `+0x335` is `0x18C`. It counts the
three-byte header at `+0x339` and the `0x189`-byte main body at
`[+0x33C, +0x4C5)`. The resident parser locates the block as follows.

The first main expression spans `[+0x33C, +0x350)`. Its destination operand
at `+0x33E` is `0x19100010`. The nested command at `+0x343` spans ten bytes.
Tag `0x69` precedes command hash `0x082BC9` (`C9 2B 08` at `+0x344`). The
actor hash is `0x92EB54` (`54 EB 92` at `+0x349`). Assignment `B6` at `+0x34E`
precedes the expression terminator at `+0x34F`. The next command starts at `+0x350`.

1. `0x001258A8` scans to the sentinel at `+0x18`. The base at `+0x1C` plus
   `0x18` gives `+0x34`. The word there gives the main cursor
   `+0x34 + 8 + 0x2FD = +0x339`, stored at `0x00288CFC` by `0x00125D6C`.
2. `0x00125F20` reads `8E 89 01` via `0x00124DE8`. Main starts at `+0x33C`
   with expression `3D 12`. The nested block at `+0x342` begins with `8B`.
   The evaluator calls `0x00126B58` at `0x00126014` and enters the nested
   block through `0x00125E40` at `0x00126C74`.
3. Bytes `69 C9 2B 08 04 06 54 EB 92 00` at `+0x343` select command
   `0x082BC9` and actor hash `0x92EB54`. Handler `0x0011B870` reads the hash
   and calls `0x00104C70` at `0x0011B898`. It searches the installed table via
   `0x00125A40`. The pair at overlay file offset `0x1048` (VA `0x002DC048`)
   maps that hash to `0x002FE598` (file offset `0x23598`). The nonzero lookup
   reaches `jalr v0` at resident VA `0x0011B8D0` (file offset `0x1C8D0`).

## Conditional `init_n` request for `ntmenu2`

The `init_n` main block contains an `if` at GCX `+0x473` with command
`0x000D86`. The table at resident VA `0x0023A4C8` maps it to `0x00126D28`.
The condition at `+0x479` is `37 19 10 00 14 C1 AC A0`. The operand decoder
at `0x001262E8` selects base `0x00288D18` plus `0x14`. The type-9 entry at
`0x0026CC74` selects `0x0012621C`. Four byte loads assemble the full 32-bit
word at `0x00288D2C` and `0x00126250` stores it in the expression result.
Token `C1` gives zero at `0x00124F04`. Operator `AC` selects
`0x00126AD4` via the table at `0x0026CCA0` and tests for inequality.
Helper `0x00126C98` selects the nested block when the condition is true.
That block contains `65 98 E3 8B 00` at `+0x482`. Command `0x8BE398` maps
to `0x00126E40`, which returns 1. The VM exits on that value at `0x00126064`.

Fallthrough resumes at `+0x48A`. After two actor commands and an expression,
GCX `+0x4A6` contains `6D 1C 84 C8 37`, the stage command `0x37C884`.
The string at `+0x4AE` is `ntmenu2` and option `-r` at `+0x4B6` supplies
`r_menu_n`. The decoded request is `ntmenu2 -r r_menu_n`. The next bytecode
boundary at `+0x4C4` is the main block terminator.

### Source of the branch value

The resident startup loop at `0x00100138` clears the range
`[0x00278380, 0x002D7F90)`. Stage cleanup at `0x001035A8` calls `0x00126A28`,
which jumps to `0x001261C8` to clear `0x400` bytes from `0x00288D18`. The main
script assigns the tested word after startup.

The expression at GCX `+0x33C` stores actor `0x92EB54`'s result at
`0x00288D28` (operand `19 10 00 10`). The expression at `+0x367` uses operand
`19 10 00 14` at `+0x369`. Its nested command at `+0x36E` selects actor
`0x6F7D4D`. The pair at `init_n.elf` file offset `0x1030` maps this hash to
`0x002FD8E8` (file offset `0x228E8`). The actor handler saves the result at
`0x002D0EF4` at `0x0011B8E8`. The nested expression reads it at `0x00126C7C`.
Assignment `B6` at `+0x379` calls `0x001264C0` at `0x00126BF4`. The type-9
write through `0x001263E8` uses table entry `0x0026CC9C` and stores the result
at `0x00288D2C` via `0x00126420`.

Actor call `0x002FD900` passes a stack output pointer to `0x0051E900`. The
helper clears the output at `0x0051E944` and passes it in `a3` to resident
`0x001FD710` at `0x0051E9A8`. The call at `0x001FD718` enters `0x001FD120`,
which requests RPC 6 at `0x001FD2DC` through `0x001F8BF0`. On a successful RPC,
`0x001FD2E8` reads reply word `+4` and `0x001FD2FC` writes it to the output.
The return register receives reply word `+0` at `0x001FD2F8`. The overlay masks
the output with `0xFFFFFFFC` at `0x0051E9C0` and stores it at `0x0051E9CC`.
The actor returns zero for a negative helper status and the masked output
otherwise (`0x002FD908` to `0x002FD918`).

The meaning of the RPC status, the branch value and the scheduled activation
of both overlays remain unverified. A live trace would need to show the `init_n` actor
call, fallthrough at `+0x473`, the state checks in `0x0011B720`, a later call
through `0x001049D0` to `0x00106F40` and dispatch into the `ntmenu2` payload.
Lobby entry remains open.

## `n001a` remains a later selection path

The manifest lists `n001a` as zero-based `STAGE_N.DAT` entry 7. The traced
`ntmenu2` script path to `n001a` is described in
[`stage_selection.md`](stage_selection.md): procedure 6 issues the stage
command only when the selected stage byte is 1. This is a separate, later
selection path. Its execution depends on the later menu state and stage choice.

A raw scan of all 69 extracted ELF files under `orig/disc2` (112,302,588
bytes total) found one direct JAL to `0x00104650`: file offset `0x15CC` in
[`mgs3_n_main.elf`](../../../orig/disc2/net/mgs3_n_main.elf), mapped to VA
`0x001005CC`. No little-endian pointer to `0x00104650` was found in those
files.

The `n001a` string in
[`init_n.elf`](../../../orig/disc2/net_stages/init_n.elf) is at file offset
`0x265AA8`, VA `0x004CB6A8`. The corresponding string in
[`ntmenu2.elf`](../../../orig/disc2/net_stages/ntmenu2.elf) is at file offset
`0x355370`, VA `0x005BAF70`. Both occur in the shared map-name sequence
beginning with `online_map_0`; they do not by themselves prove a stage command
or transition.
