# PAL Disc 2 findings

[Wiki index](README.md) | [Metal Gear Online](disc2/metal_gear_online.md)

| Topic | Verified client behaviour |
| --- | --- |
| [DNAS and service entry][service] | The root lobby path requires a non-negative session word. |
| [Command 11, group 0][group] | Each field has a separate receipt flag. The menu consumes `0x36`. |

[service]: disc2/mgo/service_auth.md
[group]: disc2/mgo/guest_join.md#waiting-for-the-selection-index

## Service entry

After the session checks, a non-negative word at session `+0x1070` leads
to the root lobby call. A negative word selects `NewOLMConnectServer(2)`.
Connection state 42 has a separate lobby call. A zero DNAS result starts
the port check.

The policy and account path can reach slot 0. No authorised live service,
exchange or DNAS key has been verified. See the [service gates][service].

## Group 0 data

Resident `0x00178A88` reads a one-byte group index and a five-byte mask for
the 40 descriptors at `0x0023BEB8`. It tests the least significant bit first
at `0x00178B34` through `0x00178B40`. Selected fields follow in descriptor
order. The 40 products of halfwords `+2` and `+4` sum to 145 data bytes.

Properties `0x02` and `0x36` have independent receipt flags. A consuming
read at `0x00179604` through `0x00179644` clears only the selected flag.
The [guest menu][group] can consume the receipt for `0x36` while the stage
choice also depends on the contents of `0x02`.
