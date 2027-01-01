# PAL MGO service and lobby gates

[Metal Gear Online index](../metal_gear_online.md) | [Findings](../../findings.md)

Two calls can open the lobby. The menu root checks resident session state.
A separate connection actor checks operation 40 before it enters state 42.

These branches come from static analysis of PAL Disc 2. No authorised
live service, exchange or DNAS key has been verified. Endpoint availability
and server behaviour remain unknown.

| PAL source | MD5 |
| --- | --- |
| `orig/disc2/net_stages/ntmenu2.elf` | `a9789c1efa52711acc223b021a6abc01` |
| `orig/disc2/net/mgs3_n_main.elf` | `e228d960a873fe672e975d4c24599f45` |
| `STAGE_N.DAT` entry 20, `ntmenu2/180720.gcx` | `e11613cb9b4d3960329a8e240583610b` |

Subtract `0x002DB000` from overlay addresses and `0x000FF000` from resident
addresses to obtain ELF file offsets. GCX offsets start at the extracted script.

## Resident network state 6 and the menu root

The [port actor](network_transport.md#bind-and-close) calls resident
`0x0016EF78` at `0x0036DD70`. This requires word `0x0023BDA8` to equal 5.
The resident stores a socket descriptor at `+0x18`, calls the bind helper
`0x001BC880` at `0x0016F010` and writes 6 at
`0x0016F080`. The update at `0x0016F218` tests for 6 at `0x0016F24C`.
In state 6, `0x0016F190` closes the socket through `0x001BEB40`, stores -1
at `+0x18` and restores 5 at `0x0016F1C8`.

Resident `0x0016F0B0` returns -1 for state 7, zero below 5 and 1 for the
other values at least 5. The root can call this helper twice.

- At `0x0034AED4`, a positive result reaches the session checks. The
  `blez` at `0x0034AEDC` sends zero and negative results to a second poll.
- The second call at `0x0034B070` reads the word again. The `bgez` at
  `0x0034B078` takes any non-negative result to `0x0034B0C8`, then calls
  `0x0034D230` at `0x0034B0E4`. A negative second result runs
  `0x0034B080` through `0x0034B0C4` and rejoins at `0x0034AF3C`.

## DNAS success and error states

[Startup](startup.md#connection-result-and-port-check) traces the two
actors. `NewOLMDnasCheck` at `0x003504A4` uses state `+0x48`. Its child
`NewDnasConnect` at `0x003517C8` uses `+0x44`. The child can accept a
caller-supplied result at `0x0036BBC0`. The poll at `0x0036BA24` calls
`0x0031C5F0` in connection states 0 and 1.

- A negative poll return at `0x0036BA2C` goes to state 3 with that result.
  An unchanged block waits. On a change, status 5 stores zero at `0x0036BA58`.
  Status 6 or 7 copies the next word at `0x0036BA84`. Both paths select
  connection state 2. Its call to `0x0031C1E0` at `0x0036BAE0` can
  replace the result with a negative error before state 3. Status 2 in
  connection state 1 stores -601 via `0x0036BAA8` and `0x0036BA84`.
- Query 1 at `0x0036BB58` reports 1 until connection state 3, then the
  saved result. The check reads `0x002C7758` at `0x00350B6C`. Result
  1 waits, zero selects state 3 and other results select state 1.
  Check state 2 can match an error row at `0x00350AEC` and enter state 13 at
  `0x00350B00`. The retry call at `0x0035130C` creates another connection.
- Check state 3 sends port message 1 at `0x00350E00`. State 4 polls
  message 4 at `0x00350E70`. Result 1 waits and zero selects state 11.
  Result 3 selects state 14 at `0x00350F38`, with a route to 11 at
  `0x0035118C`. State 11 calls `NewOLMAgreement` at `0x00350F84`.

## HTTPS policy and account operations

[Script case 3](network_transport.md#slot-0-service-selection) gives actor
`0xCCBEFE` option `-u` at GCX `+0x13073`. The string at `+0x13076` is
`https://mgs3sweb.konamionline.com/eu/mgs3/`. Root initialisation copies
it to `+0x1B3` at `0x0034A858` through `0x0034A86C`. Other cases have
their own configuration.

Case 3 supplies the EU region in the base URL. The language selector at
`0x00351998` reads the signed halfword at
`*(0x0023A4B8) + 4`. Table `0x006109E8` selects the following suffixes.
The default at `0x003519C8` also returns English.

| Selector | Policy suffix | String VA |
| --- | --- | --- |
| 0, 1 | `text/policy_eu_en.txt` | `0x00610970` |
| 2 | `text/policy_eu_fr.txt` | `0x00610988` |
| 3 | `text/policy_eu_gr.txt` | `0x006109A0` |
| 4 | `text/policy_eu_it.txt` | `0x006109B8` |
| 5 | `text/policy_eu_sp.txt` | `0x006109D0` |

At `0x00352404`, `HTTP_GetdocStart` receives the chosen suffix. Its helper
at `0x003719F0` copies root `+0x1B3` and appends the suffix at `0x00371A24`.
The agreement polls at `0x00351A60`. Value `0x83000000` waits, zero
enters state 1 and other results take the error path. The selection test
at `0x00351BD8` and `0x00351BE8` requires a positive return and selection
zero for state 6 and the [account handoff](startup.md#agreement-and-account-handoff).

Three HTTP account routines also use root `+0x1B3`. Their names at
`0x00611EF0`, `0x00611F18` and `0x00611F38` identify registration,
deletion and password change. The append calls at `0x0036C200`,
`0x0036C300` and `0x0036C3F0` use `reguser/reguser.html`,
`reguser/deluser.html` and `reguser/chgpswd.html` respectively.

## Connection actor and session operations

The [account input checks](network_transport.md#slot-0-service-selection)
can lead to account state 21. Its call at `0x00354868` passes 0 to
`NewOLMConnectServer`. This form starts in state 0. Arguments 1 and 2
have separate paths at `0x003586F4` and `0x00358768`. The update uses
the halfword at `+0x68` and table `0x0061114C`. The client tracks each
operation by a decimal index in the resident session. The tables show one
conditional route. Each step depends on the preceding checks.

### Slot 0 service

| State | Call VA | Condition or action |
| --- | --- | --- |
| 0 | `0x00355B2C` | `0x00191020` opens slot 0 using the first `-A` and `-g` values. |
| 1 | `0x00355BC8` | `0x00191110` submits `0x2005` and sets operation 10. |
| 2 | `0x00355C80` | `0x001911B0` consumes completion of operation 10. |
| 3 | `0x00355CF4` | `0x00191330` submits `0x2008` and sets operation 12. |
| 4 | `0x00355DEC` | `0x001913F8` polls 12. Zero from `0x00191410` selects state 5. |
| 5 | `0x00355E80` | `0x001910E0` uses type 3 then closes slot 0 at `0x0018F3BC`. |

With a zero return and bit 0 at `+0x6A` clear, `0x00355EA4` selects state 6.
With the bit set, `0x00355EC4` queries `0x00196EB0` and the menu can enter
state 24 or 25.

### Slot 1 account and records

State 6 checks the slot 1 entry count at `0x003560E0` via `0x00191E58`.
With a positive count it calls `0x00191E70` at `0x00356104` with index zero
and argument 2. A zero return selects state 7 at `0x00356118`.

State 7 calls `0x00191EC0` at `0x003561A0`. The wrapper passes slot 1 to
`0x00190458`. At `0x001904A4` and `0x001904A8` it supplies type `0x3001`
to `0x00199978`. It submits the frame at `0x001904BC`. A zero send return
sets operation 2 to 1 via `0x0018EE50` at `0x001904D8`. A zero wrapper
return selects state 8 at `0x003561B8`.

State 8 calls `0x00191ED8` at `0x00356254`. Resident `0x001905C0` adds 1
to slot 1 and polls operation 2 through `0x0018F510`. That helper consumes
state 2 by resetting it to zero at `0x0018F540` and returning 1. Only a
nonzero poll result selects state 9 at `0x00356268`.

| State | Submission | Type | Operation | Poll and result calls |
| --- | --- | --- | --- | --- |
| 9 | `0x003562B0` to `0x00191660` | `0x3003` | 5 | `0x003563A8`, `0x003563B8` |
| 11 | `0x00356450` to `0x00191F38` | `0x3040` | 13 | `0x00356518`, `0x00356528` |
| 13 | `0x003565BC` to `0x00192058` | `0x3042` | 14 | `0x003566D0`, `0x003566E0` |
| 15 | `0x003567F0` to `0x001921E8` | `0x3046` | 15 | `0x003568C0`, `0x003568D0` |

State 9 supplies the two account fields at root `+0x6C` and `+0x7C`.
After the operation 14 checks, state 14 reads the count via `0x00192170` and records via
`0x00192198` (stride `0x25C`). The test at `0x00356774` selects state 15
when an index is available or 17 when the index is -1. State 15 passes the
record's first word to the builder. State 16 can select another record
or advance to state 17 after operation 15.

## Lobby entry

On a positive first poll, the call at `0x0034AEE4` tests `0x0016F0D8`.
This requires network state at least 5 and `0x0018D9C0` for index 2 to return
zero and write 3. The branch at `0x0034AEEC` takes a nonzero helper result
to `0x0034AF84`.

The call there enters `0x001778A8`. At `0x001778B0` it loads the signed
word at session `+0x1070`. The `nor` at `0x001778B4` complements the word
and the return delay slot at `0x001778BC` shifts it right logically by 31.
The branch at `0x0034AF8C` tests this one-bit result.

| Signed session word | Return | Root path |
| --- | --- | --- |
| Zero or positive | 1 | `NewOLMLobbyMenu(0)` at `0x0034AFE4` |
| Negative | 0 | Branch to `0x0034B00C`, then `NewOLMConnectServer(2)` at `0x0034B060` |

See the [root dispatch](join_start.md#static-reachability-from-the-script-to-the-lobby-menu)
for the script and actor table.

Connection state 32 calls `0x00199078` at `0x00357964`. It selects slot 2,
builds type `0x4700` at `0x00199120` and sets operation 40 on success at
`0x00199174` through `0x00199184`. A zero return selects state 33.

State 33 adds word `0x0023A414` to actor `+0x58`. When the unsigned sum
is below `0x1771` at `0x00357A1C`,
`0x00357A80` calls `0x001991B0` to poll operation 40. A nonzero return
selects state 42 at `0x00357AA8`. State 42 calls `NewOLMLobbyMenu(0)` at
`0x00357F48`. The [lobby request](match_creation.md#lobby-operation-0x10)
uses slot 2. Which server records lead to this route during play remains unknown.

## Port check reply

The [request fields](network_transport.md#endpoint-data-on-slot-2) come from
the menu root. The jump table at `0x00612144` selects handlers for tags
`0x2102` to `0x2106` at `0x0036DC90`. The address formatter at
`0x0036DE34..0x0036DE50` takes the low octet first for tag `0x2103`.
At `0x0036DE54..0x0036DE60` the handler for tag `0x2102` stores the supplied
halfword at root `+0x29C` without a byte swap. After the tag loop,
`0x0036DD14..0x0036DD38` sets bit `0x0200` in that halfword if the word at
port actor `+0x30044` has bit `0x00100000` set.

Tags `0x2106` and `0x2105` use the byte swap at `0x001A0608` before the stores
at `0x0036DE84` and `0x0036DE94`. The call at `0x00357954..0x00357968`
takes `+0x29A`, all 16 bytes at `+0x278`, `+0x298` and `+0x29C` in order.

Resident `0x00192748..0x00192754` routes `0x4701` to `0x00196DF8`.
At `0x00196E40` it reads one big-endian signed word via `0x00199E38`.
`0x00196E64` sets operation `0x28` to state 2. `0x00196E74` stores the
word for the same operation. The poll at `0x00357A80` uses `0x001991B0`
and `0x0018F510` to consume state 2. The menu takes that branch for
completion alone. The separate result accessor at `0x001991C8` has no
call in this state transition.
