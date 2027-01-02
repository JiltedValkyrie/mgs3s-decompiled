# MGO request and response pairs

[Metal Gear Online index](../metal_gear_online.md)

This page records resident request and response handling for packet types
`0x4300` through `0x4305`. The facts come from the Disc 2
resident decompilation under
[`decompiled/disc2/mgs3_n_main`](../../../decompiled/disc2/mgs3_n_main/).
The room list supplies the selected ID for the [guest request](guest_join.md).

## Request construction

`sub_00197590_00197590.c` initialises a request buffer with
`0x00199920`, writes packet type `0x4300` with `0x00199978`, finalises it
with `0x001999C0`, and submits it through `0x0018F100`. On successful
submission it marks operation `0x15` as state 1 with `0x0018EE50`.
No operation-specific payload writes appear in this request builder.

`sub_00197700_00197700.c` follows the same construction and submission
sequence for packet type `0x4304`; it marks operation `0x16` as state 1.
No operation-specific payload writes appear in this request builder.

## Observed `ntmenu2` callers

At `ntmenu2` address `0x002E4968`, the actor's outer context pointer at offset
`0x40` is passed to the `0x4300` request function. Immediate success clears
actor word `+0x74` and writes `2` at `+0x7A`. A second `0x4300` call is at
`0x002E6EB8`; its success path clears `+0x22E4` and writes `1` at `+0x22EA`.

At `ntmenu2` address `0x002EAD68`, the actor's outer context pointer at
`+0x40` is passed to the `0x4304` request function. Immediate success clears
`+0x388` and writes `1` at `+0x38E`. Failure paths call UI helpers, but the
available evidence does not assign host, list, or join meaning to these
states.

These are request-submission success paths. The later response-buffer copy
is at native `ntmenu2` blob address `0x00360300` in
[`orig/disc2/net_stages/ntmenu2.elf`](../../../orig/disc2/net_stages/ntmenu2.elf).
The ELF has one `PT_LOAD` segment with file offset `0x1000`, wrapper virtual
address `0x00266C00`, and file size `0x367800`. Its payload header gives the
blob base `0x002DC000`. Thus blob VA `0x00360300` maps to wrapper VA
`0x002EAF00` and file offset `0x85300`:

```text
file offset = 0x1000 + (0x00360300 - 0x002DC000) = 0x85300
wrapper VA  = 0x00266C00 + (0x85300 - 0x1000) = 0x002EAF00
```

Wrapper VA `0x002EBF00` is a different location: it maps to file offset
`0x86300` and blob VA `0x00361300`.

At file offset `0x85300`, raw instruction `0x0C065122` calls resident
`0x00194488`; its delay-slot instruction `0x8E040040` loads the outer context
pointer from actor offset `+0x40`. The following instructions set the
destination to actor offset `+0x50`, copy `0x10`-byte chunks through source offset `+0x2B0`, then
copy the final four-byte tail. This verifies a `0x2B4`-byte response-buffer
copy into the actor.

This proves that `ntmenu2` consumes and copies the response buffer. It does
not assign host, list, or join meaning to the data, prove a live session
returns a successful payload, or establish the later match-start path.

## Response `0x4301`

`sub_00193CA8_00193ca8.c` accepts packet type `0x4301` only when the word
at handle offset `0xE90C` is zero. It reads one 32-bit result value. For a
zero result, it stores operation `0x15` result zero, clears the word at
`0xE910`, and sets the word at `0xE90C` to one. For a nonzero result, it
marks operation `0x15` complete (state 2), stores the returned result, and
clears the word at `0xE90C`.

Operation results use the table based at handle offset `0x11AC`, with four
bytes per operation. Since the operation index is `0x15`, its result field
is at `0x1200`.

## Room list responses

PAL Disc 2 `orig/disc2/net_stages/ntmenu2.elf` calls the empty request builder
at native addresses `0x00359D90` and `0x0035C2E0`. Subtract `0x2DB000` for overlay
file offsets. In `orig/disc2/net/mgs3_n_main.elf`, subtract `0xFF000`.

The `0x4302` handler at `0x00193D88` starts the first row at body byte zero.
It can append with the flag at handle `+0xE90C` clear. Each pass clears a
52-byte row at `0x00193DD8` and calls `0x0019A100` at `0x00193DE8`. A row
starts only if the cursor is below the declared length.

| Wire bytes | Row offset | Read sites | Storage |
| --- | --- | --- | --- |
| 0-3 | `+0x00` | `0x00193DFC` | Game ID, big-endian word |
| 4-19 | `+0x04` | `0x00193E14` | 16 bytes, zero at `+0x14` |
| 20-25 | `+0x15` | `0x00193E28` to `0x00193E8C` | Six bytes |
| 26-27 | `+0x1B` | `0x00193EA4` | Two bytes in wire order |
| 28 | `+0x1D` | `0x00193EB8` | Replaces the preceding terminator |
| 29-32 | `+0x20` | `0x00193ECC` | Big-endian word |
| 33-34 | `+0x24` | `0x00193EE0`, `0x00193EF4` | Two bytes |
| 35-38 | `+0x28` | `0x00193F08` | Big-endian word |
| 39-40 | `+0x2C` | `0x00193F1C` | Big-endian halfword |
| 41-44 | `+0x30` | `0x00193F34` | Big-endian word |

