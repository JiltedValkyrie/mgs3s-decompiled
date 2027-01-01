# MGO match creation in `ntmenu2`

[Metal Gear Online index](../metal_gear_online.md) | [Guest join](guest_join.md)

The menu actor can submit `0x4310` and then `0x4316`. Each step needs a separate
completion and a zero result. The second success reaches session setup and a script
callback. The script can request `n001a` when the selected stage byte is 1.
Live packet exchange, overlay activation and a playable match remain unverified.

## Address conventions

Use the PAL Disc 2 [extraction script](../../../tools/extract_disc2.py) for
`MGS/NET/MGS3_N.ELF` and the overlays in `MGS/NET/STAGE_N.DAT`. The paths
below refer to local files. Resident addresses use the unpacked executable.
Both `ntmenu2` and `n001a` use the overlay mapping below.

- `orig/disc2/net_stages/ntmenu2.elf` uses the overlay header
  at file `0x1000`. Subtract `0x002DB000` from an overlay VA for the file offset.
  The ELF wrapper maps the same bytes at `0x00266C00` instead of `0x002DC000`.
- `orig/disc2/net/mgs3_n_main.elf` maps file `0x1000` at
  resident VA `0x00100000`. Subtract `0x000FF000` for the resident file offset.
  Address pairs below give VA / file offset within the named image.

## Lobby operation 0x10

On the `NewOLMLobbyMenu` branch that submits `0x4100`, the overlay calls resident
`0x00197098` at `0x00359150 / 0x7E150`. Sender `0x00197098 / 0x98098` submits on
slot 2 at `0x001970F8` and marks operation `0x10` pending at `0x00197114` on success.

Slot-2 dispatcher `0x00192300` calls `0x00192898` for `0x4101` at `0x0019244C`.
At `0x0019243C / 0x9343C`,
`0x4104` routes to `0x00192B18`.
After parsing, `0x00193038 / 0x94038` loads the first parsed word. The `blez` at
`0x0019303C / 0x9403C` skips the state write for zero or negative values.
Only a **strictly positive** signed word reaches `0x00193048 / 0x94048`, which calls
`0x0018EE50(handle, 0x10, 2)`.

Lobby state 2 polls `0x00197138` at `0x00359214 / 0x7E214` before its timeout.
A nonzero poll advances the lobby to state 3 at `0x00359228 / 0x7E228`. Menu
index 2 can then call the `NewOLMCreateGame` factory at `0x003594D0 / 0x7E4D0`.
The factory and scheduler gates are in [join and start](join_start.md).

### Lobby image and pages

The request at `0x001970E0..0x001970F0` finalises `0x4100` without appending a
body. Reader `0x00192898` checks `0x4101` at `0x001928D8`. Its destination B
is the handle plus `0x6840` (`0x00193060`). The fixed reads below consume
`0x228` bytes. Wire halfwords and words are big-endian (`0x00199DF8` and
`0x00199EA0`). B holds little-endian values.

| Body offset | B offset | Data | Resident VA |
| --- | --- | --- | --- |
| `0x00`, `0x04` | `0x00`, `0x04` | Word, 16 bytes | `0x001928F0..0x00192910` |
| `0x14`, `0x18` | `0x18`, `0x1C` | Word, 16 bytes | `0x00192920..0x00192944` |
| `0x28` | `0x2E` | Four halfwords | `0x00192954..0x001929A4` |
| `0x30` | `0xB8` | Word | `0x001929B4..0x001929BC` |
| `0x34`, `0x38` | `0xC8`, `0xD0` | Two words widened to uint64 | `0x001929D0..0x00192A18` |
| `0x3C`, `0x17C` | `0x588`, `0x6C8` | `0x140` bytes then `0x20` bytes | `0x00192A08..0x00192A34` |
| `0x19C`, `0x1DC` | `0x38`, `0x78` | Two groups of 16 words | `0x00192A44..0x00192AA0` |
| `0x21C`, `0x224` | `0xBC`, `0xC4` | Two words then one word | `0x00192AA8..0x00192AD8` |

