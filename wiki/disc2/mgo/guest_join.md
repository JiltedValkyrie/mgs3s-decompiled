# Guest join from the game list

[Metal Gear Online index](../metal_gear_online.md) | [Match creation](match_creation.md)

A guest can reach the same stage-selection procedure as a host. The guest needs
a peer connection, a completed member update and a received selection index.
A successful lobby reply alone does not select the map.

The [PAL Disc 2 extractor](../../../tools/extract_disc2.py) reads
`MGS/NET/MGS3_N.ELF` and `MGS/NET/STAGE_N.DAT`. Addresses refer to local
files after extraction and resident unpacking.
The resident image is `orig/disc2/net/mgs3_n_main.elf` and the menu
overlay is `orig/disc2/net_stages/ntmenu2.elf`. The later `n001a` trace
uses `orig/disc2/net_stages/n001a.elf` with the same overlay mapping.
Subtract `0xFF000` and `0x2DB000` respectively for file offsets.
The resident sources are `src/disc2/mgs3_n_main/auto/stage_00180000.c`
for the lobby and `stage_00140000.c` for peer and property handling.
Raw instructions resolve missing functions, branch delay slots and field widths.
All lobby offsets below are decimal bytes from the start of the body.
Multibyte lobby values are big-endian. H denotes the network handle at actor
`+0x40`.

## Game information

In the list actor, `0x0035DDE4–0x0035DDF4` writes state `0x15` to `+0x22EA`
and sets mask `0x20` in `+0x22EC`. At `0x0035DF38–0x0035DF60`, the halfword
at `+0x2496` selects a word at `+0x1000 + 4*i` for `0x001976B0`. That getter
indexes the H + `0xE90C` list, with rows at `+8` and stride `0x34`. The first
word of the selected row goes to `0x00197800`. Another caller at `0x0035A290`
uses the first word of the record pointed to by its own `+0x5C`.

At `0x00197854–0x00197890` the slot-2 sender writes `0x4312` with just this
four-byte ID and marks operation `0x18` pending on success. Dispatcher
`0x0019251C` calls `0x001948D8` for `0x4313`. It clears the `0x2B4` bytes
at D = H + `0xE658` via `0x00194E50`. A nonzero result skips all detail reads.
The zero-result path reads 276 fixed bytes including the result.

| Body bytes | Reader call sites | Destination relative to D |
| --- | --- | --- |
| 0–3 | `0x00194944` | Result, held separately |
| 4–7 | `0x00194968` | Word at `+0` |
| 8–23, 24–151 | `0x00194984–0x001949A0` | Strings at `+4`, `+0x15` |
| 152, 153 | `0x001949B8–0x001949D0` | Bytes at `+0x96`, `+0xA7` |
| 154–185 | `0x001949F4–0x00194A0C` | 16 mode, stage pairs to `+0x234+i`, `+0x244+i` |
| 186–190 | `0x00194A28–0x00194A88` | Five bytes at `+0x254` through `+0x258` |
| 191–202 | `0x00194AA0–0x00194AE8` | Two words at `+0x25C`, two halfwords at `+0x264` |
| 203–212 | `0x00194B00–0x00194B30` | Two words at `+0x268`, halfword at `+0x270` |
| 213–217 | `0x00194B48–0x00194B60` | Byte at `+0x272`, word at `+0x274` |
| 218–257 | `0x00194B78–0x00194C50` | Ten words starting at `+0x278` |
| 258–264 | `0x00194C68–0x00194C98` | Halfword, word and byte at `+0x2A0`, `+0x2A4`, `+0x2A8` |
| 265–267 | `0x00194CB4–0x00194CCC` | Two raw bytes at `+0x2A9`, byte at `+0x2AB` |
| 268–275 | `0x00194CE4–0x00194D14` | Halfwords at `+0x2AC`, `+0x2AE`, word at `+0x2B0` |

At `0x00194D34`, `0x0019A100` checks whether the cursor is below the declared
length. Each further row consumes 41 bytes at `0x00194D48–0x00194DDC`.
Up to nine rows fit the loop. Row i starts at D + `0xA8 + 0x2C*i`. A word,
16-byte name, byte and five words go to row offsets `0`, `4`, `0x15` and
`0x18` through `0x28`. This loop tests for any remaining byte before a row.
The fixed readers check buffer capacity. The sizes describe consumption.
The readers do not require an exact body length. Calls at `0x00194E08` and `0x00194E18` complete
operation `0x18` and store its result.

