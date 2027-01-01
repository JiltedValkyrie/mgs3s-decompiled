# MGO resident startup and stage entry

[Metal Gear Online index](../metal_gear_online.md)

This page records the resident worker's boot-time stage request. It separates
that request from the later `ntmenu2` route to `n001a`.

## Title-to-resident boundary

The title page has the label `ONLINE MODE` at title ELF file offset `0x27B210`
and VA `0x004E0E10`. Its display-table reference is at file offset `0x11094`
and VA `0x00276C94`. Candidate callback `fcn_00382DF8` reads a GCL integer
and uses it as the shared-main path-table index. Its adjacent hash/pointer
words at title ELF file offsets `0x11E8`/`0x11EC` do not prove registration or
execution. The menu-to-callback edge and argument value remain open; see
[`title_launch.md`](title_launch.md).

The raw title ELF has one occurrence of callback pointer `0x00382DF8`, at file
offset `0x11EC` (VA `0x00266DEC`), beside candidate hash `0x00E7A1D7` at file
offset `0x11E8` (VA `0x00266DE8`). The ELF `PT_LOAD` maps file offset `0x1000`
to VA `0x00266C00`. `fcn_003B9A70` selects display-table base `0x00276C20`
and walks its entries to render text; the `ONLINE MODE` reference at
`0x00276C94` is in that display path. The pair does not show active GCL
registration or connect row selection to the callback.

The title page's type-2 GCX span is `[0x195990, 0x1A80F0)` under key
`0x02180720` (Disc 2 title page tag 46). Resource-table entry 88 spans
`[0x2D5F, 0x12760)` within that GCX data (table offset `0x1CC`, data base
`0x203C`). The only low-24 hash sequence match in the span is at GCX offset
`0x1248A`, inside resource data; this is not a decoded command invocation. No
decoded menu action or caller in the checked title data binds the `ONLINE MODE`
row to the candidate hash/pointer pair or supplies integer argument `2`.

Checked sources: raw
[`title_disc2.elf`](../../../orig/disc2/stages/title_disc2.elf),
[`fcn_003B9A70`](../../../decompiled/disc2_stages/title_disc2/sub_003B9A70_003b9a70.c),
[`fcn_00382DF8`](../../../src/disc2_stages/title_disc2/auto/stage_00380000.c),
shared-main GCL lookup and dispatch in
[`stage_00100000.c`](../../../src/disc3/sles_820_50_main/auto/stage_00100000.c)
and [`gcl_helpers.c`](../../../src/main/gcl_helpers.c), plus the title GCX
resource table, as indexed in [`title_launch.md`](title_launch.md). The exact
open edges are row selection to callback and callback integer argument to
index `2`.

If that callback receives index 2, shared-main function `0x00100A90` reads
the pointer at `0x001C5F78 + 4 * index`, whose index-2 string is
`cdrom0:\MGS\NET\MGS3_N.ELF;1`. The guarded loader `0x00103C80` can reach
`LoadExecPS2` at `0x001040F8` after its readiness, protocol, request, and
synchronisation checks. This is a candidate load path; it does not establish
that `ONLINE MODE` selects index 2 or that the runtime guards pass.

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

This proves that the resident boot worker requests `init_n` through the stage
loader path. The decompiled trace does not close the asynchronous decoder
completion edge to the overlay's execution entry.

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

`0x00104768` returns 1 while `0x002C6B7C` is zero. Once the completion callback
sets that global, it clears the flag and calls `0x00103738`, `0x00125D80`,
`0x0011F9B0`, `0x00116260`, `0x0011B6D8`, and `0x00125F20`, then returns zero.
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

The raw handler table proves that MGO has a native dispatch target for token
`0x37C884`, and the `ntmenu2` GCX contains that token as noted in
[`stage_selection.md`](stage_selection.md). It does not prove that the live
`init_n` completion leaves that token at the parser cursor in `0x00288CFC`,
that handler `0x0011B720` executes on that completion, or that a later
`0x001049D0` pass reaches `0x00106F40`. The actual completion-to-script and
script-to-stage-request path remains open.

The queue operations and completion flag prove request management after the
decoder poll. They do not prove decoded overlay execution. The completion-to-
overlay handoff remains open.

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

## `n001a` remains a later selection path

The manifest lists `n001a` as zero-based `STAGE_N.DAT` entry 7. The traced
`ntmenu2` script path to `n001a` is described in
[`stage_selection.md`](stage_selection.md): procedure 6 issues the stage
command only when the selected stage byte is 1. This is a separate, later
selection path. No startup edge from `init_n` to `ntmenu2` or from the worker
to `n001a` is established here.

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
