# PAL Disc 2 findings

[Wiki index](README.md) | [Metal Gear Online](disc2/metal_gear_online.md)

| Topic | Verified client behaviour |
| --- | --- |
| [First init_n expression][boot] | The assignment to `0x19100010` contains actor hash `0x92EB54`. |
| [DNAS and service entry][service] | The root lobby path requires a non-negative session word. |
| [Lobby image][profile] | Page 1 of `0x4104` completes operation 16. |
| [Port check reply][port] | State 33 polls operation 40 separately from its signed result. |
| [Slot 2 room list][rooms] | Each 45-byte record supplies a 52-byte row for selection. |
| [Guest join errors][join-errors] | Submission failure and timeout select distinct messages. |
| [Guest address choice][join-pair] | An exact text match can select the second address and port. |
| [Guest peer slot][join-slot] | State 2 follows successful conversion even with a null slot. |
| [Command 11, group 0][group] | Each field has a separate receipt flag. The menu consumes `0x36`. |
| [Peer buffer][peer-buffer] | The send loop reuses one output buffer across 16 slots. |
| [Peer lengths][peer-wire] | A 256-byte payload moves the serial one byte later. |
| [Peer compression][peer-size] | Equal sizes leave the original body in place. |
| [Peer retries][peer-retry] | A timer that reaches zero still skips that send pass. |
| [UDP peer records][peer] | Reads stop at record ends. Ready checks can release stream 0. |

[boot]: disc2/mgo/startup.md#pal-init_n-gcx-layout
[peer-buffer]: disc2/mgo/network_transport.md#send-buffer-and-queues
[peer-wire]: disc2/mgo/network_transport.md#from-queued-record-to-wire-bytes
[peer-size]: disc2/mgo/network_transport.md#outbound-packet-order
[peer-retry]: disc2/mgo/network_transport.md#acknowledgements-and-retries
[join-errors]: disc2/mgo/guest_join.md#join-errors-and-completion
[join-pair]: disc2/mgo/guest_join.md#choosing-a-peer-address
[join-slot]: disc2/mgo/guest_join.md#ipv4-conversion-and-peer-allocation
[profile]: disc2/mgo/match_creation.md#lobby-image-and-pages
[port]: disc2/mgo/service_auth.md#port-check-reply
[rooms]: disc2/mgo/request_response.md#room-list-responses
[peer]: disc2/mgo/network_transport.md#peer-datagram-records
[service]: disc2/mgo/service_auth.md
[group]: disc2/mgo/guest_join.md#waiting-for-the-selection-index

## Service entry

After the session checks, a non-negative word at session `+0x1070` leads
to the root lobby call. A negative word selects `NewOLMConnectServer(2)`.
Connection state 42 has a separate lobby call. A zero DNAS result starts
the port check.

The policy and account path can reach slot 0. No authorised live service,
exchange or DNAS key has been verified. See the [service gates][service].

## Slot 2 replies

The [lobby readers][profile] write one image at handle `+0x6840`. The
[port check reader][port] records both completion and a signed result.

## Group 0 data

Resident `0x00178A88` reads a one-byte group index and a five-byte mask for
the 40 descriptors at `0x0023BEB8`. It tests the least significant bit first
at `0x00178B34` through `0x00178B40`. Selected fields follow in descriptor
order. The 40 products of halfwords `+2` and `+4` sum to 145 data bytes.

Properties `0x02` and `0x36` have independent receipt flags. A consuming
read at `0x00179604` through `0x00179644` clears only the selected flag.
The [guest menu][group] can consume the receipt for `0x36` while the stage
choice also depends on the contents of `0x02`.