`0x00199FD8..0x0019A02C` copies each byte field in full and terminates it.
The next field replaces the zero at B `+0x6C8`. Zeros at `+0x14`, `+0x2C`
and `+0x6E8` remain. The first word is stored even when nonzero and the
reader returns at `0x00192B08` without completing operation `0x10`.

`0x001923DC..0x001923E4` dispatches `0x4104` through `0x0019243C` to
`0x00192B18`. The branch for `0x4105` instead calls `0x00193318` at
`0x0019242C`. The `0x4104` body uses `0x25C` bytes.

- `0x00192B78..0x00192B90` accept a big-endian word of 0 or 1 as the page.
- `0x00192BC0..0x0019302C` place five rows at B `+0xD8 + page * 0x258`.
  Each `0x78`-byte row has two words, two halfwords and 27 words.
- `0x00193038..0x0019304C` complete operation `0x10` on page 1. The test
  uses the index alone. The sender and any separate page request remain unknown.

These sizes describe the fields read. The receive buffer is cleared at
`0x00199258` and the scalar readers check capacity independently of the
declared length. Live body lengths remain unknown.

## Loading the settings

The create actor dispatches through `0x00360D78`. In state 0 it calls
`0x00197700` at `0x00360190` for the empty `0x4304` request, operation
`0x16`. A zero return starts state 1. While the updated counter at `+0x388`
is below `0x1771`, the calls at `0x00360258` and `0x00360268` check for
completion and read the result. A zero result copies the `0x4305` settings
into `+0x50`. Result -506 calls `0x0035F8B0` to initialise them from the
script masks. Both paths use `0x0035FA78` before writing state 2. Other
results branch to `0x00360348`. See the [response fields](request_response.md).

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
6. Resident actor teardown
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

Resident network functions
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

## Creation body and reply results

In `0x00194498`, P is the settings record at parent `+0x50`. The string
checks at `0x001944D8 to 0x001945F4` require 3 to 16 bytes at P + `4`, at most
128 at `+0x15` and, only when `+0x96` is 1, 3 to 16 at `+0x97`. The check
at `0x0018F480` rejects bytes 1 to 31 and 128 to 159 before the terminator.
The fixed-size fields are copied in full. Body offsets below are decimal.

| Logical bytes | P offset and field | Write calls |
| --- | --- | --- |
| 0 to 15, 16 to 143 | `+4`, `+0x15` raw strings | `0x0019463C to 0x0019464C` |
| 144, 145 to 160, 161 | `+0x96`, 16 bytes at `+0x97`, `+0xA7` | `0x00194658 to 0x00194674` |
| 162 to 193 | 16 pairs, mode `+0x234+i` then stage `+0x244+i` | `0x00194688 to 0x00194698` |
| 194 to 197 | Bytes at `+0x254` through `+0x257` | `0x001946B0 to 0x001946D4` |
| 198 to 203 | Word at `+0x25C`, halfword at `+0x264` | `0x001946E0 to 0x001946EC` |
| 204 to 209 | Word at `+0x268`, halfword at `+0x270` | `0x001946F8 to 0x00194704` |
| 210 to 254 | Byte at `+0x272`, 11 words from `+0x274` | `0x00194710 to 0x00194794` |
| 255 to 257 | Raw pair at `+0x2A9`, byte at `+0x2AB` | `0x001947A4 to 0x001947B0` |
| 258 to 261 | Halfwords at `+0x2AC`, `+0x2AE` | `0x001947BC to 0x001947C8` |

The halfword and word writers at `0x00199A98` and `0x00199B38` use big-endian
order. No explicit member ID is appended. At `0x001947D0` the builder
finalises 262 logical bytes. The call at `0x001947E0` passes mode 0 to
`0x00199790`. It copies the body into cleared storage, calls `0x0019C320`
at `0x00199830` for each eight-byte block and writes the processed count
at `0x00199868`. This gives 264 body bytes and 288 including the frame.