The readers at `0x00199D48`, `0x00199D80`, `0x00199DF8`, `0x00199EA0` and
`0x00199FD8` use the full `0x400`-byte buffer. A fresh receive clears it at
`0x00199254` through `0x0019926C`. One declared byte starts a record and
missing bytes read as zeros up to this limit. After 22 records the cursor
is 990. A further record would end at 1035, so its field reads fail.

At `0x00193F44` through `0x00193FA0`, each complete record requires a
count below 1,000. The copy goes to handle `+0xE914 + count * 0x34` before
the count increments. A failed append leaves earlier records intact.
The selector `0x001976B0` uses that stride. Native `ntmenu2` at
`0x0035DF50` through `0x0035DF60` passes the first word of the selected
record to `0x00197800` for [request `0x4312`](guest_join.md).

Handler `0x00193FD0` for `0x4303` requires the flag set. It reads one
big-endian result word, writes state 2 and that result for operation
`0x15`, then clears the flag. The count survives completion and a failed
`0x4301`. A successful `0x4301` resets the count and leaves operation
state alone. Both result reads use `0x00199E38`, which also checks the
buffer limit.

## Response `0x4305`

[`sub_00194090_00194090.c`](../../../decompiled/disc2/mgs3_n_main/sub_00194090_00194090.c)
accepts packet type `0x4305` and obtains the operation response buffer
through `0x00194488`. It clears `0x2B4` bytes before reading one 32-bit
result value. A nonzero result skips the data fields. On zero, the parser
reads this layout into the response buffer:

| Destination offsets | Reads |
| --- | --- |
| `0x04`, `0x15`, `0x96`, `0x97`, `0xA7` | 16, 128, 1, 16, and 1 bytes |
| `0x234` and `0x244`, repeated 16 times | One byte from each offset per entry |
| `0x254` through `0x257` | One byte at each offset |
| `0x25C`, `0x268`, `0x274` through `0x29C` (step 4) | One 4-byte value at each offset |
| `0x264`, `0x270`, `0x2A9`, `0x2AC`, `0x2AE` | Two bytes at each offset |
| `0x272`, `0x2AB` | One byte at each offset |

The zero-result fields consume `0x106` bytes after the 4-byte result, for a
total of `0x10A` parser bytes including the result. The destination buffer
remains `0x2B4` bytes. The handler then marks operation
`0x16` complete (state 2) and stores the result at handle offset `0x1204`.

### Decoded input and menu consumption

In `orig/disc2/net/mgs3_n_main.elf`, `0x0019253C` calls
`0x00194090` for `0x4305`. Before reading the result, the handler
calls `0x00199790(session, message, 1)` at `0x001940E8`. This is
a second processing step after the [outer frame](network_transport.md).
The loop processes eight bytes at a time, calls `0x0019C910` at
`0x001998B0` and writes the processed length at `0x00199868`.
The `0x10A` count describes fields consumed **after** this step.
It does not establish the length of a network frame.

The copy at `0x001943D4` uses `0x00199FD8` for the two bytes at
`+0x2A9`. It preserves their order and appends a zero at `+0x2AB`.
The read at `0x001943EC` replaces that zero. The other two-byte
fields use `0x00199DF8` for big-endian integers. These readers bound
the cursor against the `0x400`-byte buffer capacity. A length check
on a separate decoded buffer is an additional safety check.

The request marks operation `0x16` pending at `0x0019777C` after a
successful send. The reply writes state 2 at `0x00194440` and the
result at `0x00194450`. These routines contain no explicit requirement
that the previous state be idle on submission or pending on receive.
The completion query at `0x001977A0` jumps to `0x0018F510`. The
latter resets state 2 to 0 before returning 1. The result query at
`0x001977B8` uses the separate result word.

The following addresses use the `ntmenu2.elf` payload base
`0x002DC000`. Actor state 1 checks the updated counter at `+0x388`
against `0x1771` at `0x00360218`. Only values below this limit reach
the completion poll at `0x00360258`.

- Result zero copies the response to actor `+0x50` at `0x00360300`.
- Result `-506` calls the local initializer at overlay VA `0x0035F8B0`,
  file offset `0x848B0` in `orig/disc2/net_stages/ntmenu2.elf`. The
  initializer passes actor `+0x50`, zero, and `0x2B4` to `0x001EDBB8`,
  then writes local defaults and script-mask-derived values into the settings
  block. It also calls `0x001794A0` for actor `+0x54` before filling the
  stage pairs. The stores from `0x0035F98C` through `0x0035FA68` set
  additional defaults.
- Other results reach `0x00374F50` and `0x0035F828` via `0x00360348`.

