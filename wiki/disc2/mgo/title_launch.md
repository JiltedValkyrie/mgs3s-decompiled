# MGO title launch path

Confirming `ONLINE MODE` on controller row 0 dispatches title GCX procedure 57
with row argument 0. Its callback `fcn_00382DF8` selects path index 2 for
`MGS3_N.ELF`. The static trace establishes the route. The input event and
completion of the resident `LoadExecPS2` guards still need runtime evidence.

## Title callback arguments

`decompiled/disc2_stages/title_disc2/sub_00382DF8_00382df8.c` shows this
sequence:

1. `func_001246B8()` reads the next GCL argument and returns its parsed value.
2. `func_00100A90(value)` uses that value as the path-table index; its returned
   path pointer becomes the first argument to `func_00103C80`.
3. `iVar6` is a stack buffer at `sp - 0xA0`. The title callback formats it
   with `sprintf(iVar6, 0x004DEC28, uVar5, uVar1)` and passes it as the second
   argument.

Procedure 57 supplies only option `v=1`; it supplies no `p` or `m` option.
At title callback VAs `0x00382E84`–`0x00382EA4` in
`decompiled/disc2_stages/title_disc2/sub_00382DF8_00382df8.c`, the absent
string option defaults `s0` to `0x004DEC20`. Its first byte is NUL. The format at
`0x004DEC28` is `%08X %s`, so these callback values format exactly as
`00000001 `, including the trailing space. This is the optional title string
passed in the third title pointer slot.

`func_001246B8()` is `gcl_get_int_arg()` in `src/main/gcl_vm.c`. It reads the
current GCL argument cursor through `gcl_get_next_arg()`, parses one typed
value with `gcl_parse_value()`, advances the cursor, and returns the parsed
value. The extracted title GCX page contains 72 procedures. Procedure 57's
block starts at file offset `0x12477`; its second `cmd_082BC9` begins at
`0x12483` and carries name hash `0x00E7A1D7`, then the one-byte GCL small
integer token `0xC3` (`Small(2)`) and option `v=1`. The byte itself encodes 2;
there is no following integer payload.

The title character table maps hash `0x00E7A1D7` to `fcn_00382DF8`. Shared-main
handler `cmd_082bc9` at `0x0011A958` reads the callback hash, resolves its
title character function, and invokes it (`src/main/gcl_stage.c`). Therefore
procedure 57's static command path passes index 2 to `fcn_00382DF8` if
procedure 57 runs.
The title actor reads the procedure ID from the selected controller row.
This indirect call explains the absence of a static `CALL 57` in the main
block and all 72 procedure blocks.

The title callback calls shared-main `fcn_00103C80(uVar3, iVar6)` directly.
Here `uVar3` is the selected path and `iVar6` is the callback's formatted
stack string. A separate shared-main watchdog caller, `fcn_00104648`, calls
`fcn_00103C80(0, 0)` only under its reset conditions; it is not the title
callback path (`src/main/auto/boot_00100000.c`).

Shared-main `fcn_00103C80` formats four values from the object pointer stored
at VA `0x001D6818` (file offset `0x000D7818` in `orig/main_00100000.elf`).
The main ELF `PT_LOAD` maps file offset `0x1000` to VA `0x00100000`. The
pointer is `0x00252600`, in the load segment's zero-filled BSS. The values are
read in this order:

| Object offset | Format | Proven data |
| ---: | --- | --- |
| `+0x08` | `%08X` | `0x00008000`, set by `fcn_00104458` during startup |
| `+0x04` | `%04X` | `0x0000`, zero-filled and not written on the traced title path |
| `+0x0C` | `%04X` | `0x0000`, zero-filled and not written on the traced title path |
| `+0x0E` | `%04X` | `0x0000`, zero-filled and not written on the traced title path |