## The separate statistics gate

On successful submission the list actor selects state `0x16` at `0x0035DF74`.
Poll and result calls at `0x0035E060` and `0x0035E070` use `0x001978B8` and
`0x001978D0`. With zero result, mask `0x10` clear and mask `0x20` set in
`+0x22EC`, `0x0035E0C4–0x0035E0D4` selects state `0x17`. Other masks
can reach different menu paths. The separate caller at `0x0035A334–0x0035A374`
tests its own `+0x7C & 4` before selecting state 6 or 3.

The calls at `0x0035E2B4` and `0x0035E2C0` use `0x00370C60(H,0)` to pass
the first player's word to `0x00197150`. It sends `0x4102` with that single
word at `0x001971A4–0x001971C4` and marks operation `0x11` pending.
The other actor uses the same helpers at `0x0035A3A4` and `0x0035A3B0`.

- `0x4103` dispatches at `0x001923F8` to `0x00193070`. A zero result consumes
  204 bytes in all, including two 16-byte strings, four halfwords, two arrays
  of 16 words and the remaining scalar words. The branch at `0x001932B8`
  jumps to `0x00193304`, which reaches the result store at `0x001932D8`
  without the completion call at `0x001932C4`. A nonzero result takes that call.
- `0x4105` dispatches at `0x0019242C` to `0x00193318`. On zero result it
  reads a word index at `0x00193394` and requires 0 or 1. The loop at
  `0x001933DC–0x00193848` reads five rows of 29 words and two halfwords,
  120 bytes each. The result and index bring the total to 608 bytes.
  The destination starts at H + `0x7208 + 0xD8 + 0x258*index`.
  Only a positive index reaches the operation state 2 and result stores
  at `0x00193864` and `0x00193874`. On nonzero result the handler skips
  the index read, so the positive-index test has no established input there.

State `0x18` polls and queries operation `0x11` at `0x0035E3CC` and
`0x0035E3DC`. Both list waits add `*(0x0023A414)` to `+0x22E4` and
require the unsigned sum below `0x1771` at `0x0035E008` and `0x0035E360`.
A zero result also needs `0x0035C1C0` to return zero at `0x0035E3EC`.
It tests list row `+0x1D < +0x1A`, a threshold at `+0x28` when `+0x25`
is 1 or 2, and up to 16 values from `0x00370A70` against `0x00370720`.

## Host address and port

Operation `0x1A` pairs `0x4320` with `0x4321` on slot 2.

List row byte `+0x15` selects the password input path through state `0x19`
or direct state `0x1A`. At `0x0035E638–0x0035E6D4` the actor passes the
selected game ID and either `actor+0x200E` or null to `0x0036EDB8`.
The other caller at `0x0035A4B8` passes null. The factory name is
`NewHostJoin` at `0x00612260`. Initialiser `0x0036ED50` saves the ID
at child `+0x58`, password pointer at `+0x4C` and initial result 2 at
`+0x60`. Dispatcher `0x0036EC98` indexes table `0x00612240` by `+0x50`.

State 0 calls `0x00194F08` at `0x0036E690`. A supplied password needs
3–16 bytes and the `0x0018F480` character check. The sender clears a 17-byte
buffer and copies a supplied string. At `0x00194FCC–0x0019500C`, `0x4320`
carries the four-byte game ID followed by 16 password bytes, even when empty.
Mode 0 of `0x00199790` at `0x00195000` turns 20 logical bytes into 24 bytes.

At `0x001925A8` the dispatcher calls `0x00195050` for `0x4321`. The first
word is the result. Zero leads to two address and port pairs, 40 bytes in all.
The calls at `0x001950BC`, `0x001950D8`, `0x001950F8` and `0x00195114`
store 16 bytes, a halfword, 16 bytes and a halfword at H + `0x6F28`,
`0x6F3A`, `0x6F3C` and `0x6F4E` respectively. The strings get terminators.
A nonzero result skips both pairs. Completion and result stores are at
`0x00195138` and `0x00195148`.

### Join errors and completion

