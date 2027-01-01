# MGO match creation in `ntmenu2`

[Metal Gear Online index](../metal_gear_online.md) | [Join and start path](join_start.md)

The menu actor can submit `0x4310` and then `0x4316`. Each step needs a separate
completion and a zero result. The second success reaches session setup and a script
callback. The script can request `n001a` when the selected stage byte is 1.
Live packet exchange, overlay activation and a playable match remain unverified.

## Address conventions

- [ntmenu2.elf](../../../orig/disc2/net_stages/ntmenu2.elf) uses the overlay header
  at file `0x1000`. Subtract `0x002DB000` from an overlay VA for the file offset.
  The ELF wrapper maps the same bytes at `0x00266C00` instead of `0x002DC000`.
- [mgs3_n_main.elf](../../../orig/disc2/net/mgs3_n_main.elf) maps file `0x1000` at
  resident VA `0x00100000`. Subtract `0x000FF000` for the resident file offset.
  Address pairs below give VA / file offset within the named image.

## Lobby operation 0x10

On the `NewOLMLobbyMenu` branch that submits `0x4100`, the overlay calls resident
`0x00197098` at `0x00359150 / 0x7E150`. Sender `0x00197098 / 0x98098` submits on
slot 2 at `0x001970F8` and marks operation `0x10` pending at `0x00197114` on success.

Slot-2 dispatcher `0x00192300` calls `0x00192898` for `0x4101` at `0x0019244C`.
At `0x0019243C / 0x9343C`,
`0x4104` routes to [0x00192B18](../../../src/disc2/mgs3_n_main/r5900/shimmed_00180000.c).
After parsing, `0x00193038 / 0x94038` loads the first parsed word. The `blez` at
`0x0019303C / 0x9403C` skips the state write for zero or negative values.
Only a **strictly positive** signed word reaches `0x00193048 / 0x94048`, which calls
`0x0018EE50(handle, 0x10, 2)`.

Lobby state 2 polls `0x00197138` at `0x00359214 / 0x7E214` before its timeout.
A nonzero poll advances the lobby to state 3 at `0x00359228 / 0x7E228`. Menu
index 2 can then call the `NewOLMCreateGame` factory at `0x003594D0 / 0x7E4D0`.
The factory and scheduler gates are in [join and start](join_start.md).

## How the child supplies the parent result

The actor names in the image are `NewOLMLobbyMenu` (file `0x336368`),
`NewOLMCreateGame` (file `0x3367B8`) and `NewOLMCreateGame2` (file `0x336840`).
Here **parent** means `NewOLMCreateGame`. Its state halfword is at `+0x38E`.
The child uses `+0x90` and a separate table at `0x0061180C / 0x33680C`.

1. Parent state 2 can reach `0x003604A8` after writing state 3 at
   `0x003604A4` or `0x003605A0`. At `0x003604B0-0x003604BC / 0x854B0-0x854BC`
   it calls `0x00362FD0(0, parent + 0x50, parent + 0x304)`. It saves the
   returned handle at `+0x48` and calls `0x00122A28` at `0x003604C8 / 0x854C8`.
2. Factory `0x00362FD0 / 0x87FD0` registers child dispatcher `0x00362DB8`
   at `0x00363064 / 0x88064`. It passes the payload and result pointers on to
   `0x00362F20` at `0x00363094 / 0x88094`. The stores at `0x00362F68` and
   `0x00362F74` place them at child `+0x44` and `+0x48`. The state-1 entry
   path writes 3 through the result pointer at `0x00362FB8 / 0x87FB8`.
3. With mask `0x01` clear at child `+0x92`, state 1 can enter 2 at
   `0x003617EC / 0x867EC`. If `0x00372D80` returns nonzero and payload byte
   `+0x244` is nonzero, state 2 can write 7 at `0x00361AC4 / 0x86AC4`. State 7
   writes 8 at `0x00362678 / 0x87678`. In state 8, a return of 4 from
   `0x00379CC8` at `0x003628DC / 0x878DC` with mask `0x01` clear reaches
   `0x00362A98`. The test on `0x002C77A8 & 0x1000` sets or clears mask `0x04`
   at child `+0x92` before writing 9 at `0x00362AC8 / 0x87AC8`.