`fcn_00100390` calls `fcn_00104458` at `0x00100494` before its steady loop;
that routine sets object `+0x08` to `0x8000`. The title ELF reads the
BSS-zero byte at `0x002519E0`; no store xref exists on the traced path, so its
conditional `0x08000000` is skipped. These values are a static/init-derived
expected input, not a memory capture; the four fields' meanings remain
unverified. The resulting expected `argv[2]` text is
`00008000 0000 0000 0000`. The callback string is proven:
procedure 57 supplies `v=1` with no `p` or `m`; the callback defaults `s0` to
`0x004DEC20`, whose first byte is NUL; and the format at `0x004DEC28` is
`%08X %s`. It therefore passes `00000001 `, including the trailing space, as
the optional callback string to `fcn_00103C80`.

Raw main code at `0x00100A90` returns the dword at
`0x001C5F78 + 4 * index`. The table contents in
`orig/main_00100000.elf` are:

| Index | Pointer | String or state |
| ---: | ---: | --- |
| 0 | `0x0020CDC0` | Runtime contents unresolved |
| 1 | `0x0020CDC0` | Runtime contents unresolved |
| 2 | `0x00205200` | `cdrom0:\MGS\NET\MGS3_N.ELF;1` |
| 3 | `0x00205220` | `cdrom0:\NTCNF\MAIN.ELF;1` |
| 4 | `0x0020CDC0` | Runtime contents unresolved |
| 5 | `0x00000000` | Null |

## Title label and callback evidence

The title ELF `PT_LOAD` maps file offset `0x1000` to VA `0x00266C00`; adjacent
dwords `0x00E7A1D7` and `0x00382DF8` form a character-table pair at file offsets
`0x11E8`/`0x11EC` and VAs `0x00266DE8`/`0x00266DEC`. `ONLINE MODE` is at file
offset `0x27B210` / VA `0x004E0E10`, referenced by the display table at file
offset `0x11094` / VA `0x00276C94` (`fcn_003B9A70`, table base `0x00276C20`).

Disc 2 title page tag 46 is type-2 key `0x02180720`, with inflated GCX span
`[0x195990, 0x1A80F0)`. The extracted GCX is `0x12760` bytes. Its procedure
table has 72 entries; the main-offset word at file offset `0xB3B0` is
`0x729F`, so the main block starts at `0x12653`. Procedure 57 has table value
`0x70C3` and starts at `0x12477`. Its two `cmd_082BC9` commands begin at
`0x12479` and `0x12483`; the latter carries hash `0x00E7A1D7` and `Small(2)`.

## ONLINE MODE label and selection

The English display table at title VA `0x00276C20` (file offset `0x11020`)
holds key and string-pointer pairs. The loop at VA `0x003BE3C4` (file offset
`0x1587C4`) advances by eight bytes. Entry 14, counted from zero, holds key
`0x008152D4` at VA `0x00276C90` (file offset `0x11090`) and the pointer to
`ONLINE MODE` at `0x00276C94`. The seven controller rows use a separate
table at VA `0x00276888` (file offset `0x10C88`) with stride `0x1C`.

The title actor requests layout `0x00324D2E` at VA `0x003B9FE8` to
`0x003B9FFC` (file offsets `0x1543E8` to `0x1543FC`). In `324d2e.la2`,
the descriptor table at `0x38` begins with two 16-bit fields and a 40-byte
header. Descriptors start at `0x64`. The loader adds `0x2C` to the
table base and copies the key to node offset `+0x0C` at VAs `0x00437C00`
to `0x00437C10` (file offsets `0x1D2000` to `0x1D2010`). It advances by
`0x14` for each fixed descriptor at VA `0x00437CCC` (file offset `0x1D20CC`).

- Descriptor `0x348` holds key `0x008152D4`, node 38 and parent 34.
  Its text record at `0x10DC` contains `ONLINE MODE` at `0x1130`. Group 34
  has its descriptor at `0x2F8`. The animation reader resolves track node
  indices at VA `0x00440C54` (file offset `0x1DB054`) through the node table.