The earlier `0x4305` receiver at `0x00194090` calls the same helper in
mode 1 at `0x001940E8`, reaching `0x0019C910` at `0x001998B0`.
Only then does `0x0019410C` read the result. Zero leads to 262 settings
bytes at `0x00194130 to 0x0019441C`. This establishes the logical read
order. The original server's wire length is unknown.

The sender at `0x00197930 to 0x00197948` finalises and submits `0x4316`
with no body or inner step. Both senders return -24 for invalid arguments,
-36 for an unavailable slot and -61 for submission failure. A zero return
sets the corresponding operation pending. The [guest](guest_join.md)
uses different requests.

### Shared result reads for `0x4311` and `0x4317`

| Reply | Reset cursor | Read result | State field | Result field |
| --- | --- | --- | --- | --- |
| `0x4311` | `0x00194874` | `0x00194880` | handle `+0x1164` | handle `+0x1208` |
| `0x4317` | `0x00194EA4` | `0x00194EB0` | handle `+0x116C` | handle `+0x1210` |

Both handlers use `0x001999D8`, `0x00199E38` and `0x001999E8`.
They return -24 for a null handle, -70 for the wrong type and -71 for
a reader failure. On a successful read the handler itself returns zero
even when the result word is nonzero. No further body fields are read.

A normal fresh receive clears the packet before reading its 24-byte header.
Calls at `0x0018EB18` and `0x0018F090` invoke `0x00199920` unless already
in receive state 5 or 6. The fresh path in `0x00199210` also zeroes `0x400`
bytes starting at packet `+0x40` at `0x00199258` and `0x00199268`. A zero
length at `0x001993DC–0x001993EC` skips the body read and reaches the
receive-state 7 store at `0x001992EC` with return value zero. The enclosing
receiver also checks sequence at `0x0018EC54` or `0x0018F0E0`.

The result reader at `0x00199E38` reads four bytes at `+0x40` in big-endian
order after the cursor reset. It checks cursor `+0x454` against `0x3FD`
without consulting the length at `+4`. On a fresh receive, a missing tail
therefore contributes zero bytes. An empty body produces result zero for
either reply. This does not establish a fixed reply length.

Both waits add `*(0x0023A414)` to actor `+0x388`. The unsigned comparison
at `0x00360774` or `0x00360938` happens before the poll. The counter must
remain below `0x1771`. The following error table entries come from overlay
`0x00611718 to 0x00611757`. The handler at `0x0035F828` sets state 10.

| State | Failure | Value passed to `0x00374D50` |
| --- | --- | --- |
| 4 | Submission failure | `0x5E1` |
| 5 | Timeout, -501, -500, other nonzero result | `0x5E2`, `0x5E3`, `0x5E4`, `0x5E5` |
| 6 | Submission failure | `0x5E6` |
| 7 | Timeout, nonzero result | `0x5E7`, `0x5E8` |

The state-5 comparisons are at `0x003607F0`, `0x00360828` and `0x00360844`.
State 7 sends any nonzero result to `0x00360B38`. Only zero reaches the
state-8 store at `0x003609A4`.

## Session data and stage request

After a zero `0x4311` result, `0x003607FC / 0x857FC` calls `0x0035FDB0`.
It writes up to 16 pairs of parent bytes `(+0x294+i, +0x284+i)` to session 0
property `0x02` at `0x0035FFAC / 0x84FAC`. It initialises property `0x36` to
zero at `0x00360024 / 0x85024`. The loop at `0x00360808 / 0x85808` calls
`0x00178318` for indices 0 through 15.

Other calls to `0x00179310` in `0x0035FDB0` pass parent `+0x2A6` to
property `0x01` and `+0x2A7` to `0x22` at `0x0035FF98` and `0x0035FFC0`.
At `0x00360038` the eight bytes for `0x42` are zero except for parent
`+0x2A4` and `+0x2A5` at indices 1 and 5. Index 1 can feed the
[dummy actor model choice](player_model.md). The `0x00178318` loop uses
property groups 1 through 16. It clears 64 bytes each at `0x14` and `0x54`,
passes the result of `0x001FF140` to `0x98` and clears two bytes at `0xAE`.

