# MGO join and start path

[Metal Gear Online index](../metal_gear_online.md)

Resident source shows a conditional remote IPv4 endpoint setup path. Raw
`ntmenu2.elf` bytes contain a statically mapped overlay stage-selection path
and conditional scheduler registration for dispatcher `0x00360D78`. The
initialised registry contains a static `(node key 2, record key 1)` match to
callback `0x001E2790`. Runtime loading and activation of the overlay path,
endpoint role, and whether the stage request starts a playable match remain
unproven.

## Slot-0 endpoint records

The slot-0 handler `0x00190878` in
[`stage_00180000.c`](../../../src/disc2/mgs3_n_main/auto/stage_00180000.c)
routes message type `0x2002` to `0x001909D0`, `0x2003` to `0x00190A58`, and
`0x2004` to `0x00190BE0`.

- `0x2002` begins a batch when the active flag is clear. It sets
  `handle + 0x1370` to 1 and resets count `handle + 0x1374` to 0.
- `0x2003` reads and stores 0x30-byte records at
  `handle + 0x1378 + index * 0x30`. The parser reads dwords at row `+0` and
  `+4`, 16 bytes at `+8`, 15 bytes at `+0x19`, and 16-bit fields at `+0x2A`,
  `+0x2C`, and `+0x2E`. The source does not name these fields.
- `0x2004` ends a batch when the active flag is set. It calls
  `0x0018EE50(handle, 10, 2)`, then clears `handle + 0x1370`. This writes
  state-array entry 10; it is not named as an event.

The `0x2003` parser is at `0x00190A58` in
[`shimmed_00180000.c`](../../../src/disc2/mgs3_n_main/r5900/shimmed_00180000.c).
It accepts record indices 0 through 199. It does not check the active flag.
The source does not give the record fields a semantic name. A resident
outgoing builder for types `0x2002`, `0x2003`, or `0x2004` was not found;
the generic sender takes its type from the message object.

## Remote endpoint setup

`0x001911C8` returns `handle + 0x1370` while the batch flag is clear. The
records begin at `handle + 0x1378` and use stride `0x30`. `0x001907C8`
compares the dword at absolute context offset
`handle + 0x137C + index * 0x30` (record-relative `+0x04`) with its lookup
key, then returns the requested ordinal among matching records.
`0x00190290` passes that row index to `0x0018F288`. The latter uses the same
row `+0x04` dword as the output slot index, computing the slot pointer as
`handle + 0x1050 + slot * 0x10`; it passes that pointer and the row's `+0x19`
and `+0x2A` fields to `0x0018E7B0`. These edges do not establish which
`0x2003` row, if any, populates slot 2 at outer context `+0x1070`.

The generated source locations are `stage_00180000.c` functions
`0x001911C8`, `0x001907C8`, and `0x00190290`, and
`r5900/shimmed_00180000.c` function `0x0018F288`. In
the extracted resident ELF `orig/disc2/net/mgs3_n_main.elf`, the sole
`PT_LOAD` maps `.text` from VA `0x00100000` at file offset `0x1000`; thus
`file offset = 0x1000 + (VA - 0x00100000)`. The corresponding raw file
offsets are `0x921C8`, `0x917C8`, `0x91290`, and `0x90288`.
All resident file offsets on this page refer to that extracted/decompressed
ELF, not to offsets in the original compressed `MGS3_N.ELF` container.
Raw JALs in this path are at VA `0x001902D4` (word `0x0C0641F2`, file
offset `0x912D4`) to `0x001907C8` and VA `0x001902F0` (word `0x0C063CA2`,
file offset `0x912F0`) to `0x0018F288`.

`0x0018F288` in `shimmed_00180000.c` passes the selected record's field at
`handle + 0x1391 + index * 0x30` and its 16-bit field at
`handle + 0x13A2 + index * 0x30` to `0x0018E7B0`. The latter queues worker
`0x00190170`, which calls `0x0018E528`. That code requests provider type 2,
mode 1 and builds a family-2 IPv4 address from the supplied host and port.
If provider construction succeeds, it passes the address to op 4 and stores
the pre-created handle in the output slot after op 4 returns success. The
initialized registry statically matches this constructor's `(2, 1, 0)` keys
to record callback `0x001E2790`, whose op-4 case calls `0x001D77C8` (details
below). This does not prove the conditional `0x2003` setup path runs at
retail runtime or that its operation succeeds. It does not prove a listen or
accept path.

After `0x0018F288` returns zero, `0x00190290` calls `0x0018ECF8`. The visible
generated C for that helper calls `0x0018EE50(handle, 0, 0)` and writes
`0xFFFFFF80` at `handle + 0x11AC`; it does not show an update at the selected
slot. The generated function has PIC and unreachable-block warnings. Mode 2
also calls `0x0018EE98`, which clears 18 connection-state records. These
operations do not name the selected endpoint's role.

## Provider operation boundary

The `0x2003` endpoint path reaches `0x0018E528`, which calls
`fcn_001BC7B0(2, 1, 0)` before `0x001BCC80` receives the family-2 address and
length `0x10` (`stage_00180000.c`, function `0x0018E528`). The literal first
argument is key 2. `fcn_001BC7B0` calls the endpoint constructor
`0x001D1540` with that key and a zero fourth argument. The constructor's
zero-fourth-argument branch calls `0x001CF8D0`; when the fourth argument is
non-zero it calls `0x001CF940` instead (`stage_001c0000.c`, function
`0x001D1540`; VA `0x001D1540` is at ELF file offset `0xD2540`).
`0x001BCC80` reaches `0x001D1B40`, which dispatches operation 4 through the
selected endpoint's callback slot at
`*(endpoint + 0x0C) + 0x1C`.