- The selection routine reads `actor+0x100` and plays the row's `+0x08`
  animation at VAs `0x003B9C58` to `0x003B9C70` (file offsets `0x154058`
  to `0x154070`). Row 0 holds `0x00A6B9D0` at VA `0x00276890` (file offset
  `0x10C90`). The LA2 entry at `0x4A00` points to animation `0x35E8`.
  Tracks at `0x3610` and `0x3628` target group 34 and its child 35 with
  keyframes `0x2850` and `0x28F8`. All six other rows use `0x2874` and
  `0x291C` for that pair. Only row 0 selects the `ONLINE MODE` group.

## Confirm dispatch

Procedure 56 starts at `180720.gcx` offset `0x1239A`. Both branches supply
option `O` with integer 57 at `0x123BE` and `0x12407`. The character-table
pair at title VA `0x00266D10` (file offset `0x1110`) maps hash `0x008C301C`
to `fcn_003BA1B0`. Its option `O` handler stores the first integer at VA
`0x003BA1DC` (file offset `0x1545DC`) into row 0's `+0x14` slot at VA
`0x0027689C` (file offset `0x10C9C`).

1. The selection loop stores the row at `actor+0x100` at VA `0x003B9E18`
   (file offset `0x154218`). With the selection steady, the input test at
   VA `0x003B9E44` (file offset `0x154244`) calls `fcn_003ACB58` with
   action 0. Success sets `actor+0x110` and `actor+0x108` at VAs
   `0x003B9E60` and `0x003B9E68` (file offsets `0x154260` and `0x154268`).
2. The actor registers its destructor at VAs `0x003BA128` to `0x003BA12C`
   (file offsets `0x154528` to `0x15452C`). After the animation finishes,
   the actor calls `actor_destroy` (`0x00121A08`) at VA `0x003B9D20` (file offset
   `0x154120`). The destructor at VA `0x003B9F18` (file offset `0x154318`) tests
   `actor+0x108` at VA `0x003B9F44` (file offset `0x154344`). On confirm,
   VA `0x003B9F50` (file offset `0x154350`) loads the row into `a1`.
   The call at VA `0x003B9F68` (file offset `0x154368`) loads `a0` in its
   delay slot at VA `0x003B9F6C` (file offset `0x15436C`) from
   `0x00276888 + 0x1C * row + 0x14`. For `ONLINE MODE`, the helper receives
   `a0=57` and `a1=0`.
3. At VAs `0x003B9A30` to `0x003B9A58` (file offsets `0x153E30` to
   `0x153E58`), the helper stores the row at `sp+0x10`, sets the argument
   count to one and points `a1` at the frame on the stack. It calls
   `gcl_call_proc` at `0x00124A50` with procedure 57 and one argument, 0.

## Other title calls

The title GCX main block's `0x000D86` command begins at file offset `0x1268D`.
Its branch block for GCL bit-variable `0x14070DCE` contains `CALL 50` at
`0x126F3`. Procedure 50's table entry is file offset `0xC8`, value `0x6F22`;
its block starts at `0x122D6`. The command at `0x122D8` sets option `U` to
`0x0055B182`, then the block calls procedure 54 at `0x122E9`. That key matches
controller row 3 at VA `0x002768E0` (file offset `0x10CE0`). Option `U`
sets the initial selection. The input test runs later in the title actor.

The title has a separate dynamic procedure call site. `fcn_003BA0C0` calls
`fcn_003B9FB8` at VA `0x003BA150` / file offset `0x154550`. At VA
`0x003B9FD4` / file offset `0x1543D4`, the function loads `arg1+0x100` into
`a1`. Its JAL delay slot at VA `0x003B9FE4` / file offset `0x1543E4` loads
`*0x004F548C` into `a0`; the JAL at VA `0x003B9FE0` / file offset `0x1543E0`
then calls `fcn_003B9A30`. That helper passes `a0` as the procedure argument
to resident `gcl_call_proc` at `0x00124A50`, from VA `0x003B9A58` / file
offset `0x153E58`, and passes `a1` in its GCL argument frame.