After a zero `0x4317` result, state 7 clears `+0x38C` at `0x003609BC` and
copies `0x2B4` bytes from parent `+0x50` to handle `+0xE658` at
`0x003609C0-0x00360A18 / 0x859C0-0x85A18`. It calls session initialiser
`0x00173A38(0, -1, 0, flags)` at `0x00360A50 / 0x85A50`. Parent byte
`+0xF7` selects flags 3 when zero or 7 otherwise. The next call at
`0x00360A6C / 0x85A6C` asks `0x00174270`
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
`0x0011B720 / 0x1C720`. The handler needs `0x00118170` to return zero
and a non-empty stage string. A later `0x001049D0` can queue the request
through `0x00106F40` at `0x00104B14` when `0x00106658() <= 0`,
`0x00106CF8() != 1` and mask `0x40` at `0x002C6B78` is clear.
See the [resident startup trace](startup.md).

## Host admission

The host stage request has no guest count check. The menu checks both slot-2
results and its own counter. The peer and member checks below run in the resident
session update, separately from that menu path.

### Registering the peer callback

`0x00173A38` returns -1 if the session word at `0x0028CF20` is already nonzero.
Otherwise it clears the 16 member records at `0x0028CF34`, resets their count at
`0x0028CF30` and stores the flags at `0x0028D50C`. With mask 1 set, the branch
at `0x00173AC4` writes session state `0x100` at `0x00173AD8`. It registers
`0x00173228` through `0x0016FD00` at `0x00173AE0`. The call to `0x0016F800`
at `0x00173AF8` passes type 2, which selects slot 15 at `0x0016F894`.

The constructor `0x00174270` uses a different table from the
peer slots. Its records have stride `0x5C`. On success the call for member 0
sets both ID bytes at `0x0028CF28` and `0x0028CF29`. The host branch writes
member state `0x216` at `0x00174480`. The count includes that record.

### Accepting an incoming peer

The update at `0x00173648` skips receive processing when `0x0023A45C & 0x40`
is set. Otherwise it calls `0x0016F450` at `0x001736B0`. With network state 6,
the call at `0x0016F550` supplies `0x001BD2E8` with a `0x578`-byte buffer
and source address storage. The scan at `0x0016F5F8 to 0x0016F648` checks 16
peer slots of stride `0xA0`. An unmatched source takes the following path.

1. Slot 15 needs byte `+1` equal to 2 and state byte `+0` at least 2.
   After `0x00170D68`, the call at `0x0016F69C` uses `0x00171D30` to read
   a four-byte word, a flag byte and up to 16 further bytes from the stream.
   A negative return skips the attempt.
2. `0x0016F6BC` requests a free peer slot with type 5. On success the
   code transfers masks `0x100` and `0x200`, passes the leading word to
   `0x00171B58` and calls the registered pointer at `0x0023BE20` if present.
   The indirect call at `0x0016F780` passes address, port, peer, extra data
   and the number of extra bytes read.
3. `0x00173228` requires the member count below session 0 byte `0x22`,
   supplied by parent `+0x2A7` (settings `+0x257`). For a positive length
   it compares that many bytes against `+0x48` in each record whose state
   halfword at `+2` is nonzero. An equal comparison rejects the attempt.
4. `0x001732EC` calls `0x00174270(0xFF, address, port, 0, 0, peer)`.
   The constructor looks for an unused ID and free record. On success the
   callback saves the length at `+0x58` and copies positive-length data
   to `+0x48`. Full capacity, a duplicate or failed allocation reaches
   `0x00173344`, which calls `0x00172078(peer, 0)` then `0x0016F8B0(peer)`.