`fcn_001BC7B0(2, 1, 0)` supplies node key `2`, record key `1`, and zero as the
fourth argument to `0x001D1540`. `0x001CF8D0` first calls `0x001CF898`, which
walks registry nodes comparing their first dword with node key `2`; only after
finding a node does `0x001CF8D0` scan its record range comparing record dword
0 with record key `1` (`stage_001c0000.c`, functions `0x001CF8D0` and
`0x001CF898`; raw JAL at VA `0x001CF8DC`, file offset `0xD08DC`).
`0x001CF6F0` builds the linked registry before walking node and record
initialiser fields. The raw stores set the registry head at VA `0x002412A0`
to `0x00240718` (instruction VA `0x001CF754`, file offset `0xD0754`, word
`0xACE212A0`), link node `0x00240718` to `0x002407C0` (instruction VA
`0x001CF750`, file offset `0xD0750`, word `0xAC45001C`), and link node
`0x002407C0` to `0x002414F8` (instruction VA `0x001CF74C`, file offset
`0xD074C`, word `0xACA6001C`). The resulting node keys are `0x11`, `0x1C`,
and `2`, respectively. Their raw VAs and file offsets are `0x00240718` /
`0x141718`, `0x002407C0` / `0x1417C0`, and `0x002414F8` / `0x1424F8`.

The first node's record range is `[0x002406E0, 0x00240714)` (range words at
`0x0024072C` / `0x14172C` and `0x00240730` / `0x141730`); its next link is
written at `0x00240734` / `0x141734`. The second node's range is
`[0x00240788, 0x002407BC)` (range words at `0x002407D4` / `0x1417D4` and
`0x002407D8` / `0x1417D8`); its next link is written at `0x002407DC` /
`0x1417DC`. The node-key-2 range is `[0x00241388, 0x002414F4)` (range words
at `0x0024150C` / `0x14250C` and `0x00241510` / `0x142510`). `0x001CF6F0`
calls nonzero node `+0x08` callbacks and record `+0x20` callbacks while it
walks these ranges (`stage_001c0000.c`, function `0x001CF6F0`).

The node-key-2 range contains record key `1` at VA `0x00241424` (file offset
`0x142424`). Its `+0x1C` callback field is `0x001E2790` at VA `0x00241440`
(file offset `0x142440`); its `+0x20` initialiser field is `0x001E0730` at
VA `0x00241444` (file offset `0x142444`). Thus the initialised static list
contains a `(node key 2, record key 1)` match for `0x001CF8D0`. This is the
record selected by that lookup when the initialised list is used; it does
not establish runtime reachability.

For the selected record, `0x001D1540` stores the record pointer at endpoint
`+0x0C`; its `+0x1C` callback field is `0x001E2790`. The constructor calls
that callback with operation 0; its guarded operation-0 case calls
`0x001E2EE0` at VA `0x001E28B8` (file offset `0xE38B8`). Its guarded
operation-4 path calls `0x001D77C8` at VA `0x001E2970` (file offset
`0xE3970`), then `0x001E08A8` at VA `0x001E2984` (file offset `0xE3984`)
for stream setup. On its passing operation-9 path, it calls
`0x001D4228(arg1 + 0x80, arg3)` at VA `0x001E2ADC` (file offset `0xE3ADC`)
and then `0x001DF728` at VA `0x001E2AE8` (file offset `0xE3AE8`). Its
operation-13 branch reads queued data and writes the result to the supplied
record when its checks pass (`stage_001c0000.c`, callback `0x001E2790` at
VA/file offset `0x001E2790` / `0xE3790`; targets `0x001E2EE0` / `0xE3EE0`,
`0x001D77C8` / `0xD87C8`, `0x001E08A8` / `0xE18A8`, `0x001D4228` / `0xD5228`,
and `0x001DF728` / `0xE0728`). This records the dispatch structure only. Its
semantic role, including any host or listen role, remains unresolved.

The same node range has a separate record key `2` at VA `0x002413F0` (file
offset `0x1423F0`), with `0x001E3CD8` at `+0x1C` (VA `0x0024140C`, file
offset `0x14240C`) and `0x001E3248` at `+0x20` (VA `0x00241410`, file offset
`0x142410`). It is not the record-key-1 match. `0x001E3CD8` is the operation
dispatcher described below; its entry is at ELF file offset `0xE4CD8`.

The first record in the node-key-2 range has `0x001B7EB8` at `+0x20` (record
VA `0x00241388`, callback field VA `0x002413A8`, file offset `0x1423A8`).
That initialiser calls `0x001CF940(2, 0xFF, 3)` at raw VA `0x001B7FF8`
(file offset `0xB8FF8`). `0x001CF940` looks up a node by key, then compares
record `+0x08` with `0xFF` and the first record dword with `3`; it returns
the matching record at VA `0x00241458` (file offset `0x142458`); its `+0x08`
word is `0x000300FF` at VA `0x00241460` (file offset `0x142460`). This
function only reads the registry
and returns a record pointer. Its other direct caller is `0x001D1540` at
`0x001D1580` (file offset `0xD2580`), on the nonzero fourth-argument path.
For the `0x0018E528` call above, that fourth argument is zero, so the
constructor uses `0x001CF8D0` instead (`stage_00180000.c` function
`0x001B7EB8` in `r5900/shimmed_00180000.c`; `stage_001c0000.c` functions
`0x001CF940` and `0x001D1540`).

Raw code at VA `0x001D5E38` (file offset `0xD6E38`) loads `0x00240000`,
returns, and clears `0x00241318` in the return delay slot. Its three words
are `0x3C020024`, `0x03E00008`, and `0xAC401318` at file offsets `0xD6E38`,
`0xD6E3C`, and `0xD6E40`. This code does not write the registry head or node
links.

The separate key-3 record at VA `0x002406E0` (file offset `0x1416E0`) has
`0x001B2038` at `+0x1C` (VA `0x002406FC`, file offset `0x1416FC`). The
selected record's `+0x1C` field is `0x001E2790`, not this pointer or the
separate record-key-2 pointer `0x001E3CD8`.

