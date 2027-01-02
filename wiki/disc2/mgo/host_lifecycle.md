# Host settings and startup boundary

[Metal Gear Online index](../metal_gear_online.md) |
[Match creation](match_creation.md) | [Stage selection](stage_selection.md)

## Scope and image references

This trace follows the conditional PAL Disc 2 client path in
`orig/disc2/net_stages/ntmenu2.elf` and
`orig/disc2/net/mgs3_n_main.elf`. The `ntmenu2` payload starts at file offset
`0x1000`, has length `0x367800`, and MD5
`3e28ae53a27c7ecd2908474846f6cddc`. Its header-declared overlay address is
`0x002DC000`; overlay file offset is `0x1000 + (VA - 0x002DC000)`. The main ELF
maps file offset `0x1000` at resident VA `0x00100000`; subtract `0xFF000`
for resident file offsets. These are static image edges. They do not prove
that a server accepted a request or that a live session reached the edge.

## Title selection and the `0x4301` response

The `NewOLMLobbyMenu` state-3 path dispatches menu index 2 to
`NewOLMCreateGame`: table `0x00611334` at file `0x336334` selects the
factory call at overlay VA `0x003594D0` / file `0x7E4D0`.

Separately, `ntmenu2` call sites at PT_LOAD VAs `0x002E4968` and
`0x002E6EB8` submit empty `0x4300` requests through resident
`0x00197590` (main ELF file `0x97590`). The resident `0x4301` response
handler is `0x00193CA8` (file `0x93CA8`). A nonzero result sets operation
`0x15` complete and stores the result. A zero result sets pending flag
handle `+0xE90C` and stores result zero while waiting for `0x4303` through
`0x00193FD0` (file `0x93FD0`). An accepted `0x4303` sets operation `0x15`
complete and stores its result, then clears the pending flag. The available
source does not prove which actor issues either `0x4300` call or their order
relative to the title selection and create actor. It does not assign the
exchange a room-creation or host-listener purpose.

The create actor separately submits empty `0x4304` through `0x00197700` at
overlay VA `0x00360190` / file `0x85190`. Resident `0x00194090` (file
`0x94090`) parses `0x4305`; a zero result copies `0x2B4` settings bytes to
actor `+0x50` at overlay VA `0x00360300` / file `0x85300`. The `-506`
result takes a separate script-mask initialisation branch. Message names
and semantics beyond their observed types and control-flow effects remain
unassigned.

## Stage and mode property

After a zero `0x4311` result, the callback at overlay VA `0x003607FC` /
file `0x857FC` calls `0x0035FDB0`. That helper passes the selected arrays to
resident property setter `0x00179310` with property `0x02` and length 32 at
overlay VA `0x0035FFAC` / file `0x84FAC`. The arrays are sourced from actor
`+0x294+i` and `+0x284+i`. Since the settings record is copied to actor
`+0x50`, these correspond to settings `+0x244+i` and `+0x234+i`.
`ntmenu2` procedure readers use the selected pair at byte index
`2 * property[0x36]`; the first byte is the stage selection and the next
byte is the paired mode value. The setter also initialises property `0x36`
to zero at overlay VA `0x00360024` / file `0x85024`.

Procedure 6 case 1 in `180720.gcx` issues the `n001a` stage command only
when the selected stage byte equals 1. The literal map name and command
token are documented in [stage selection](stage_selection.md). This proves
the conditional script edge, not which room or mode is selected at runtime.

## Create replies and session setup

State 4 calls resident `0x00194498` at overlay VA `0x003606E4` / file
`0x856E4` to submit `0x4310` with the settings record. A zero submit result
enters state 5. Resident `0x00194838` (main ELF file `0x95838`) parses
`0x4311`, sets operation `0x17` complete and stores its result. A completed
zero result runs the property writer above and advances to state 6.

State 6 calls resident `0x001978E8` at overlay VA `0x003608A8` / file
`0x858A8` to submit empty `0x4316`. A zero submit result enters state 7.
Resident `0x00194E68` (file `0x95E68`) parses `0x4317`, completes
operation `0x19` and stores its result. A completed zero result writes
actor state 8 at overlay VA `0x003609A4` / file `0x859A4`.
The same callback continues with session and member setup.

After writing state 8, the callback clears actor `+0x38C` and copies
`0x2B4` settings bytes to handle `+0xE658` at overlay VA `0x003609BC`
through `0x00360A18` / files `0x859BC` through `0x85A18`. At
`0x00360A50` / file `0x85A50`, it calls resident initializer
`0x00173A38(0, -1, 0, flags)`. Parent byte `+0xF7` selects flags 3
when zero or 7 otherwise. The resident function (main ELF
file `0x74A38`) rejects an already nonzero root session word at
`0x0028CF20`; otherwise it clears the 16 member records at `0x0028CF34`,
sets count `0x0028CF30` to zero, stores flags at `0x0028D50C`, and registers
callback `0x00173228` through `0x0016FD00` at `0x00173AE0`. It calls
`0x0016F800` at `0x00173AF8` with type 2; the type-2 path reserves peer
slot 15 at array offset `0x960` through `0x0016F894`.

The next overlay call, `0x00360A6C` / file `0x85A6C`, invokes
`0x00174270(0, sp+0x44, 0, 3, sp+0x10, 0)`. The constructor uses member
records with stride `0x5C` and, on success, stores member ID 0 as current
at root `0x0028CF28`. The bit-0 path also stores the ID at `0x0028CF29`.
The host branch at `0x00174480` writes halfword `0x0216` to member record
offset `+2`. The `ntmenu2` callback does not test either resident call return
value.

## Readiness boundary and open edges

The closest static candidate boundary for a custom provider PUBLISH step is
the return edge from `0x00174270` at overlay VA `0x00360A70` / file
`0x85A70`, after the initializer and member constructor calls. The caller
does not check either return value, so successful session initialisation,
peer-slot reservation and member construction are not established here.
State 8 reaches the script helper on a later update, not in this callback.
The runtime transition into `n001a` and selected property contents remain
open.

The type-2 slot is a resident peer callback slot. The static trace does not
show a TCP `listen` or `accept` call on the host path. It also does not prove
that slot 2's service endpoint and this peer callback share a transport, or
that the original service publishes the room at any particular message.
Those server-side and live-session edges need a service capture or runtime
trace. Do not treat `0x4301`, `0x4311`, or `0x4317` alone as proof of room
publication.
