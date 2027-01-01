# Guest join from the game list

[Metal Gear Online index](../metal_gear_online.md) | [Match creation](match_creation.md)

A guest can reach the same stage-selection procedure as a host. The guest needs
a peer connection, a completed member update and a received selection index.
A successful lobby reply alone does not select the map.

Addresses refer to two ELF files extracted locally from PAL Disc 2.
The resident image is `orig/disc2/net/mgs3_n_main.elf` and the menu
overlay is `orig/disc2/net_stages/ntmenu2.elf`.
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
This is operation `0x1A`.

At `0x001925A8` the dispatcher calls `0x00195050` for `0x4321`. The first
word is the result. Zero leads to two address and port pairs, 40 bytes in all.
The calls at `0x001950BC`, `0x001950D8`, `0x001950F8` and `0x00195114`
store 16 bytes, a halfword, 16 bytes and a halfword at H + `0x6F28`,
`0x6F3A`, `0x6F3C` and `0x6F4E` respectively. The strings get terminators.
A nonzero result skips both pairs. Completion and result stores are at
`0x00195138` and `0x00195148`.

State 1 requires updated `+0x64 < 0x1771` at `0x0036E754` before polling
`0x001979B8` and querying `0x001979D0`. Nonzero results include separate
branches for -503 and -540 at `0x0036E7D4–0x0036E808`. Zero reaches
`0x0036E4B0`. On the first attempt, if the first address matches the root
actor string at `+0x288`, it tries the second pair with timer `0x5DC`
and sets mask 3 in child `+0x5C`. Otherwise it takes the first pair with
timer `0x1194` and clears bit 0. A successful address conversion at
`0x0036E530` leads to `0x0016F800(address, port, 4, data, 5)` at
`0x0036E57C`. The five bytes are 3 if mask 2 is set or 2 otherwise,
then four bytes from H + `0x6840`. The returned peer pointer goes to `+0x44`.

## Peer and property waits

State 2 at `0x0036E820` requires `0x00172008(peer) == 8`. This getter reads
the first peer byte. The allocator at `0x0016F800` needs network state 6
and a free slot. No null check is visible before the getter.
The timer at `+0x54` decreases by `*(0x0023A414)` while waiting.
When it goes negative, bit 0 at `+0x5C` permits a retry. Peer state 6 extends
the timer to `0x1194` and clears bit 0. Other states release the peer and
retry the first address. Expiry with bit 0 clear enters the failure path.

With peer state 8, `0x0036E88C` calls `0x0016F938(1,peer)` and saves its
result at `+0x48`. A nonnegative result reaches `0x00172A68` at
`0x0036E944`, then `0x00173A38(0, child[+0x48], peer, 2)` and `0x00175140`.
A negative result skips these calls but still reaches state 3.
The normal guest initialisation at `0x00173AC4–0x00173ACC` branches to
`0x00173C18`. It registers peer commands 7 and 11 with `0x00176240`
at `0x00173C34` and `0x00173C54`.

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
literal `n001a`. Actual peer traffic, live property values, overlay activation
and the first playable update remain unverified.