The search covered recovered MGO inner-ELF sources under
`src/disc2/mgs3_n_main` (`auto` and `r5900`) for `bind`, `listen`, and `accept`,
and the endpoint creation and operation wrappers in
`stage_00180000.c` and `stage_001c0000.c`. No named bind/listen/accept routine
was found. The static callback targets are recorded above; their semantic
roles and any host/listen path remain unresolved.

## Transmit route interface selector

The following operation trace is for the separate node-key-2, record-key-2
callback candidate `0x001E3CD8`, not the record-key-1 callback selected by
`(2, 1, 0)`. Operation 9 in `0x001E3CD8` calls `0x001E3A90`. The raw JAL is at
`0x001E3F20` (word `0x0C078EA4`, ELF file offset `0xE4F20`); its delay slot
at `0x001E3F24` is `0x0200282D` (`move a1,s0`). Thus the hidden context read
by `0x001E3A90` is the inner object loaded from `*(entry + 8)` into `s0`.
The dispatcher saves `entry` in `s2` at `0x001E3D08` (word `0x0080902D`,
file offset `0xE4D08`) and loads `s0` at `0x001E3D74` (word `0x8E500008`,
file offset `0xE4D74`). Source line 24591 shows `0x001E3A90` passing that
receiver's `+0x20` as the third argument to `0x001BA4C0`; its direct JAL at
`0x001E3C9C` is word `0x0C06E930` (file offset `0xE4C9C`).
When route flag `0x10` is set, `0x001BA4C0` calls `0x001A3160` with the
prepared route-input pointer plus `4`. Its other route branch takes its
parent from route state `+0x48`.

Operation 4 in `0x001E3CD8` has a separate path. It calls
`0x001D77C8` with the same receiver object in `s0` and the operation's
`arg4`. The raw JAL at `0x001E3E38` is word `0x0C075DF2` (file offset
`0xE4E38`); `0x001E3E34` is word `0x0200202D` (`move a0,s0`, file offset
`0xE4E34`), and delay slot `0x001E3E3C` is `0x0280282D` (`move a1,s4`,
the saved `arg4`). In
`0x001D77C8`, the first argument to `0x001D8718` is the endpoint-address
object at `*(arg4 + 8)`; its second argument is the receiver object's
`+0x20` (`stage_001c0000.c` at `0x001D77C8` and `0x001D8718`). This is the
key-2 callback candidate's op-4 path; runtime selection of that callback is
not proven. The receiver context and endpoint-address object are separate
inputs.

`0x001D77C8` checks that the address length is `0x10` and the family byte is
2 before the call. The separate record-key-2 callback candidate `0x001E3CD8`
also has an operation-4 path to `0x001D77C8`; the selected record-key-1
callback `0x001E2790` reaches the same function on its guarded operation-4
path. `0x001D8718` compares the address with existing records; when it needs
a route, it calls `0x001A3160` and returns an internal route object. The
source bodies at VA `0x001D77C8` (ELF file offset `0xD87C8`) and `0x001D8718`
(file offset `0xD9718`) show address and route association. They contain no
bind, listen, accept, or explicit socket-connect call.

The `0x2003` record's host and port fields are passed to `0x0018E7B0`, which
queues `0x00190170` / `0x0018E528` (`stage_00180000.c`, VAs `0x0018E7B0`,
`0x00190170`, and `0x0018E528`; file offsets `0x8F7B0`, `0x91170`, and
`0x8F528`). `0x0018E528` first obtains handle `iVar4` from
`fcn_001BC7B0(2, 1, 0)`, builds the family-2 address from those host and port
values, then calls `0x001BCC80(iVar4, address, 0x10)`. `0x001BCC80` passes
that address to generic op-4 dispatch at `0x001D1B40` through the selected
endpoint callback (`stage_00180000.c` VA `0x0018E528`, file offset `0x8F528`;
`stage_00180000.c` VA `0x001BCC80`, file offset `0xBDC80`;
`stage_001c0000.c` VA `0x001D1B40`, file offset `0xD2B40`). Operation 4
returns a status, not the handle. On status zero, `0x0018E528` stores the
already-created `iVar4` through its output pointer, which is
`handle + 0x1050 + index * 0x10` from `0x0018F288`.

That slot is later used as an endpoint handle. The outbound path is
`0x0018F100` -> `0x00199548` -> `0x00199708` -> `0x001BCDF0` -> `0x001BD070`;
`0x001BD070` resolves the handle with `0x001D3AB0` and calls the endpoint
method at `endpoint + 0xC4`. `0x001D1540` initialises that method pointer to
`0x001D1CF0`; `0x001D1CF0` dispatches provider op 9 on the endpoint receiver
in its non-flag path (`stage_00180000.c` VAs `0x0018F100`, `0x00199548`,
`0x00199708`, `0x001BCDF0`, and `0x001BD070`, file offsets `0x90100`,
`0x9A548`, `0x9A708`, `0xBDDF0`, and `0xBE070`; `stage_001c0000.c` VAs
`0x001D1540` and `0x001D1CF0`, file offsets `0xD2540` and `0xD2CF0`). This
outbound handle-to-op-9 edge depends on successful provider construction and
lookup.

The receive poll path passes the slot value to `0x00199210`, then
`0x001BD238` and `0x001BD500`. The latter resolves the handle and calls the
endpoint method at `+0xC8`, initialised to `0x001D23F8` by `0x001D1540`.
This is a separate receive method, not the op-9 edge above (`shimmed_00180000.c`
VA `0x0018E9E8`, file offset `0x8F9E8`; `stage_00180000.c` VAs `0x00199210`,
`0x001BD238`, and `0x001BD500`, file offsets `0x9A210`, `0xBE238`, and
`0xBE500`; `stage_001c0000.c` VAs `0x001D1540` and `0x001D23F8`, file
offsets `0xD2540` and `0xD33F8`).