The resident parser is `0x00194090` / file offset `0x94090` in
`orig/disc2/net/mgs3_n_main.elf`. Its recovered source is
`out/main/sub_00193FB8_0x193fb8.cpp`.
The local defaults are source-backed, but the traced menu selects them only
for result `-506`. The successful reply path parses the response payload;
this trace proves no field to be server-only.

Both zero and `-506` continue at `0x00360294` with a call to
`0x0035FA78`, which normalises the settings block. That routine can refill
an empty field at actor `+0x54`.
Its loop at `0x0035FAC0` through `0x0035FAFC` clears modes above 4
and stages above the value from `0x0034A440` for all 16 pairs.
The caller writes menu state 2 at `0x003602A4`. The raw response
image can therefore differ from the actor at the end of this update.

## Slot-2 transport and reply route

The three `ntmenu2` callers above pass the outer context pointer from actor
`+0x40` to the resident request builders. The resident builders at VA
`0x00197590` and `0x00197700` (inner ELF file offsets `0x98590` and
`0x98700`) address slot 2
through `fcn_001901E0(context, 2)`, which is the slot at context offset
`0x1070`. The builders write only the packet ID before finalising the request;
their packet body is empty.

The outbound chain is `0x0018F100` -> `0x00199548` -> `0x00199708` ->
`0x001BCDF0` -> `0x001BD070` -> endpoint callback `+0xC4` at
`0x001D1CF0` (file offsets `0x90100`, `0x90548`, `0x90708`, `0xBDDF0`,
`0xBE070`, and `0xD2CF0`). The static `(node key 2, record key 1)` callback
candidate `0x001E2790` (file offset `0xE3790`; see
[`join_start.md`](join_start.md)) has an operation-9 branch that passes the
outgoing buffer chain to `0x001D4228` (file offset `0xD5228`) and then to
`0x001DF728` (file offset `0xE0728`). `0x001D4228` appends or copies those
buffers into the provider queue rooted at endpoint offset `+0x80`. The
recovered source does not identify `0x001DF728`'s full semantics.

The resident receive loop is `0x0018E9E8`. Its slot-index branch calls
`0x00192300` only when the slot index is 2. The raw call is JAL word
`0x0C0648C0` at VA `0x0018EC34`, inner ELF file offset `0x8FC34`. Dispatcher
`0x00192300` reads the message ID from slot 2 and routes `0x4301` to
`0x00193CA8`, `0x4302` to `0x00193D88`, `0x4303` to `0x00193FD0`, and `0x4305`
to `0x00194090` (file offsets `0x93300`, `0x94CA8`, `0x94D88`, `0x94FD0`, and
`0x95090`). The `0x4301` and `0x4303` handlers can complete operation `0x15`.
The `0x4305` handler reads
the result and, when it is zero, parses its fields into the `0x2B4`-byte
buffer at context offset `+0x6F50`; it then marks operation `0x16` complete
and stores the result. This proves the request/reply packet route on slot 2.

These offsets use `orig/disc2/net/mgs3_n_main.elf`, whose sole `PT_LOAD`
maps file offset `0x1000` to VA `0x00100000`. The formula is
`file = 0x1000 + (VA - 0x00100000)`. Raw bytes at file offsets `0x94CA8`
and `0x94FD0` begin `D0 FF BD 27`, matching the handler starts above.

An inbound slot-0 `0x2003` message is separate; no paired request is proven.
Slot 0's `0x00190878` dispatcher reaches `0x00190A58`
(file offsets `0x91878` and `0x91A58`), which stores up to 200
records at context offset `+0x1378`, with count at `+0x1374` and stride
`0x30`. The generic connection helper `0x0018F288` can use a selected record's
address at row `+0x19`, port at `+0x2A`, and slot selector at `+4` to open an
endpoint through `0x0018E7B0`/`0x0018E528` (file offsets `0x90288`,
`0x8F7B0`, and `0x8F528`). The available source does not identify which
`0x2003` row, if any, populates the slot-2 endpoint at outer context `+0x1070`
used by these `ntmenu2` callers.

On the static `(node key 2, record key 1)` callback candidate `0x001E2790`,
operation 4 passes its
address argument to `0x001D77C8` (file offset `0xD87C8`). That helper checks
the `0x10`-byte, family-2 address and associates it through `0x001D8718`
(file offset `0xD9718`). This proves the callback candidate's operation-4
route structure, but not runtime reach. The source does not label the remote
endpoint as a central server or player host, and this path shows no
bind/listen/accept operation.

The response handler's operation-state update and the documented `ntmenu2`
response-buffer copy do not establish a later match-start transition. The
row-to-slot-to-`ntmenu2` connection mapping and the reply-to-match-start edge
remain unresolved.

## Unresolved network semantics

These functions establish request construction, packet-type checks, result
storage, and the response-buffer span. They do not identify packet purposes,
server roles, session ownership, or host/list/join sequencing. They also do
not establish that a request reaches a server or that a successful response
creates a playable local session.
