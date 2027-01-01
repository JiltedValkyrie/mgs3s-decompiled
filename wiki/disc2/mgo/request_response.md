# MGO request and response pairs

[Metal Gear Online index](../metal_gear_online.md)

This page records resident request and response handling for packet types
`0x4300`/`0x4301` and `0x4304`/`0x4305`. The facts come from the Disc 2
resident decompilation under
[`decompiled/disc2/mgs3_n_main`](../../../decompiled/disc2/mgs3_n_main/).
Packet purpose and host, list, or join semantics are not established here.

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

At `ntmenu2` address `0x002E4968`, the actor's handle at offset `0x40` is
passed to the `0x4300` request function. Immediate success clears actor word
`+0x74` and writes `2` at `+0x7A`. A second `0x4300` call is at
`0x002E6EB8`; its success path clears `+0x22E4` and writes `1` at `+0x22EA`.

At `ntmenu2` address `0x002EAD68`, the actor's handle at `+0x40` is passed
to the `0x4304` request function. Immediate success clears `+0x388`
and writes `1` at `+0x38E`. Failure paths call UI helpers, but the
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
`0x00194488`; its delay-slot instruction `0x8E040040` loads the actor handle
from offset `+0x40`. The following instructions set the destination to actor
offset `+0x50`, copy `0x10`-byte chunks through source offset `+0x2B0`, then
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

## Unresolved network semantics

These functions establish request construction, packet-type checks, result
storage, and the response-buffer span. They do not identify packet purposes,
server roles, session ownership, or host/list/join sequencing. They also do
not establish that a request reaches a server or that a successful response
creates a playable local session.