This call occurs before `fcn_003B9FB8` maps `*0x004F5484` through
`fcn_003B9AF8` and writes the resulting row index back to `arg1+0x100`.
Therefore that row-index write is not the source of this call's first
argument. No direct writer of `0x004F548C` was found in the title ELF's
`PT_LOAD` instructions or the inspected title source. The referenced address
is outside that ELF's loaded VA range, which ends at `0x004EFC00`, so an
external or indirect initialiser remains possible. Another title overlay,
`src/stages/title/auto/stage_00400000.c`, reads the same address as `f32` at
lines 19355-19356; this does not establish the value or type used by the
Disc 2 title call. The value passed as `gcl_call_proc`'s procedure argument,
its writer/lifetime, and any connection to the `ONLINE MODE` input branch
remain unresolved. No evidence ties this dynamic call to procedure 57.

## Native GCL command registry

Shared-main handler `cmd_082bc9` at `0x0011A958` resolves the next character
hash through the registered title character table and invokes the result.
Title character-table setup registers the `0x00E7A1D7` / `0x00382DF8` pair;
the registration and command-table evidence is recorded in
[`startup.md`](startup.md).

## Raw launch helper and guards

In `orig/main_00100000.elf`, the `PT_LOAD` segment maps file offset `0x1000`
to VA `0x00100000`. At VA `0x001040F8` / file offset `0x50F8`, the bytes
`D2 67 06 0C` encode `JAL 0x00199F48`. The `LoadExecPS2` prologue starts at
file offset `0x9AF48` with `D0 FF BD 27`. File offset `0x99F48` maps to VA
`0x00198F48`.

The raw control-flow graph reaches this call when the title caller passes a
non-null path and the startup and protocol waits complete.

For index 2, `fcn_00103C80` copies the path into `0x01FE0000`. Its raw path
checks have these results:

| Address | Check | Index 2 result and edge |
| --- | --- | --- |
| `0x00103CAC` | First argument is null | False; continue with the supplied path |
| `0x00103D3C` | Second argument is null | False; use the supplied stack string |
| `0x00103D78` | `func_001163F8()` returned zero | Poll again after the `0x800` delay |
| `0x00103D88` | `strstr(path, "CMD")` | No match; request the path through `0x00171650` |
| `0x00103DB0` | Request result ≤ 0 | Error and sleep at `0x001041B8`. Positive results continue |
| `0x00104074` | `strstr(path, "host0:")` | No match; branch to the `"CMD"` test at `0x00104108` |
| `0x00104110` | `strstr(path, "CMD")` | No match. Follow `0x001041AC`, `0x001041A4`, `0x001040E8` |

`func_001163F8()` returns ready only when resident words at `0x001D6540` and
`0x001D654C` are both zero; otherwise the code repeats the poll. Before the
`host0:` / second `CMD` checks, `fcn_00171650(path)` sends the path through
`fcn_001717F0` and returns the resident status word at `0x0021D690`. Its
non-positive result takes the error path. The later synchronisation and IOP
poll loops must also finish before execution reaches the path checks. Raw
reachability does not prove those runtime states occur.

On the index-2 `cdrom0:` lane, the `LoadExecPS2` call receives:

| Register | Value | Source |
| --- | --- | --- |
| `a0` | `0x01FE0000` | Copy of the selected path |
| `a1` | `3` | Counter set at `0x00103D54`; the `host0:`-only decrement loop is bypassed |
| `a2` | `0x0020CF10` | Address of the resident argument pointer cell |

The title stack string is copied into the resident argument buffer before this
call. The static trace connects `ONLINE MODE` to index 2. A runtime trace
would need to show the confirm event, completed waits and successful hand-off
to `MGS3_N.ELF`.

Shared-main `fcn_00103C80` prepares three pointer slots at
`0x0020CF10`, `0x0020CF14`, and `0x0020CF18`. The first points to a copy of
the string at `*0x0025196C`; the second points to the formatted four-value
string above; the third points to the optional title callback string, or an
empty string when the callback passed null. The title path reaches
`LoadExecPS2` with count 3 and pointer-array address `0x0020CF10`.