4. State 9 checks for a
   positive `0x00375408(child + 0x94)` result at `0x00362B78 / 0x87B78`.
   When `+0x98` is zero and mask `0x02` at `+0x92` is clear, it writes state
   10 at `0x00362BD0 / 0x87BD0`. Another path in state 2 reaches state 11
   via `0x00361AB4-0x00361AC4 / 0x86AB4-0x86AC4`.
5. Child state 10 reaches `0x00362C88 / 0x87C88`. With the pointer present,
   `0x00362CB0 / 0x87CB0` stores 1 if child `+0x92 & 4` is clear or 2 if set.
   State 11 reaches `0x00362CD0 / 0x87CD0` and stores zero at
   `0x00362CE4 / 0x87CE4`. Both paths set child state 13 and tail-call
   `0x00122B38` at `0x00362CC4` or `0x00362CF4`.
6. Resident [actor teardown](../../../src/disc2/mgs3_n_main/auto/stage_00100000.c)
   calls unlink helper `0x00122AC0` at `0x00122B70 / 0x23B70` for a linked
   child. The removal path clears the handle at object `+0x18` at
   `0x00122B94 / 0x23B94`. Parent state 3 checks the saved handle against
   that slot at `0x003605B8-0x003605E0 / 0x855B8-0x855E0`. A valid handle
   makes it wait. Once invalid, it reads `parent + 0x304` at
   `0x003605E8 / 0x855E8`. Zero returns to state 2 at `0x0036060C`.
   Nonzero reaches state 4 at `0x003606A4 / 0x856A4`.

The [operation 0x16 trace](stage_selection.md) shows the response copy and
the separate `-506` branch that fills the arrays from masks. On the copy path,
the payload pointer lets the child edit the `0x4305` data. Child
state 3 can write payload `+0x234+i` and `+0x244+i` at `0x0036212C / 0x8712C`
and `0x00362178 / 0x87178`. Child state 5 can write the selected bit index
plus one to `+0x244+i` at `0x00362430 / 0x87430`. These bytes alias parent
`+0x284+i` and `+0x294+i`. The first stage byte can change before submission.

## Two slot-2 submissions

Resident [network functions](../../../src/disc2/mgs3_n_main/auto/stage_00180000.c)
store operation state at `handle + 0x1108 + 4*i` and result at
`handle + 0x11AC + 4*i`. The state poll `0x0018F510 / 0x90510` consumes state
2 by resetting it to 0. The result query `0x0018F558 / 0x90558` reads the
separate result word. Each waiting callback checks that its updated unsigned
accumulator at `+0x388` is below `0x1771` before polling.

- **State 4.** At `0x003606E4 / 0x856E4` call `0x00194498` with the handle
  and parent `+0x50`. A zero return enters 5 at `0x003606FC`.
- **State 5.** Poll `0x001977D0` at `0x003607D8 / 0x857D8`, then query
  `0x001977E8` at `0x003607E8`. Operation `0x17` completion with result 0
  reaches `0x0035FDB0` and state 6 at `0x00360824`.
- **State 6.** At `0x003608A8 / 0x858A8` call `0x001978E8(handle)`. A zero
  return enters 7 at `0x003608C0`.
- **State 7.** Poll `0x00197988` at `0x00360980 / 0x85980`, then query
  `0x001979A0` at `0x00360990`. Operation `0x19` completion with result 0
  enters 8 at `0x003609A4`.

The resident sender for `0x4310` serialises the two arrays in pairs at
`0x0019467C-0x001946A8 / 0x9567C-0x956A8`. The `0x4316` builder finalises its
message immediately after setting the type. Both senders call `0x0018F100`,
which calls `0x00199548` at `0x0018F118 / 0x90118`. The transport path reaches
`0x001BCDF0` via `0x00199708`. See [resident network frame](network_transport.md).

| Operation | Submit VA / file | Pending write | Reply handler VA / file |
| --- | --- | --- | --- |
| `0x17` | `0x001947EC / 0x957EC` | `0x00194804` | `0x4311` to `0x00194838 / 0x95838` |
| `0x19` | `0x00197948 / 0x98948` | `0x00197964` | `0x4317` to `0x00194E68 / 0x95E68` |