This proves the handle reaches the generic provider op-9 receiver. It does
not prove the handle is the separate op-9 third argument consumed by
`0x001E3CD8`'s call to `0x001E3A90`, whose receiver `+0x20` is passed to
`0x001BA4C0`. No edge from this slot to that route-input object is proven.
The seven direct `0x001BA4C0` call sites are
`0x001B9E54`, `0x001D70CC`, `0x001DA5D8`, `0x001DF6B0`, `0x001E0514`,
`0x001E1058`, and `0x001E3C9C`; none is proven to consume the `0x2003`
record. No host or listen role is proven.

`0x001A3160` tries three selectors in order and stops at the first non-null
node: `0x001A2E18`, `0x001A2F08`, then `0x001A2FD8`. A node links to its
record at `+0x00`, optional string at `+0x04`, mask record at `+0x08`, parent
at `+0x0C`, and next node at `+0x10`. `0x001A24D0` registers each node under
its parent and writes record type `0x12` at record `+0x01`.

- `0x001A2E18` walks parents from `0x002403E0` through parent `+0x04`,
  skipping a parent whose `+0xC0` is `0x001A2448`. It matches record type
  byte `+0x01` to input byte `+0x01`, then returns the node if
  `0x001ECF18(input, record, *input)` returns zero. Only when that record
  comparison fails and parent flag `parent+0x30 & 2` is set does it check the
  node string at `+0x04`; that string must be non-null and non-empty, then
  `0x001ECF18(string, input, *string)` must return zero to return the node.
- `0x001A2F08` only checks parents with `parent+0x30 & 0x10` set and also
  skips `+0xC0 == 0x001A2448`. It matches the same type byte, then skips a
  node if its string pointer at `+0x04` is null. A non-null string is passed
  as `0x001ECF18(input, string, *input)`; the node is returned only when
  that call returns zero.
- `0x001A2FD8` first has a direct-index case: input byte `+0x01` is `0x12`,
  the 16-bit value at input `+0x02` is nonzero and no greater than the count
  stored at global `0x002403CC`, and the indexed parent in `0x002403D4` does
  not have `+0xC0 == 0x001A2448`. It returns the node pointer from
  `0x002403D0[index]`. Raw EE instructions at
  `0x001A3000` and `0x001A300C` load the type with `lbu` and the index with
  `lhu`. `0x001A3010` rejects index zero; `0x001A301C` loads count from
  `0x002403CC`, and `0x001A3020`–`0x001A3024` reject `index > count`.
  `0x001A3048` loads the indexed parent's `+0xC0`; `0x001A304C` rejects
  `0x001A2448`.
  Otherwise it checks matching type bytes and compares the input bytes from
  `+0x02` against record bytes from `+0x02` under the mask at node `+0x08`.
  `0x001AF2E0` breaks ties between matching masks; its comparison meaning is
  not assigned here.

Registration assigns parent ordinals at `+0x2C` and stores parallel parent
and node pointers in `0x002403D4` and `0x002403D0`. The known registration
sites install `0x001A3DD8` through `0x001A4810`, `0x001A4DF8` through
`0x001A4D08`, and `0x001A7848` through `0x001A5580` / `0x001A7C60`.
After selection, `0x001BA4C0` loads the parent from node `+0x0C` and
dispatches through parent `+0xC0`. The direct-index rule can therefore pick
a registered parent by the 16-bit value at route input `+0x02`; the source does not
show which value a concrete MGO connection supplies there. The input type,
index, masks, and optional strings are route-key data, not proven meanings
for the `0x2003` endpoint records.

Source: `src/disc2/mgs3_n_main/auto/stage_00180000.c` functions
`0x001A24D0`, `0x001A2E18`, `0x001A2F08`, `0x001A2FD8`, `0x001A3160`,
`0x001A4810`, `0x001A4D08`, `0x001A5580`, `0x001A7C60`, `0x001BA4C0`,
`0x0018E528`, and `0x0018E7B0`; `src/disc2/mgs3_n_main/auto/stage_001c0000.c`
functions `0x001CF6F0`, `0x001CF898`, `0x001CF8D0`, `0x001CF940`,
`0x001D1540`, `0x001D4228`, `0x001D77C8`, `0x001D8718`, `0x001DF728`,
`0x001E0730`, `0x001E08A8`, `0x001E2790`, `0x001E2EE0`, `0x001E3A90`,
and `0x001E3CD8`; `src/disc2/mgs3_n_main/r5900/shimmed_00180000.c`
functions `0x0018F288`, `0x00190A58`, and `0x001B7EB8`. Raw instruction source:
`orig/disc2/net/mgs3_n_main.elf`, `.text` VA `0x00100000`, file offset
`0x1000`; relevant dispatcher sites are `0x001E3D08`, `0x001E3D74`,
`0x001E3E34`, `0x001E3E38`, `0x001E3E3C`, `0x001E3F20`, and `0x001E3F24`;
the route selector call/load is at `0x001BA6D0` / `0x001BA6E4`, and the
direct-index branch is at
`0x001A3000`–`0x001A304C`.

The raw Disc 2 scan covered 69 extracted ELFs (`112,302,588` bytes total).
In `orig/disc2/net/mgs3_n_main.elf`, two executable tail-call stubs jump to
`0x00190290`. Its single `PT_LOAD` maps VA `0x00100000` from file offset
`0x1000`, so file offset is `0x1000 + (VA - 0x00100000)`:

- Stub `0x00191E70` (file `0x92E70`) sets `a3 = a2`, `a2 = a1`, and `a1 = 1`.
  Raw word `0x080640A4` at VA `0x00191E88` (file `0x92E88`) jumps to
  `0x00190290`. `ntmenu2.elf` calls this stub with raw `jal` word
  `0x0C06479C` at wrapper VA `0x002E0D04`, file offset `0x7B104`.
