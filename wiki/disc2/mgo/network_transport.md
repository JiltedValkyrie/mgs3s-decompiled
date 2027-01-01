# MGO resident network frame

[Metal Gear Online index](../metal_gear_online.md)

This page records the outer frame handled by the Disc 2 resident code. It
does not assign host, list, or join meaning to packet types or fields.

Source: `src/disc2/mgs3_n_main/auto/stage_00180000.c`, functions
`0x00199210`, `0x00199548`, `0x00199708`, `0x001BCDF0`, `0x001BD070`, and
`0x001BDEA8`.

## Outer frame

The sender `0x00199548` builds an eight-byte prefix, adds a 16-byte digest,
then appends the payload. `0x00199708` passes `payload length + 0x18` bytes
through the transfer wrapper. The receiver `0x00199210` reads the 24-byte
header before reading the payload.

| Header offset | Size | Observed use |
| ---: | ---: | --- |
| `0x00` | 2 bytes | Packet type |
| `0x02` | 2 bytes | Payload length |
| `0x04` | 4 bytes | Value copied into the resident message record |
| `0x08` | 16 bytes | Digest checked against the computed digest |

The payload length must be less than `0x401`, so the resident parser accepts
up to `0x400` payload bytes. The parser reads and writes multibyte fields in
big-endian byte order.

## Digest and byte transform

Functions `0x0019A448`, `0x0019A488`, and `0x0019A588` initialise, update,
and finalise the resident MD5 calculation. The sender hashes only the
eight-byte prefix and payload; the stored 16-byte digest is not part of its
own digest input. The receiver repeats that calculation and passes the
received and computed 16-byte values to `0x001ED970`; the message is accepted
when that helper returns zero.

The sender and receiver XOR all 24 bytes of the outer header, including the
stored digest, and the payload with the repeating key table referenced at
`gp - 0x7FD8`. The wire data therefore has a byte transform in addition to
the digest check. This description records the source operations; it does
not assign a security property to them.

## Transfer boundary

`0x00199708` calls `0x001BCDF0` until the full frame is transferred.
`0x001BCDF0` obtains a per-thread transfer context through `0x001BC300` and
enters `0x001BD070`. That helper resolves an object through
`0x001D3AB0` and calls a method at object offset `+0xC4`.

The resident receive pump in `src/disc2/mgs3_n_main/r5900/shimmed_00180000.c`
calls `0x001BDEA8`, then passes signalled message slots to `0x00199210`.

## Endpoint record and connection path

In `src/disc2/mgs3_n_main/auto/stage_00180000.c`, `0x00190878` dispatches
message type `0x2003` to `0x00190A58`. That parser in
`src/disc2/mgs3_n_main/r5900/shimmed_00180000.c` copies each 0x30-byte record
to `handle + 0x1378 + index * 0x30` and increments the count at
`handle + 0x1374`. Its record reads include 15 bytes at offset `+0x19` and a
16-bit value at `+0x2A`.

Adjacent handlers in `src/disc2/mgs3_n_main/auto/stage_00180000.c` gate batch
state: `0x001909D0` requires the active flag at `handle + 0x1370` to be clear,
then sets it and resets the count; `0x00190BE0` requires it to be set. Its
call to `0x0018EE50(handle, 10, 2)` writes `2` to state-array entry 10 at
`handle + 0x1108 + 10 * 4`, then `0x00190BE0` clears the flag. `0x00190A58`
accepts a record while the current index is at most 199, then increments the
count; it does not check the active flag. So the `0x2003` handler does not
require records to fall between those state transitions. The code assigns no
semantic role to the records.

When batch flag at `handle + 0x1370` is clear, `0x001911C8` returns the batch
base. Selector `0x001907C8` walks stored records at `base + 0x0C` with stride
`0x30`, matching the first dword to its key argument and returning the
requested ordinal match. It does not inspect the host string or port.
`0x00190290` passes the selected record index to `0x0018F288`. That helper
passes the selected record's string at `handle + 0x1391 + index * 0x30` and
16-bit value at `handle + 0x13A2 + index * 0x30` to `0x0018E7B0`. That helper
stores the values in shared request fields used by resident worker
`0x00190170`, which calls `0x0018E528`. On successful connect setup,
`0x00190290` calls `0x0018ECF8` to update per-slot state; when its mode
argument is 2, it also calls `0x0018EE98` to clear 18 connection state slots.
No semantic role for the key, record, or mode is established. No
direct C or raw `n001a` reference to `0x00190290` was found; its runtime or
script caller remains unresolved.

`0x0018E528` opens provider type 2, mode 1 with `0x001BC7B0(2, 1, 0)`,
builds a family-2 IPv4 address from those values, and submits it through
`0x001BCC80`. The traced type-2 operation path reaches `0x001D77C8`.
In `src/disc2/mgs3_n_main/auto/stage_001c0000.c`, `0x001E3A90` writes IPv4
protocol value `0x11` (UDP) and routes the packet through `0x001BA4C0` and
an interface callback at `+0xC0`.

No resident outgoing builder for message type `0x2003` was found. The only
literal matches are the `0x00190878` dispatch and `0x00190A58` parser; generic
sender `0x00199548` takes its message type from the message object.

These paths establish incoming record data feeding endpoint selection and a
type-2 UDP transport path. They do not establish the record's role or whether
the selected endpoint is a matchmaker or a game peer. No direct `n001a`
reference to `0x00190290` was found in its extracted source or raw ELF; an
indirect runtime callback remains unverified.