The dispatcher calls these handlers at `0x0019252C` and `0x001927A4`. Each
checks its type and parses a result through `0x00199E38` before writing state 2
via `0x0018EE50` and the result via `0x0018EE78`. These calls occur at
`0x001948A4` and `0x001948B4` for `0x4311`, then `0x00194ED4` and `0x00194EE4`
for `0x4317`. The actor advances on later scheduled updates.
The gameplay role of each packet remains open.

## A zero-length `0x4317` reply

A normal fresh receive clears the packet before reading its 24-byte header.
Calls at `0x0018EB18` and `0x0018F090` invoke `0x00199920` unless already
in receive state 5 or 6. The fresh path in `0x00199210` also zeroes `0x400`
bytes starting at packet `+0x40` at `0x00199258` and `0x00199268`. A zero
length at `0x001993DC–0x001993EC` skips the body read and reaches the
receive-state 7 store at `0x001992EC` with return value zero. The enclosing
receiver also checks sequence at `0x0018EC54` or `0x0018F0E0`.

After dispatch, `0x00194EA4` calls `0x001999D8` to clear cursor `+0x454`.
`0x00194EB0` calls `0x00199E38`. It reads four bytes at `+0x40` in big-endian
order, checking the cursor against `0x3FD` without consulting the length
at `+4`. The cleared buffer therefore produces zero even if the header
declares no body. This does not establish a fixed wire length for `0x4317`.

Operation `0x19` gets state 2 at handle `+0x116C` and the result at `+0x1210`.
In `ntmenu2` state 7, the accumulator must remain below `0x1771`.
`0x00360980` calls `0x00197988` to consume completion through `0x0018F510`.
`0x00360990` calls `0x001979A0` to read the result through `0x0018F558`.
A nonzero result branches to `0x00360B38`. Zero selects state 8 at `0x003609A4`.

## Session data and stage request

After a zero `0x4311` result, `0x003607FC / 0x857FC` calls `0x0035FDB0`.
It writes up to 16 pairs of parent bytes `(+0x294+i, +0x284+i)` to session 0
property `0x02` at `0x0035FFAC / 0x84FAC`. It initialises property `0x36` to
zero at `0x00360024 / 0x85024`. The loop at `0x00360808 / 0x85808` calls
`0x00178318` for indices 0 through 15.

After a zero `0x4317` result, state 7 clears `+0x38C` at `0x003609BC` and
copies `0x2B4` bytes from parent `+0x50` to handle `+0xE658` at
`0x003609C0-0x00360A18 / 0x859C0-0x85A18`. It calls session initialiser
`0x00173A38(0, -1, 0, flags)` at `0x00360A50 / 0x85A50`. Parent byte
`+0xF7` selects flags 3 when zero or 7 otherwise. The next call at
`0x00360A6C / 0x85A6C` asks [0x00174270](../../../src/disc2/mgs3_n_main/auto/stage_00140000.c)
to construct member 0 with flags 3. The actor has already written state 8
and skips checking both return values here.

State 8 increments the zero halfword at `+0x38C` on its first visit. A later
visit calls `0x0034B248(3)` at `0x00360B90 / 0x85B90`. The helper calls
`0x00125968` at `0x0034B270 / 0x70270` using the procedure number at
`*(0x002DC0F0) + 0x60`. In `ntmenu2` script `180720.gcx`, procedure 13 case 3
calls procedure 12. Its getters read the selected pair at byte index
`2 * property[0x36]` in property `0x02`. Procedure 9 can reuse a choice or call
procedure 6. **Procedure 6 case 1 requires stage byte 1** and issues the
`n001a` command with token `0x37C884`. Argument 3 selects the script branch.
The stage byte selects the map.

The [selection trace](stage_selection.md) covers the property readers and
script cases. The resident table at `0x0023A340 / 0x13B340` maps `0x37C884` to
`0x0011B720 / 0x1C720`. If parsing succeeds and the later callback gates
pass, `0x001049D0` can call `0x00106F40` to queue an asynchronous stage
request. See the [resident startup trace](startup.md).

The live replies, script branch, decoder completion and transfer of control
to the loaded overlay still require runtime evidence.