- Stub `0x00196EC8` (file `0x97EC8`) sets `a3 = a2`, `a2 = a1`, and `a1 = 2`.
  Raw word `0x080640A4` at VA `0x00196EE0` (file `0x97EE0`) jumps to
  `0x00190290`. `ntmenu2.elf` calls this stub with raw `jal` word
  `0x0C065BB2` at wrapper VA `0x002E1F38`, file offset `0x7C338`. This call
  is inside the routine beginning at wrapper VA `0x002E1ED8` (file offset
  `0x7C2D8`).

The `ntmenu2.elf` `PT_LOAD` has `p_offset = 0x1000` and `p_vaddr = 0x00266C00`,
so its file-to-VA mapping is `0x00266C00 + (file_offset - 0x1000)`. The first
dword at file offset `0x1000` is `0x002DC000`. The reviewed
`src/main/stage_loader.c` reads the stage header at `0x00266C00`, but does not
show a copy or rebase that establishes `0x002DC000` as a runtime code alias.
The callsite evidence here therefore uses only the ELF `PT_LOAD` mapping; the
runtime address-space relationship remains unresolved.

No direct `J`, `JAL`, or literal-pointer caller to the containing routine entry
`0x002E1ED8` was found in that scan. The scanned GCX resources also do not
establish registration or activation of this routine. The static call to the
key-2 stub's arguments are visible in raw code. At wrapper VA `0x002E1EEC`
(file `0x7C2EC`), the caller sets `a2 = 2`. At `0x002E1F14` (file `0x7C314`),
it loads `a1` from the halfword at `[arg0 + 0x7A]`; the JAL delay slot at
`0x002E1F3C` (file `0x7C33C`) loads `a0` from `[arg0 + 0x40]`. The call at
`0x002E1F38` (file `0x7C338`) targets `0x00196EC8`. That stub sets `a1 = 2`,
moves the caller's `a1` to `a2` and `a2` to `a3`, then jumps to
`0x00190290`. The callee therefore receives `a0 = [arg0 + 0x40]`, `a1 = 2`,
`a2 = lhu[arg0 + 0x7A]`, and `a3 = 2`. These values do not establish their
protocol meanings, runtime reachability, or a match-start handoff.

Raw branch word `0x1440001B` at wrapper VA `0x002E1F40` (file `0x7C340`)
skips the next call when the endpoint helper returns nonzero. A zero result
falls through to `0x0018F580` at `0x002E1F48` (file `0x7C348`); its delay slot
loads `a0` from `[arg0 + 0x40]` at `0x002E1F4C` (file `0x7C34C`). If that
call also returns zero, branch word `0x10400015` at `0x002E1F50` (file
`0x7C350`) reaches the path that loads `0x1A`; the delay-slot store at
`0x002E1FAC` (file `0x7C3AC`) writes that halfword to `[arg0 + 0x68]`. This
describes conditional code flow only; it does not establish a match start.

The type-5 dispatch is a separate path: raw `jal` at VA `0x0019159C` (file
offset `0x9259C`) targets `0x00191E40`; `0x001914F0` selects it for message
type 5. The stub at `0x00191E40` sets `a1 = 1` and jumps to `0x00190700`
at `0x00191E50`, not to `0x00190290`.

The selected record's role and any handoff from endpoint setup to a match
remain unproven.

## GCX script and command-registration search

The search used the existing Disc 2 archive layout and decrypt/inflate
logic in [`extract_disc2.py`](../../../tools/extract_disc2.py) and
[`extract_elf.py`](../../../tools/extract_elf.py). In the `n001a` page
`[0x171B000, 0x1B39000)`, the type-2 compressed block is at archive
offset `0x182F000`, size `0x231756`, and inflates to `0x4E4730` bytes.
GCX tag `0x02180720` occupies inflated offsets `[0x4CC630, 0x4E4730)`.
In `ntmenu2`, the page is `[0x56B1000, 0x5A5B800)`; GCX tag
`0x02180720` occupies inflated offsets `[0x3EF4C0, 0x402B80)`.

Neither exact GCX span contains a 32-bit pointer to `0x00190290`,
`0x0018F288`, `0x0018E528`, or `0x0018E7B0`, nor the 24-bit byte sequence
equal to any target address's low 24 bits. As a control, the known command
hash `0x190342` appears nine times in the `n001a` span, including offset
`0x1538E` relative to that GCX resource. This search covers these two
`0x180720` resources only; it does not cover every Disc 2 script.

`gcl_exec_command` resolves a command hash through the runtime linked list
headed at `0x00219290` and calls the function pointer in `entry[1]`
(`src/main/gcl_helpers.c`, `src/main/gcl_ops.c`, and
`include/mgs3_gcl.h`). No recovered source registration writer or table
entry maps a command ID to `0x00190290` or a wrapper. A different command
hash could still reach it through runtime table contents; that mapping
remains unproven.

## Observed request and result states

The following send and receive functions are in
[`stage_00180000.c`](../../../src/disc2/mgs3_n_main/auto/stage_00180000.c).
`0x0018EE50` writes generic state values 0, 1, or 2 at
`handle + 0x1108 + index * 4`; the source does not name them as match phases.

| Slot | Message flow | State index | Observed writes |
| ---: | --- | ---: | --- |
| 0 | `0x2006` → `0x2007` | `0x0B` | Send success writes 1; reply writes 2; poll clears 2 to 0. |
| 0 | `0x2008` → `0x2009` / `0x200B` | `0x0C` | Send success writes 1; reply completion writes 2; poll clears 2 to 0. |
| 2 | `0x4300` → `0x4301` / `0x4303` | `0x15` | Send success writes 1; a completed result can write 2. |
| 2 | `0x4304` → `0x4305` | `0x16` | Send success writes 1; parsed reply writes 2 and its result. |
| 2 | `0x4310` → `0x4311` | `0x17` | Send success writes 1; reply writes 2 and its result. |