The `LoadExecPS2` ABI defines `argv[0]` as the filename and shifts the supplied
arguments to `argv[1..]`, with `argc` increased by one. The PS2SDK `SetArg`
implementation stores the filename pointer in `_kExecArg[0]` and supplied
argument pointers in `_kExecArg[1+i]`; `LoadExecPS2` passes the incremented
argument vector to the new executable. Therefore, if the guarded call succeeds,
the title handoff maps as follows:

| New executable input | Value |
| --- | --- |
| `argc` | `4` |
| `argv[0]` | Filename at `0x01FE0000`, `cdrom0:\MGS\NET\MGS3_N.ELF;1` |
| `argv[1]` | Pointer stored in title slot `0x0020CF10` |
| `argv[2]` | Pointer stored in title slot `0x0020CF14` |
| `argv[3]` | Pointer stored in title slot `0x0020CF18` |

This ABI mapping resolves the slot relationship. The MGO resident actor reads
`argc` at `0x002C6B70` and the argument-vector pointer at `0x002C6B6C`, then
reads vector entries 2 and 3 when `argc >= 4`. The title call's `argv[2]` is
the four-value string, and `argv[3]` is the optional callback string documented
above. The expected `argv[2]` and `argv[3]` strings are static/init-derived
inputs, not a memory capture. Successful runtime completion of the loader
guards, live `init_n` dispatch, and the `ntmenu2` handoff remain unverified. See
[the resident startup trace](startup.md#init_n-argument-handoff).

## Sources checked

- `orig/main_00100000.elf`, `PT_LOAD` mapping, raw startup call at
  `0x00100494`, object pointer at VA `0x001D6818` / file offset `0x000D7818`,
  loader instructions at `0x00103C80-0x00104100`, and table `0x001C5F78`.
- `src/main/auto/boot_00100000.c` (`fcn_00100390` and `fcn_00104458`).
- `decompiled/main/sub_00103C80_00103c80.c`.
- `decompiled/main/LoadExecPS2_00199f48.c`.
- `decompiled/main/sub_0018ADD8_0018add8.c` (`strstr`).
- `decompiled/main/sub_001163F8_001163f8.c` (readiness check).
- `decompiled/main/sub_00171650_00171650.c` (path request and status).
- `decompiled/disc2_stages/title_disc2/sub_00382DF8_00382df8.c`.
- `src/main/gcl_vm.c` (`gcl_get_next_arg`, `gcl_get_int_arg`, and
  `gcl_parse_value`).
- `decompiled/disc3/sles_820_50_main/sub_001246B8_001246b8.c`.
- `orig/disc2/stages/title_disc2.elf`, including the BSS-zero read at
  `0x002519E0` and callback range `0x00382E84-0x00382EA4`.
- Disc 2 title page extracts `324d2e.la2` and `180720.gcx`.
- `src/main/actor_list.c` (`actor_destroy` at `0x00121A08`).
- `decompiled/disc2_stages/title_disc2/sub_003B9A70_003b9a70.c`.
- `src/disc2_stages/title_disc2/auto/stage_00380000.c` (`fcn_00382DF8` and
  `fcn_003B9AF8`, `fcn_003B9FB8`, `fcn_003BA0C0`, and title display-table
  setup).
- `src/disc3/sles_820_50_main/auto/stage_00100000.c` (`fcn_00124888` and
  `fcn_001248D8`).
- `include/mgs3_gcl.h` (`g_gcl_cmd_list_head` at `0x00219290`).
- `src/main/gcl_helpers.c` (`gcl_exec_command`).
- `symbols/main_symbols.txt` (`LoadExecPS2` at `0x00199F48`).
- [EE `LoadExecPS2` syscall contract](https://github.com/mlafeldt/ps2rd/blob/master/Documentation/technical/ee-syscalls.txt#L1437-L1486), syscall `0x06`.
- [PS2SDK `ee/kernel/src/exit.c`](https://ps2dev.github.io/ps2sdk/exit_8c_source.html#L69-L172), `SetArg` and `LoadExecPS2`.
