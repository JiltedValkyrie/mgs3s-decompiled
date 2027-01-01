# MGO join and start path

[Metal Gear Online index](../metal_gear_online.md)

This page follows the resident endpoint-record path and the separate
`ntmenu2` stage-selection path. The source proves remote IPv4 endpoint setup
and a conditional stage request. It does not prove how the endpoint record
is selected at runtime, what role it serves, or that the stage request starts
a playable match.

## Slot-0 endpoint records

The slot-0 handler `0x00190878` in
[`stage_00180000.c`](../../../src/disc2/mgs3_n_main/auto/stage_00180000.c)
routes message type `0x2002` to `0x001909D0`, `0x2003` to `0x00190A58`, and
`0x2004` to `0x00190BE0`.

- `0x2002` begins a batch when the active flag is clear. It sets
  `handle + 0x1370` to 1 and resets count `handle + 0x1374` to 0.
- `0x2003` reads and stores 0x30-byte records at
  `handle + 0x1378 + index * 0x30`. Each record has a 15-byte field at
  `+0x19` and a 16-bit field at `+0x2A`.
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

The selector at `0x001907C8` obtains `handle + 0x1370` as the batch base
through `0x001911C8`. Records start at `handle + 0x1378` and use stride
`0x30`. The selector compares the dword at `handle + 0x137C + index * 0x30`
(batch-base `+0x0C`, record `+0x04`) with a key, then returns the requested
ordinal match. The function at `0x00190290` passes that record index to
`0x0018F288`.

`0x0018F288` in `shimmed_00180000.c` passes the selected record's field at
`handle + 0x1391 + index * 0x30` and its 16-bit field at
`handle + 0x13A2 + index * 0x30` to `0x0018E7B0`. The latter queues worker
`0x00190170`, which calls `0x0018E528`. That setup opens provider type 2,
mode 1 and builds a family-2 IPv4 address from the supplied host and port.
The traced operation path reaches `0x001D77C8`. This proves a remote endpoint
setup path. It does not prove a listen or accept path.

After `0x0018F288` returns zero, `0x00190290` calls `0x0018ECF8`. The visible
generated C for that helper calls `0x0018EE50(handle, 0, 0)` and writes
`0xFFFFFF80` at `handle + 0x11AC`; it does not show an update at the selected
slot. The generated function has PIC and unreachable-block warnings. Mode 2
also calls `0x0018EE98`, which clears 18 connection-state records. These
operations do not name the selected endpoint's role.

## Provider operation boundary

`0x0018E528` opens provider type 2 and calls `0x001BCC80` with the family-2
address object and length `0x10`. `0x001BCC80` reaches `0x001D1B40`, which
dispatches provider operation 4 through the callback slot at
`*(endpoint + 0x0C) + 0x1C`. The operation number is visible; its callback
meaning is not. The endpoint constructor at `0x001D1540` calls the selected
descriptor's `+0x1C` initializer callback, but the selected descriptor is
dynamic and is not tied here to a particular provider record.

Raw static data in `orig/disc2/net/mgs3_n_main.elf` at VA `0x002406E0`
(file offset `0x1416E0`) contains a descriptor whose `+0x1C` pointer field at
VA `0x002406FC` (file offset `0x1416FC`) stores `0x001B2038`. This is a
candidate registration only: no source edge ties that record to the constructor
call from `0x0018E528`. The recovered source has no body for `0x001B2038`;
`stage_00180000.c` goes from function `0x001B1EF0` to
`0x001B2290`. The provider callback and any bind, listen, or accept behaviour
therefore remain unproven.

The search covered recovered MGO inner-ELF sources under
`src/disc2/mgs3_n_main` (`auto` and `r5900`) for `bind`, `listen`, and `accept`,
and the endpoint creation and operation wrappers in
`stage_00180000.c` and `stage_001c0000.c`. No named bind/listen/accept callback
was found. Provider callback bodies reached only by indirect dispatch remain
the unresolved scope.