Slot-0 senders `0x00191260` and `0x00191334` construct `0x2006` and
`0x2008`. The `0x2006` reply handler `0x00190C60` stores its dword at
`handle + 0x38F8` and writes state `0x0B = 2`; poller `0x00191300` then
clears that state. For `0x2008`, a zero result in `0x2009` sets the pending
flag at `handle + 0x3900` without writing state 2. A later `0x200B` reply
while pending writes state `0x0C = 2` and clears the flag; poller
`0x001913F8` clears the state.

For slot 2, sender `0x00197590` sets state `0x15 = 1` after sending
`0x4300`. Handler `0x00193CA8` handles `0x4301`: a zero result sets the
pending flag at `handle + 0xE90C` and writes result 0; a nonzero result writes
state `0x15 = 2` and its result. Handler `0x00193FD0` accepts `0x4303` only
while that flag is set, then writes state `0x15 = 2` and its result and clears
the flag. Sender `0x00197700` sets state `0x16 = 1` for `0x4304`;
handler `0x00194090` parses the `0x4305` response buffer and writes state
`0x16 = 2` with its result. Sender `0x00194498` sets `0x17 = 1` for `0x4310`;
handler `0x00194838` writes `0x17 = 2` and its result for `0x4311`.

These are observed request and result writes only. No source assigns these
messages or state values match-start semantics, and no handler-to-stage-loader
or handler-to-match-start caller edge is proven.

## Slot-2 response and stage selection

The `ntmenu2` callers at `0x002E4968` and `0x002E6EB8` submit empty
`0x4300` requests; `0x002EAD68` submits an empty `0x4304` request. Those
requests use slot 2. The resident response handlers parse `0x4301` and
`0x4305`; the latter fills a `0x2B4`-byte response buffer. The request and
response layout is documented in
[`request_response.md`](request_response.md).

Raw image code at file offset `0x85300` (header-declared overlay VA
`0x00360300`) copies the `0x4305` response buffer into its actor at `+0x50`.
That copy includes actor arrays at offsets `0x284` and `0x294`, the same arrays
read by the stage-selection property producer. Procedure 6, case 1, issues the
stage command with literal `n001a` when the selected stage byte is 1. The full
stage-selection trace and its conditional gates are in
[`stage_selection.md`](stage_selection.md).

This establishes the response-to-array layout in the static image. The raw
image also contains conditional callback paths through `0x4310`/`0x4311`,
`0x4316`/`0x4317`, and the state-8 procedure call. It does not show that a
live network response advances the dispatcher through those states.

### Dispatcher registration and scheduler

In `orig/disc2/net_stages/ntmenu2.elf`, the raw routine at header-declared
overlay VA `0x00360F80` (file offset `0x85F80`, ELF `PT_LOAD` VA `0x002EBB80`)
sets `s0` to dispatcher `0x00360D78` at file offsets `0x85F9C` and `0x85FA4`.
It stores that pointer to resident global `0x0023A434` at file offset
`0x85FC8`, stores `0x006117B8` to resident global `0x0023A430`, then calls
resident allocator wrapper `0x00122BD8` at file offset `0x85FD0` with size
`0x420` and flags `0x0E000001`. After allocation, it calls resident
registration helper `0x00122980` at file offset `0x85FFC`, passing the object
in `a0`, the flags in `a1`, dispatcher `0x00360D78` in `a2`, and
`0x00360EC0` in `a3` (raw JAL word `0x0C048A60`).

In `orig/disc2/net/mgs3_n_main.elf`, whose `.text` `PT_LOAD` maps file offset
`0x1000` to VA `0x00100000`, `0x00122980` stores `a2` at object `+4`, `a3` at
object `+0x14`, resident global `0x0023A430` at object `+0x38`, and flags at
object `+0x0C`, then links the object into scheduler list 6 through
`0x00122840`. The callback store is raw VA `0x00122984`, file offset
`0x23984`. The scheduler at
`0x00122F58` loads object `+4` at raw VA `0x001230A4`, file offset `0x240A4`,
and calls the loaded pointer with the object as `a0` at raw VA `0x001230CC`,
file offset `0x240CC`. Thus, if the factory call runs and the scheduler visits
the registered object, it calls `0x00360D78` on that same object. Global
`0x0023A434` is the scheduler's active callback slot: the scheduler saves it,
loads the object's callback into it, calls through it, and restores it.

The only aligned raw JAL to `0x00360F80` found in `ntmenu2.elf` is at
`PT_LOAD` VA `0x002E40D0`, file offset `0x7E4D0` (header-declared overlay
alias `0x003594D0`). The delay slot at file offset `0x7E4D4` is a NOP.
The `a0 = 1` at file offset `0x7E4CC` belongs to the preceding call to
`0x00115368` at file offset `0x7E4C8`. The lifted source places the
factory call in `sub_002E3C78` (`vu0_lifted_002c0000.c`, range `0x002E3C78`
through `0x002E4318`). The raw state entry is `0x00359388` (file `0x7E388`).

### Static reachability from the script to the lobby menu

The `ntmenu2` main block in `180720.gcx` calls procedure 11 at `0x12EF8`.
The conditional at `0x12F10` has five cases, 0 through 4. Their
`cmd_6592A7` hash operands at `0x12F2A`, `0x12F95`, `0x12FFA`, `0x13065`
and `0x130F9` all encode `0xCCBEFE` with `-p = 13`. These are GCX offsets.
See [stage selection](stage_selection.md) for the archive range and digest.