A zero return at `0x0036E698` clears child `+0x64` and enters state 1.
A nonzero return goes to `0x00374F50` at `0x0036E6BC`. This stores the
raw error at `0x00643208` and writes byte 1 at `0x0064320C`. The message
selector at `0x0036E428` looks up a pair of words by key, sets state 6
and passes the message ID to `0x00374D50`.

The one entry at `ntmenu2.elf` address `0x006121D0` (file `0x3371D0`)
covers submission. The five entries at `0x006121D8` (file `0x3371D8`)
cover the wait and address conversion at `0x0036E730 to 0x0036E818`.
The loop at `0x0036E464 to 0x0036E49C` compares the first word of each
entry with the key. Here each key equals its row number starting at zero.

| Event | Table key | Message ID |
| --- | --- | --- |
| Submission fails | 0 | `0x41A` |
| Wait expires before polling | 0 | `0x41B` |
| Other nonzero result | 1 | `0x41C` |
| Result -503 | 2 | `0x41D` |
| Result -540 | 3 | `0x41E` |
| Invalid address after result zero | 4 | `0x41F` |

State 1 adds the word at `0x23A414` to child `+0x64` modulo 2^32.
The unsigned comparison at `0x0036E754` permits a poll only when the
wrapped sum is below `0x1771`. A timeout skips the poll. A nonzero
operation result goes to `0x00374F50` at `0x0036E7CC` before message
selection. A timeout and a bad address skip this error store.

In the PAL resident image, a successful send of `0x4320` sets operation
`0x1A` to 1 at `0x00195014 to 0x00195028`. The `0x4321` handler sets
state 2 and stores the result at `0x00195130 to 0x0019514C`. The poll
at `0x0036E788` calls `0x001979B8`. At `0x0018F510` only state 2 at
H + `0x1170` causes a reset to 0 and a return of 1. A zero poll leaves
the actor waiting. The subsequent call at `0x0036E798` uses `0x001979D0`
and `0x0018F558` to read the separate result at H + `0x1214`.
On a zero result, `0x0036E7A8` calls `0x0036E4B0` to choose a peer.

### Choosing a peer address

At `0x0036E4D0 to 0x0036E528`, a clear bit 0 at child `+0x5C` allows
a string comparison via `0x001EEEA4`. It compares the first address at
H + `0x6F28` with the root actor string at `+0x288` through the terminating
zero. Only an exact text match selects the second pair. Different spellings
of the same IPv4 address can take different paths.

| Path | Address and unsigned port getters | Timer at `+0x54` | Flags at `+0x5C` |
| --- | --- | --- | --- |
| Equal strings | `0x00197A10`, `0x00197A20` | `0x5DC` | Set mask 3 |
| Unequal or bit 0 set | `0x001979E8`, `0x001979F8` | `0x1194` | Clear bit 0 only |

The first pair path at `0x0036E5B4 to 0x0036E5D0` preserves bit 1.
The port follows the selected address. The comparison precedes conversion.

### IPv4 conversion and peer allocation

At `0x0036E530` the menu calls `0x001C3B50`. Its call to `0x001C3858`
clears the third argument in the delay slot at `0x001C3B5C`. The parser
returns 1 on success and 0 on failure. The digit loop at
`0x001C38B0 to 0x001C39A0` requires a digit at the start of each part.
A leading zero followed by 0 to 8 selects octal, but the loop rejects
8 as an octal digit. A 9 immediately after the leading zero keeps decimal.
After `0x` or `0X` the loop allows hexadecimal digits and can stop with
no further digits, leaving zero. Arithmetic wraps to 32 bits before the
range checks. A zero byte or whitespace ends the final part. The class
table at `0x002777B8` marks bytes 9 to 13 and 32 as whitespace. The check at
`0x001C39C4 to 0x001C39E0` ignores any text after that whitespace.

The table at `0x00273510` selects a branch by the number of parts.
The first part occupies the high end of the word.

| Parts | Branch target | Bits per part in order |
| --- | --- | --- |
| 1 | `0x001C3AD4` | 32 |
| 2 | `0x001C3A28` | 8, 24 |
| 3 | `0x001C3A58` | 8, 8, 16 |
| 4 | `0x001C3A94` | 8, 8, 8, 8 |

At `0x001C3ADC`, `0x0019CF00` reverses the word's bytes and returns the
word. The separate call to `0x001A02F0` at `0x001C3AF0` copies the address
in network order to the caller. Its delay slot at `0x001C3AF4` sets the
length to four bytes.