## Transmit route interface selector

Operation 9 in `0x001E3CD8` calls `0x001E3A90`. The raw JAL is at
`0x001E3F20` (word `0x0C078EA4`, ELF file offset `0xE4F20`); its delay slot
at `0x001E3F24` is `0x0200282D` (`move a1,s0`). Thus the hidden context read
by `0x001E3A90` is the inner object loaded from `*(entry + 8)` into `s0`.
The dispatcher saves `entry` in `s2` at `0x001E3D08` (word `0x0080902D`,
file offset `0xE3D08`) and loads `s0` at `0x001E3D74` (word `0x8E500008`,
file offset `0xE3D74`). Source line 24591 shows `0x001E3A90` passing that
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
`+0x20` (`stage_001c0000.c` at `0x001D77C8` and `0x001D8718`). The receiver
context and endpoint-address object are separate inputs.

The `0x2003` record's host and port fields are passed to `0x0018E7B0`, which
queues `0x00190170` / `0x0018E528` to resolve an endpoint into
`handle + 0x1050 + index * 0x10`. No source or raw call edge found here
connects that resolved entry to either operation 9's receiver `+0x20`
or operation 4's endpoint-address object at `arg4 + 8`. The seven direct
`0x001BA4C0` call sites are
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
`0x001A4810`, `0x001A4D08`, `0x001A5580`, `0x001A7C60`, and
`0x001BA4C0`; `src/disc2/mgs3_n_main/auto/stage_001c0000.c` functions
`0x001D77C8`, `0x001D8718`, `0x001E3A90`, and `0x001E3CD8`;
`src/disc2/mgs3_n_main/auto/stage_00180000.c` functions `0x0018E528` and
`0x0018E7B0`; `src/disc2/mgs3_n_main/r5900/shimmed_00180000.c` functions
`0x0018F288` and `0x00190A58`. Raw instruction source:
`orig/disc2/net/mgs3_n_main.elf`, `.text` VA `0x00100000`, file offset
`0x1000`; relevant dispatcher sites are `0x001E3D08`, `0x001E3D74`,
`0x001E3E34`, `0x001E3E38`, `0x001E3E3C`, `0x001E3F20`, and `0x001E3F24`;
the route selector call/load is at `0x001BA6D0` / `0x001BA6E4`, and the
direct-index branch is at
`0x001A3000`–`0x001A304C`.

An exact address search across the Disc 2 resident, `ntmenu2`, and `m001a`
source found no direct caller of `0x00190290` beyond its definition. Its
runtime or script caller, the key value, the record's role, and any handoff
from endpoint setup to a match remain unproven.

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

The `ntmenu2` callback at blob address `0x00360300` copies the `0x4305`
response buffer into its actor at `+0x50`. That copy includes actor arrays
at offsets `0x284` and `0x294`, the same arrays read by the stage-selection
property producer. Procedure 6, case 1, issues the stage command with literal
`n001a` when the selected stage byte is 1. The full stage-selection trace and
its conditional gates are in
[`stage_selection.md`](stage_selection.md).

The data-layout path from the `0x4305` response into these actor arrays is
proven. The script's conditional `n001a` request is also proven. The source
does not prove that a live `0x4305` response is followed by execution of that
stage-selection procedure. No source edge links the slot-2 `0x430x` flow to
the slot-0 `0x2003` records or to `0x00190290`. The `n001a` request does not
establish that a selected endpoint connected or that a playable match began.

## Open edges

- `0x2003` record to remote IPv4 endpoint setup: setup primitive proven;
  caller and record role remain open.
- Slot-2 `0x4305` data to `n001a`: shared actor-array layout and conditional
  stage-selection procedure are proven; live execution sequence remains open.
- Endpoint setup to match start: no source edge proven.
- MGO host/listen path: no listen or accept path proven.