With host flags 3 or 7, the new record enters `0x201` at `0x00174558 to 0x00174574`.
It still needs a [keyed slot-2 reply](guest_join.md#host-check-of-the-guest-key)
and stream setup. A successful menu reply alone cannot admit a peer.

## Player counts on `n001a`

In the [stage script](player_model.md), procedure 41 creates `NewOnlineGameSupervisor`.
Its initialiser `0x003F28D8` reads the selected mode into `+0x105` and the map
into `+0x106`. The [session transition](guest_join.md#session-and-member-states-on-n001a)
and the player callbacks run separately from the following count tests.

### Which members count

Each supervisor update at `0x003F2D70` calls `0x003F8BD0`. Its early checks at
`0x003F8BF4` and `0x003F8C04` can skip the scan and the state dispatch. The scan
looks up IDs 0 to 15 through `0x003F6148`. It adds a record at state `0x212` or
above and removes a missing record or one below `0x212`. The tests are at
`0x003F8C50` and `0x003F8E3C`. A record can count before its `0x214` callback.

`0x003F6248` maps member byte `+1` to bucket 0, 1 or 2, with all other values
in bucket 2. Count words start at supervisor `+0x2C8`. The total at `+0x2D4`
feeds session 0 property `0x37`. The loop adjusts the counts on a bucket
change at `0x003F8E4C to 0x003F8E94`. A second pass at `0x003F8DA0` counts only
buckets 0 and 1, skipping entries whose non-null actor passes the test at
`0x003F8DD0`. It stores these filtered counts at `*(supervisor + 0x3BC) + 0xE`
and `+0xF`. The test passes when `0x0040E270(actor, 0x9B, 0x156, -1)` is nonzero.

### When the host changes phase

The host branch of `0x003F2EC0` adds `*(0x0023A414)` to supervisor `+0xD4`.
At `0x960`, or `0x4B0` when byte `0x002294D9` is nonzero, it clears the counter,
writes supervisor state 1 at `+0xC8` and calls `0x003F44F8`. The same helper
runs in the mode handlers for state 1. While the phase word at `+0x3AC` is
below 2, it checks the following counts via `0x003F8B50`.

| Mode | Condition | First call |
| --- | --- | --- |
| 0 | Bucket 0 has at least two members | `0x003F45B8` |
| 1 to 3 | Both buckets 0 and 1 have at least one member | `0x003F45D4` |
| 4 | Both buckets populated, or the special case below | `0x003F460C` |

In mode 4, a nonempty bucket 1 with a zero filtered count in that bucket also
qualifies. This path sets `+0xDC` to `0x4650` at `0x003F4650`. When the count
test succeeds, `0x003F4560` checks `+0xDC`. Below `0xBB8` it calls
`0x003F89B0` with phase 2 and session 0 byte `0` set to 2. Otherwise it clears
`+0xD0` and writes supervisor state 5 at `0x003F45B4`. State 5 has its own
transition handler at `0x003F33C0`.

On the first state-0 transition, the caller at `0x003F2F24 to 0x003F2F4C` also
writes session 0 byte `0` as 2 when the returned phase test fails, passing
phase 1 in that case. The byte alone cannot establish readiness. Mode 2 has
a further phase 2 to 3 branch at `0x003F3B58 to 0x003F3BD8`. It requires a
combined count of at least four in buckets 0 and 1 and an unsigned word at
session 0 `+0x3C` below the mode word at `+0x50 + 4*mode` minus `0x3C`.

## Local player branch

On the host, `NewSuperPlayer` state 0 at `0x003F69A8` waits for session
mask `0x100` to clear and can call procedure 30. With session mask 4 set,
`0x003F6A18` passes `0xFE` to `0x00177420` for the current member and
selects state 7. Its first update at `0x003F71F0` can invoke procedure 86.
Otherwise byte `0x002294D9` selects state 1 when zero and state 2 when
nonzero. State 1 sends `0x0075000D` and waits for the `0x100` bit set
by `0x0075000E` in actor `+0x64`.

State 2 at `0x003F6CD8` requires session 0 byte 0 in 1 to 4 and session mask
`0x100` clear. When actor `+0x6C` is nonzero and `+0x70` equals `0xFF`,
it sends `0x00750007` and waits for actor mask `0x200` from `0x00750008`.
State 3 can use the [model selection messages](session_protocol.md).
State 4 calls `0x003F7240` on the host, reaching the current member's
[procedure 101 callback](member_callback.md) at `0x003F72C8`.

The live replies, script branch, decoder completion and transfer of control
to the loaded overlay still require runtime evidence.
