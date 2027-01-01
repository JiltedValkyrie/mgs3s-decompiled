# MGO resident network frame

[Metal Gear Online index](../metal_gear_online.md)

This page records the outer frame handled by the Disc 2 resident code. It
does not assign host, list, or join meaning to packet types or fields.

Source: [`mgs3_n_main` resident](../../../src/disc2/mgs3_n_main/auto/stage_00180000.c),
functions `0x00199210`, `0x00199548`, `0x00199708`, `0x001BCDF0`,
`0x001BD070`, and `0x001BDEA8`.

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

The resident receive pump in
[`shimmed_00180000.c`](../../../src/disc2/mgs3_n_main/r5900/shimmed_00180000.c)
calls `0x001BDEA8`, then passes signalled message slots to `0x00199210`.
The provider behind `0x001D3AB0`, its socket type, endpoint setup, and server
roles are not identified by these call paths. The frame code does not prove
host/list/join sequencing or Dreamcast match hosting.