In `orig/disc2/net/mgs3_n_main.elf`, the pair at file offset `0x13B350`
maps `0x6592A7` to `0x0011B800`. It looks up the hash at `0x0011B81C`
through `0x00104C70` and calls the resolved pointer at `0x0011B844`.
With the `ntmenu2.elf` table active, the pair at file offset `0x10A8`
selects `0x0034B138` (file `0x70138`). Overlay VAs below use the stage header
mapping. The constructor registers `0x0034A598` as its own update callback
and calls `0x0034A7F8` at `0x0034B1C8`. After the earlier
resource checks, its direct call to `0x00359A78(0)` at `0x0034AFE4`
(file `0x6FFE4`) requires all three resident tests to pass.

| Overlay call VA | Resident test | Required result |
| --- | --- | --- |
| `0x0034AED4` | `0x0016F0B0` | Signed word at `0x0023BDA8` at least 5, excluding 7 |
| `0x0034AEE4` | `0x0016F0D8` | `0x0018D9C0` with index 2 returns zero and writes 3 |
| `0x0034AF84` | `0x001778A8` | Signed word at `*(0x0028DEC0) + 0x1070` is non-negative |

The load at `0x001778B0`, `nor` at `0x001778B4` and logical shift by 31
at `0x001778BC` return 1 for zero and positive words. A negative word
returns 0. In that case `0x0034AF8C` branches to `0x0034B00C` and the call
at `0x0034B060` creates `NewOLMConnectServer(2)` on successful allocation.
See the [service gates](service_auth.md#lobby-entry) for the signed tests.

A second call at `0x00357F48` (file `0x7CF48`) comes from
`NewOLMConnectServer` state 42 via `0x0061114C[42]` -> `0x003585F0` ->
`0x00357F30`. The factory `0x00359A78` (file `0x7EA78`) references
`NewOLMLobbyMenu` (file `0x336368`), requests `0x50A0` bytes at `0x00359AD0` and registers
`0x003597F8` (file `0x7E7F8`, ELF `PT_LOAD` VA `0x002E43F8`) at `0x00359AFC`
through the scheduler described above.
Initialiser `0x003598E8` clears the state halfword at `+0x5074` in the
delay slot at `0x00359A04`.

Each dispatch requires `0x00373560(1) == 0` and state below 7. Table
`0x0061134C` (file `0x33634C`) sends state 0 through `0x00359840` to
`0x00359078`. Root `+0x64` bit `0x10` set takes the separate state-4
path through `0x0035F728`. With that bit clear, state 1 submits `0x4100`
via `0x00197098`. A zero return enters state 2. Before the unsigned
accumulator at `+0x5070` reaches `0x1771`, a nonzero `0x00197138`
advances to state 3 at `0x00359228`. Both helpers use operation `0x10`.

State 3 reaches `0x00359388` via `0x0035987C`. A positive return from
`0x00375B60(actor + 0x5078)` at `0x00359424` dispatches the selected
halfword at `+0x507C`. Index 2 in table `0x00611334` (file `0x336334`)
selects `0x003594C8`. The call at `0x003594D0` creates `NewOLMCreateGame`
on successful allocation. Its handle is stored at `+0x48` at `0x003594DC`
and passed to `0x00122A28` at `0x003594A8`.

This static path still requires live overlay activation, a matching GCX
case, successful actor initialisation, scheduled updates and the selected
input. A runtime trace can check `0x0011B844` for target `0x0034B138`,
then record the actor at `0x003597F8` and its menu index at `0x00359458`.

### Conditional `ntmenu2` state chain

The code and callback addresses below are in the stage-overlay address space
specified by the raw `ntmenu2.elf` stage header. The header starts at file
offset `0x1000`; its first word is `load_addr = 0x002DC000`. The ELF has a
separate `PT_LOAD` mapping from file offset `0x1000` to VA `0x00266C00`. For
file offset `F`, the header-declared overlay address is
`0x002DC000 + (F - 0x1000)`; the ELF `PT_LOAD` VA is
`0x00266C00 + (F - 0x1000)`. For example, file offset `0x85D78` maps to overlay
VA `0x00360D78` and `PT_LOAD` VA `0x002EB978`. These are two address spaces
for the same bytes. The overlay values below are not `PT_LOAD` VAs.

At file offset `0x85D78` (overlay VA `0x00360D78`), the raw dispatcher reads
the actor state halfword at `+0x38E`, rejects values at or above 11, loads a
pointer from `0x0061178C + state * 4`, then jumps through that pointer. The
11-entry table is at file offset `0x33678C` (overlay VA `0x0061178C`). Each
entry points to a thunk, and each thunk jumps to a callback. The verified
state-index, thunk, and callback mapping is:

| State index | Thunk overlay VA / file offset | Callback overlay VA / file offset |
| ---: | --- | --- |
| 0 | `0x00360DD0` / `0x85DD0` | `0x00360168` / `0x85168` |
| 1 | `0x00360DE4` / `0x85DE4` | `0x003601E0` / `0x851E0` |
| 2 | `0x00360DF8` / `0x85DF8` | `0x00360368` / `0x85368` |
| 3 | `0x00360E0C` / `0x85E0C` | `0x003605A8` / `0x855A8` |
| 4 | `0x00360E20` / `0x85E20` | `0x003606B8` / `0x856B8` |
| 5 | `0x00360E34` / `0x85E34` | `0x00360738` / `0x85738` |
| 6 | `0x00360E48` / `0x85E48` | `0x00360880` / `0x85880` |
| 7 | `0x00360E5C` / `0x85E5C` | `0x003608F8` / `0x858F8` |
| 8 | `0x00360E70` / `0x85E70` | `0x00360B58` / `0x85B58` |
| 9 | `0x00360E84` / `0x85E84` | `0x00360BB8` / `0x85BB8` |
| 10 | `0x00360E98` / `0x85E98` | `0x00360BD8` / `0x85BD8` |

This proves the dispatcher-to-table-to-thunk-to-callback relation in the
static image. The factory and resident scheduler above prove the conditional
registration and same-object callback call when that object is scheduled.
The recovered loader source reads the stage header but does not show the copy
or rebase call path that makes this overlay address space live. The live
creator/selection path and state advancement after network replies remain
unproven.

The callback bodies contain these conditional state mechanics. File offsets
and overlay VAs identify raw image bytes; they do not claim recovered C bodies
or runtime execution.

| State transition | Callback entry (overlay VA / file offset) | Conditional raw-image flow |
| --- | --- | --- |
| 2 to 3 | `0x00360368` / `0x85368` | Writes state 3 at overlay `0x003604A4` / file `0x854A4` or overlay `0x003605A0` / file `0x855A0`. Other branches can write 9 or 10. |
| 3 to 4 | `0x003605A8` / `0x855A8` | If actor `+0x304 != 0`, writes state 4 at `0x003606A4` / file `0x856A4`; when zero, writes state 2 at `0x0036060C` / file `0x8560C`. The [child result](match_creation.md) comes through the pointer at child `+0x48`. |
| 4 to 5 | `0x003606B8` / `0x856B8` | Calls `0x00194498` at `0x003606E4` / file `0x856E4` with `a0 = *(actor + 0x40)`, `a1 = actor + 0x50`, and stack words from globals `0x00611718` and `0x0061171C`. On zero return, clears actor `+0x388` and writes state 5 at `0x003606FC` / file `0x856FC`. |
| 5 to 6 | `0x00360738` / `0x85738` | Polls `0x001977D0` at `0x003607D8` / file `0x857D8` and `0x001977E8` at `0x003607E8` / file `0x857E8`. If actor `+0x388 < 0x1771` and operation `0x17` completes with result zero, calls `0x0035FDB0` at `0x003607FC` / file `0x857FC` and writes state 6 at `0x00360824` / file `0x85824`. |
| 6 to 7 | `0x00360880` / `0x85880` | Calls `0x001978E8` at `0x003608A8` / file `0x858A8` with the handle at actor `+0x40`, then writes state 7 at `0x003608C0` / file `0x858C0`. Resident `0x001978E8` sends `0x4316` on slot 2 and sets operation `0x19` to state 1 only on successful submission. |
| 7 to 8 | `0x003608F8` / `0x858F8` | Polls `0x00197988` at `0x00360980` / file `0x85980` and `0x001979A0` at `0x00360990` / file `0x85990`. If actor `+0x388 < 0x1771` and operation `0x19` completes with result zero, writes state 8 at `0x003609A4` / file `0x859A4`. |

State 4 is the static raw-image caller of resident sender `0x00194498`.
That sender serialises actor data as `0x4310` and sets operation `0x17` state
1 after successful submission (`stage_00180000.c`, VA `0x00194498`, file
offset `0x95498`). Resident response handler `0x00194838` accepts `0x4311`,
writes operation `0x17` state 2, and stores its result (file offset
`0x95838`). The callback at state 5 polls that operation. These code edges do
not name the messages as join-ready or match-start events.

The state-6 callback reaches resident `0x001978E8`, which sends `0x4316`
(main ELF file offset `0x988E8`) with operation index `0x19`. Handler
`0x00194E68` receives `0x4317`, sets operation `0x19` state 2, and stores its
result (file offset `0x95E68`). A zero result lets the state-7 callback write
state 8.

At state 8, callback `0x00360B58` (file offset `0x85B58`) reads actor `+0x38C`.
If zero, it increments that field and returns. If nonzero, it calls
`0x0034B248(3)` at overlay VA `0x00360B90` (file offset `0x85B90`), writes
state 11 at `0x00360BA0` (file offset `0x85BA0`), and requests actor
destruction. The helper reads the root actor pointer from `0x002DC0F0`, reads
its procedure number at `+0x60`, and calls resident executor `0x00125968` with
argument 3. In `180720.gcx`, procedure 13 case 3 reaches procedures 12, 9, and
6. Procedure 6 issues the stage command with literal `n001a` only when the
selected stage byte is 1. This is the strongest static state-8-to-script edge;
its runtime actor dispatch and selected property values remain unproven. See
[`stage_selection.md`](stage_selection.md).

The `ntmenu2` GCX contains token `0x37C884`. The MGO resident parser table maps
that token to handler `0x0011B720` (`src/disc2/mgs3_n_main/auto/stage_00100000.c`,
static table at VA `0x0023A340`, raw main-ELF file offset `0x13B340`). That
handler conditionally copies its parsed stage string to the MGO context at
`*(0x0023A4B8) + 0x24` and sets bit 1 in `0x002C6B78`. In a later registered
callback pass, `0x001049D0` can call stage-request creator `0x00106F40` when
its state checks pass and bit `0x40` is clear. The request starts an
asynchronous `STGDEC` load. The exact MGO evidence and loader queue are in
[`startup.md`](startup.md).

This stops at a conditional stage-request creation. No runtime path proves
that a live `0x4311` completion supplies token `0x37C884`, that its handler
runs before a later `0x001049D0` pass, or that the stage decoder completion
activates the loaded overlay. The factory-to-scheduler callback edge is
statically proven, but the live caller path and state advancement through
network replies remain open.

## Open edges

- Dispatcher registration and same-object scheduler callback: the static
  factory-to-registration-to-scheduler edge is proven; runtime factory
  activation and state advancement on the live selection path remain open.
- `0x2003` record to remote IPv4 endpoint setup: setup primitive proven;
  caller and record role remain open.
- Same-actor state-dispatch re-entry after response copy and through states
  3 → 8: conditional raw overlay-image mechanics and resident operation
  callbacks are proven; the live caller and repeated dispatch remain open.
- Procedure-6 `n001a` request to map loading and playable gameplay: command
  gates are proven; the loader-completion handoff remains open.
- Endpoint setup to match start: no source edge proven.
- MGO host/listen path: no listen or accept path proven.