On failure, `0x0036E538 to 0x0036E53C` clears child `+0x44` and
`0x0036E5AC` returns zero. The initial caller selects message `0x41F`.
On success, `0x0036E540 to 0x0036E580` calls
`0x0016F800(address, port, 4, data, 5)`. The five bytes are 3 if mask 2
is set or 2 otherwise, then four bytes from H + `0x6840`. The stores at
`0x0036E584 to 0x0036E58C` save the returned pointer at `+0x44` and enter
state 2 even if the pointer is null. The helper returns 1 in either case.

The allocator returns null outside network state 6 or when all 16 slots
are in use (`0x0016F820 to 0x0016F868`). A free slot belongs to the
[peer UDP socket](network_transport.md#peer-udp-socket).
The reader at `0x00199DF8` reads each port from `0x4321` in big-endian
order. At `0x00170B54` the selected port stays in host order at peer
`+0x12`. The stores at `0x00170B3C to 0x00170B48` copy the IPv4 bytes
in network order to peer `+0x14`. The receive path can
learn a different source port for the same IPv4 address.

## Host check of the guest key

The [host callback](match_creation.md#accepting-an-incoming-peer) receives the
four bytes following the flag byte. The guest path at `0x0036E564 to 0x0036E580`
copies these bytes from H + `0x6840` without swapping them. For the rest of
this section H refers to the **host's** network handle. Member state is the
halfword at record `+2`. The peer pointer is at `+4`.

The host update at `0x00173724` calls `0x00176B70` on each member record.
State `0x201` requires length 4 at `+0x58`. It copies the bytes at `+0x48`
to a local word and submits that key via `0x00195208` at `0x00176CBC`.
A length mismatch or nonzero return calls `0x00174610` with the member ID.
A zero return enters `0x202`.

| Slot-2 message | Logical body in order | Code |
| --- | --- | --- |
| `0x4340` | Four-byte key, big-endian | `0x00195288 to 0x001952A8` |
| `0x4341` | Four-byte result, then four-byte key, both big-endian | `0x00195354 to 0x00195370` |

These messages use a separate table from the numbered lobby operations.
`0x0018F5D8` searches 18 records of stride `0x10` starting at H + `0x1250`.
Each contains four words in order, active flag, key, state and result.
`0x00195208` checks slot 2 and rejects an existing key. It reserves a record
through `0x0018F638` before sending and sets state 1 after a successful send.
The dispatcher at `0x001925DC` calls `0x00195308`. That handler sets state 2
for the returned key via `0x0018F7F8` and stores the result via `0x0018F878`.

State `0x202` polls `0x00197B08` at `0x00176C0C`. The poll consumes state 2.
`0x00197B20` then reads the result and releases the keyed record. On success
the code writes `0x203`, stores the key in property `0xA0` of group `ID + 1`,
sets mask `0x20` at member `+8`, writes `0x210` and calls `0x00172078(peer, 1)`.
A nonzero result calls `0x00172078(peer, 0)` and also writes `0x210`. That
member state alone cannot show whether the peer passed the check.

`0x00172078` acts only on a peer in state 5. Acceptance changes the peer
state to 2. Rejection changes it to 6 and sets mask `0x400` at peer `+0x10`.
Both paths call `0x00170320`. In the subsequent receive path, `0x00171B70`
checks the stream and the low two bits at peer `+0x10`. The branch at
`0x00171C1C` requires both bits before the peer state 8 store at `0x00171C2C`.

## Peer and property waits

State 2 at `0x0036E820` requires `0x00172008(peer) == 8`. This getter reads
the first peer byte. The allocator at `0x0016F800` needs network state 6
and a free slot. At `0x0036E850` the actor passes child `+0x44` directly to `0x00172008`.
The getter loads byte zero from that pointer without a null check.
The timer at `+0x54` decreases by `*(0x0023A414)` while waiting.
When it goes negative, bit 0 at `+0x5C` permits a retry. Peer state 6 extends
the timer to `0x1194` and clears bit 0. Other states release the peer and
retry the first address. At `0x0036E9E0 to 0x0036EA0C` the retry clears
`+0x44` before calling `0x0036E4B0`. A conversion failure here uses message
`0x420` from `0x00612200`. Expiry with bit 0 clear calls `0x0036E5D8` at
`0x0036EA18`. It releases the peer via `0x0016F8B0` and clears `+0x44`
before submitting `0x4322`. A zero return starts state 5 with `+0x64`
clear. A nonzero return goes to `0x00374F50` and selects the entry at
`0x006121C8` via `0x0036E638 to 0x0036E650` for message `0x421`.

With peer state 8, `0x0036E88C` calls `0x0016F938(1,peer)` and saves its
result at `+0x48`. A nonnegative result reaches `0x00172A68` at
`0x0036E944`, then `0x00173A38(0, child[+0x48], peer, 2)` and `0x00175140`.
A negative result skips these calls but still reaches state 3.
The normal guest initialisation at `0x00173AC4–0x00173ACC` branches to
`0x00173C18`. It registers peer commands 7 and 11 with `0x00176240`
at `0x00173C34` and `0x00173C54`.

### Member data on stream 1

The guest writes a leading byte 2, a 12-byte block and string data at
`0x0036E8B0 to 0x0036E948`. Within the block the halfword at offset 0 comes
from H + `0x68F8`, the word at offset 4 from the halfword at H + `0x685A`,
and byte 8 from `0x0036FE08(H, 1)`. The first string comes from group
`0x11` property `0x60`. If the word at block offset 4 has bit 0 set,
the sender appends a second string from H + `0x685C` after the first
terminator. The transmitted length is 13 plus the first string length,
plus one and the second string length when present.

On the host, member state `0x210` calls `0x00176970`, which requires a
peer in state 8. It enters `0x211` and opens stream 1 through `0x0016F938`.
The type-2 branch at `0x00176D78 to 0x00176EC0` reads 12 bytes then up to 32
string bytes. It routes block offsets 0, 8 and 4 to group `ID + 1` properties
`0xC4`, `0xC6` and `0xB0` respectively. It writes the optional string or
zeroes to `0xB4` and the first string to `0x02`. It sets member state `0x212`
and calls `0x00174BC0(1)`. That helper builds a mask of members at or above
`0x212` and excludes the current ID. Its later sends depend on the registered
records. The connection test at `0x00176EDC` calls `0x001720E0(peer, 0x7530)`.
A zero return leads to `0x00174610`.

### Waiting for the selection index

1. State 3 calls `0x00175158` at `0x0036EA34`. It waits for mask
   `0x100` in `0x0028D50C` to clear after `0x00175140` sets it.
   Command 7 handler `0x00173360` reads a two-byte length, one-byte registry
   index, two-byte identifier, one-byte kind and the indicated data.
   The registry entry must exist. Kinds 0 and 1 set the mask. Kind 2
   clears it at `0x00173460–0x00173470`. The sender at
   `0x00174E00–0x00174E20` constructs a seven-byte record with first byte
   7 and final byte 2 for a selected member with a valid connection.
   When the mask clears, `0x0036EA4C` calls `0x001749E0(10,0,0)`
   and state 4 follows.
2. State 4 checks `0x00179570(0x00179668(0),0x36,1)` at `0x0036EAC8`.
   This checks and consumes the received flag at `0x00179604–0x00179644`.
   A received selection of zero is valid. Command 11 handler `0x00178C10`
   calls `0x00178A88`, which reads a group index and a presence mask, then
   calls the group callback at `0x00178B80` for each present descriptor.
   Group 0 at `0x0023C410` has 40 descriptors at `0x0023BEB8`.
   Descriptors 2 and 12 at `0x0023BECC` and `0x0023BF30` cover 32 bytes
   at `0x02` and one byte at `0x36`. Callback `0x001797A0` via
   `0x0023C408` copies the field and sets the received flag at `0x00179810`.
   The menu checks the flag for `0x36` only. The selected stage still depends
   on the contents of `0x02`.

States 3 and 4 each start with timer `0xBB8`. Negative expiry calls
`0x00173C68` then `0x0036E5D8`. The latter releases the peer and calls
`0x00197A38` at `0x0036E60C` to send an empty `0x4322` (operation `0x1B`).
State 5 polls for `0x4323` with the same `0x1771` limit. Its resident handler
`0x00195168` reads one result word. Even a zero result reaches the error
handler at `0x0036EB90`. This exchange belongs to failure recovery.

### Group 0 property storage and decoded records

| Group | Stored values | Descriptor flags | Presence mask | Field order |
| --- | --- | --- | --- | --- |
| 0 | 110-byte span | 10 bytes | 5 bytes | Ascending descriptor index |

In the PAL resident image the group record at `0x0023C410` points to values
at `0x0028DED8` and flags at `0x0028ED78`. The table at `0x0023BEB8` has
40 ten-byte entries. The first three halfwords give offset, width and count.
The last entry covers two bytes at `0x6C`. The span includes an uncovered
byte at `0x23`. Registration at `0x001789D0` clears two flag bits per entry,
which takes ten bytes for this group.

The reader requests a one-byte group index at `0x00178A8C` and `0x00178AB4`.
At `0x00178ADC` through `0x00178B14` it requests half the flag byte count
rounded up. Group 0 has five mask bytes, each read least significant bit
first. At `0x00178B28` through `0x00178B98`, bit `i % 8` of mask byte `i / 8`
selects entry `i`, starting at zero. For each set bit the reader requests
width times count bytes in table order. A complete record with all 40 bits
set carries the maximum of 145 data bytes after the index and mask.
Entries 20 and 21 both cover 20 bytes at `0x50`. When both runs arrive in
full, the second overwrites the first via `0x001797A0`.

At `0x00173148` through `0x0017315C` the reader limits the copy to the bytes
left in the stream. At `0x00178B5C` through `0x00178B80` the caller ignores
the returned byte count and still calls the group callback. The received
flag at `0x00179810` therefore cannot establish that the full field arrived.

## Return to stage selection

On the state-4 success path `0x0036EAD8` calls `0x00174968` and
`0x0036EAE4–0x0036EAE8` writes result 0 and state 7. Error state 6 can write
result 1 at `0x0036EC84`. The parent sends identifier 1 via `0x00122778`
at `0x0035E6F0` or `0x0035A500`. The wildcard entry at `0x002DC178`
calls `0x0036ED28`, which copies child `+0x60` to `0x002C7758`.
The parents wait on 2 and handle 1 separately. Zero reaches state `0x24`
at `0x0035E87C` or state 10 at `0x0035A5B0`. Both first increment a zero
halfword, then call `0x0034B248(2)` at `0x0035EFA8` or `0x0035A610`.

In the PAL `ntmenu2/180720.gcx` (MD5 `e11613cb9b4d3960329a8e240583610b`),
procedure 13 has table entry `0xCA0` at `0x34`, relative to `0x121EC`.
The procedure starts at `0x12E8C`. The resident decoder at
`0x00124EE0–0x00124F08` decodes compact integers as `(byte & 0x3F) - 1`.
Guest case 2 at `0x12ED9` uses `0xC3` and calls procedure 12 at `0x12EDD`.
Host case 3 at `0x12ED0` uses `0xC4` and makes the same call at `0x12ED4`.

Procedure 12 at `0x12E4F` reads mode and stage through hashes `0x1E226C`
and `0x0F3D40` before calling procedure 9 at `0x12E83`. The
[stage-selection branches](stage_selection.md) can reach procedure 6.
Its case 1 at `0x12500` contains token `0x37C884` at `0x12508` and the
literal `n001a`.

## Session and member states on `n001a`

If the overlay runs, procedure 41 creates `NewOnlineGameSupervisor` through
hash `0xC8E303`. Its initialiser calls resident `0x001747D0` at `0x003F2BDC`.
The state at `0x0028CF20` is independent of the peer and member states.

| Path | Initial state from `0x00173A38` | State written at `0x001747F4` |
| --- | --- | --- |
| Host, `0x0028D50C & 1` set | `0x100` | `0x102` |
| Guest, mask 1 clear | `0x200` | `0x202` |

The setter chooses the value directly through `0x00174850`. It does not
check for an intervening `0x101` or `0x201`. In `0x00173648` the two update
paths at `0x00173938` and `0x00173A08` call `0x00173190` on the corresponding
exact state. The host's [mode counts](match_creation.md#which-members-count)
use the member table separately.

### Matching the session byte

The peer commands below carry a session byte from `0x00174980` at
`0x0028D50B`. The host branch of `0x00174040` increments it and writes
session 0 property `0x6B`. The guest branch reads that property. The menu
call to `0x00174968` above jumps to this helper. For command IDs with the
high bit set, `0x001749E0` puts the session byte after the ID and before
the supplied data. These are peer stream commands, separate from the
slot-2 lobby messages.

| Command | Sender and reader |
| --- | --- |
| `0x81` | Guest `0x003F6C04` supplies the current ID. Host `0x00177394` checks the session. |
| `0x82` | Guest `0x003F6FC4` sends two bytes or no data. Host checks at `0x00177288`. |
| `0x83` | Host `0x003F7478` sends the session and a mask. Guest `0x003F7B70` reads both. |
| `0x84` | Host `0x003F8AB8` sends the phase. Guest `0x003F4D30` checks the session. |

Host member states `0x212` and `0x213` share the reader at `0x00177248`.
On a matching session, `0x81` sets member mask `0x01000000` at `+8` and
writes state `0x213`. Command `0x82` sets mask 4 and state `0x214`. If
present, the next two bytes set member `+1` and `+0x12` and add masks
8 and `0x100` respectively. A direct `0x82` can therefore reach `0x214`.

The host scan at `0x003F7310` runs from `NewSuperPlayer` update `0x003F68F8`.
It can inspect IDs 0 to 15, but handles at most one eligible record per update.
Both branches set the loop index to `0x10`, at `0x003F7434` for state `0x213`
and `0x003F73F8` for state `0x214`. After the increment at `0x003F7450` or
`0x003F7368`, the loop exits at the branch at `0x003F7370`.

The `0x213` branch requires mask `0x01000000`, clears it
and sends `0x83` with mask 1. The `0x214` branch clears the same bit and calls
`0x003F74C8` at `0x003F73DC`. This can invoke [procedure 101](member_callback.md).
It then sets the member bit in actor `+0x68`, calls `0x00174BC0(2)`, sends
`0x83` with mask 2 and writes member state `0x216` at `0x003F7418`.

### Guest player gates

The guest registers handlers for `0x85`, `0x86` and `0x83` at
`0x003F6804 to 0x003F6834`. The supervisor registers `0x84` at `0x003F2CB0`.
Here actor offsets refer to `NewSuperPlayer` and supervisor offsets to
`NewOnlineGameSupervisor`.

1. In state 0, `0x003F6AC4 to 0x003F6B08` waits for session 0 byte 0 in
   1 to 4 and session mask `0x100` clear. Substate 1 can send `0x81` while
   waiting. The path at `0x003F6B88 to 0x003F6C30` requires a nonzero
   `actor[+0x64] & 0x30`, member byte `+1` other than `0x80`, actor mask 1
   at `+0x64`, supervisor mask 1 at `+0x350` and mask `0x400` at `+0xE0`.
   The timeout path through substate 3 calls `0x00173E60`.
2. The [selection callbacks](player_model.md) lead to state 4. On the
   guest branch at `0x003F6F44` the two optional bytes of `0x82` are the
   low bytes of actor `+0x70` and `+0x74`. A word of -1 at `+0x70` omits
   both. The `0x83` handler ORs the received mask into actor `+0x64`.
   The guest needs mask 2 and current member byte `+1` other than `0xFF`.
   Substate 1 then checks supervisor `+0xE0 & 0x400`. A matching `0x84`
   sets that bit and can update supervisor phase `+0x3AC`.
3. Entry to state 5 at `0x003F6F18` can invoke procedure 86 via `0x003F7540`.
   The handler at `0x003F7018` checks for a positive phase via `0x003F5D90`.
   While supervisor `+0x350` lacks mask 1, the guest can request subtype 6
   via `0x003F7FE8`. The host dispatch at `0x003F82B0` can reply with
   subtype 0 and 44 bytes via `0x003F85E0`. Guest handler `0x003F8680`
   sets mask 1 and reads the block.
4. To reach state 6 at `0x003F719C` the guest needs that mask and actor
   `+0x64 & 0x800`. Local message `0x00750009` sets sender mask `0x40`
   at `0x003CE3B0`. Sender state 6 waits for masks 2 and `0x40` to clear,
   then emits `0x0075000A` at `0x003CEB80`. Handler `0x003F7C70` sets
   actor mask `0x800`. The state-6 handler at `0x003F71E8` simply returns.

These branches establish the checks around player creation. They leave
packet delivery, script execution and control of a live player unverified.
