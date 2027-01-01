# Metal Gear Online

[Disc 2 index](README.md)

Source repository catalog: `orig/disc2` contains the local Disc 2 evidence;
`MGS/NET/MGS3_N.ELF` is the MGO engine and `MGS/NET/STAGE_N.DAT` is the MGO overlay
archive listed in the top-level progress table. Consult [PROGRESS.md](../../PROGRESS.md)
for current per-binary extraction state.

## Player-start member guard

The extracted `n001a/180720.gcx` procedure table uses one-based procedure numbers.
Procedure 101 contains a conditional call to procedure 62 with argument 1 and
literal 102. Command `0x000D86` wraps that call with a condition containing
native hash `0xC08865` and operator `0xA0`; the operator's semantics are not
assigned here. No direct call to procedure 101 was found in the `n001a`
procedures or main block, including calls with the variant bit masked off.
The first condition in procedure 62 invokes command `0x082BC9` with name hash
`0xC08865`, without an `-i` option. This precedes its mode and locator branches.

The `n001a/f8c687.bin` native table maps hash `0xC08865` to virtual address
`0x003F6300`; the extracted overlay load base is `0x002DC000`. Both extracted
files belong to the `n001a` stage in Disc 2 `MGS/NET/STAGE_N.DAT`.
The instructions establish the following behavior:

| Native address | Verified operation |
| --- | --- |
| `0x003F630C` | Calls `0x001256B0` with option character `i` and default `-1`. |
| `0x003F6318` | Uses the returned id unless it equals `-1`. |
| `0x003F6320` | Calls current-member getter `0x00174898` when the option is absent. |
| `0x003F6328` | Calls `0x003F6148` with the resulting id. |
| `0x003F6338` | Loads the word at returned record offset `0x08`. |
| `0x003F633C` | Tests bit 0 of that word. |

The guard returns `-1` only when the lookup returns a non-null record whose word
at offset `0x08` has bit 0 set. Otherwise it returns `0`. The helper at
`0x003F6148` masks its argument with `0xFF` and tail-jumps to `0x001748F8`.
The meaning of the tested flag is not established by these instructions.

### Overlay address provenance

The extracted `f8c687.bin` is `0x28F000` bytes, with MD5
`53dcd79b09788c3f1acb35e94dbeee30` and SHA-256
`8aeeccc84dad75cc32cd2fb9f2592026ec583ad2445ed5f600aa6bf9c59572f0`.
Its header begins with `0x002DC000`; its native table at file offset `0x338`
contains `(0x00C08865, 0x003F6300)`. Subtracting the blob load base places the
guard at blob offset `0x11A300`, beginning with instruction words
`0x27BDFFF0`, `0x24040069`, `0xFFBF0000`, and `0x0C0495AC`.

The payload in
[`orig/disc2/net_stages/n001a.elf`](../../orig/disc2/net_stages/n001a.elf)
is byte-for-byte identical to this blob: its `PT_LOAD` begins at file offset
`0x1000` and contains `0x28F000` bytes. However, that ELF wrapper assigns the
segment virtual base `0x00266C00`, which differs from the blob header and
internal native pointers by `0x75400`. Consequently, the same guard bytes
appear at ELF file offset `0x11B300` and wrapper virtual address `0x00380F00`.
Looking up wrapper virtual address `0x003F6300` selects different bytes and
does not inspect this guard. Overlay addresses on this page use the blob's
`0x002DC000` mapping, not the wrapper's mapping. The whole wrapper's MD5 is
`90237f2dc7104d6e55e7d4c0f615b4c2`.

## Resident member lookup

The resident instructions are in
[`orig/disc2/net/mgs3_n_main.elf`](../../orig/disc2/net/mgs3_n_main.elf), mapped
through its ELF load segments. The getter at `0x00174898` returns the unsigned
byte at `0x0028CF28`; its load is in the return delay slot at `0x001748A0`.

The lookup at `0x001748F8` masks the input id to eight bits and scans 16 records
starting at `0x0028CF34`, with stride `0x5C`. The complete scanned range is
`[0x0028CF34, 0x0028D4F4)`. For a record whose byte at offset `0x00` equals the
input id, it returns the record if either:

- The unsigned 16-bit field at offset `0x02` is nonzero.
- The id equals the current-member byte at `0x0028CF28` and is not `0xFF`.

Otherwise it continues scanning and returns null if no record qualifies.
The field at offset `0x02` is explicitly a halfword: instruction `0x95CF0002`
at `0x0017491C` is `lhu t7, 2(t6)`. The loop limit is 16 at `0x00174940`, and
the stride addition is in the branch delay slot at `0x00174948`.

The corresponding
[resident decompilation](../../decompiled/disc2/mgs3_n_main/sub_001748F8_001748f8.c)
is useful for control flow, but its byte-sized expression for offset `0x02`
does not match the raw instruction width. The
[stage helper decompilation](../../decompiled/disc2_net_stages/n001a/sub_003F6148_003f6148.c)
has an inconsistent internal function name and `halt_baddata`; the helper
behavior above comes from the overlay instructions instead.

The semantic names of record fields `0x02` and `0x08` remain open. These guard
and lookup facts alone do not establish the complete player-spawn or
model-selection path.

## Procedure 101 registration and native invocation

Although no direct script call to procedure 101 is present, the `n001a` main
block passes literals `(101, 102, 86)` to procedure 40. Procedure 40 passes
`(argument 1, 42, argument 2, argument 3)` to procedure 41. Its six explicit
mode cases create actor hash `0xC8E303` with these callback options:

| Option | Procedure number |
| --- | --- |
| `-s` | 30 |
| `-i` | 44 |
| `-e` | 42 |
| `-n` | 51 |
| `-m` | 101 |
| `-j` | 86 |

The overlay table entry at file offset `0x350` maps `0xC8E303` to constructor
`0x003F27D8`. Its debug name at `0x0055EA20` is `NewOnlineGameSupervisor`.
Initializer `0x003F28D8` reads `-s`, `-m`, and `-j`, then calls constructor
`0x003F6600` at `0x003F2BEC` with those three values as arguments. That
constructor's debug name at `0x0055EAC0` is `NewSuperPlayer`. Its initializer
`0x003F6720` stores the three procedure numbers at actor offsets `0x40`,
`0x44`, and `0x48`, respectively. Thus this script path stores 101 at `0x44`.

Function `0x003F74C8` checks that the procedure number at actor offset `0x44`
is nonnegative. It constructs a two-argument procedure call:

- Argument 1 is the unsigned byte at offset zero of its second pointer argument.
- Argument 2 is the word at actor offset `0x74`. If that word equals `0xFF`,
  the argument is replaced by the unsigned byte at offset `0x01` of the pointer
  returned by `0x003F7DF0(0)`.

At `0x003F7518` it loads the procedure number from actor offset `0x44`; at
`0x003F751C` it calls resident procedure executor `0x00125968` with the
two-argument block. Direct native calls to `0x003F74C8` occur at `0x003F72C8`
and `0x003F73DC`. These facts establish callback registration and invocation;
the initialization and transition conditions for those paths remain open.

## Callback state gates

Resident helper `0x00174850` returns `u32(0x0028D50C) & 1`. This is established
by its load at `0x00174854` and the mask in its return delay slot at
`0x0017485C`; no gameplay name is assigned to this bit here.

The `NewSuperPlayer` update at `0x003F68B8` dispatches actor field `0x58` through
the eight-entry jump table at `0x0055EAEC`. State 4 reaches `0x003F6EE0`, which
calls `0x003F7240` only when `0x00174850` returns nonzero. Function `0x003F7240`
gets the current member id through `0x00174898` and looks it up through
`0x003F6148`. It writes the returned record at `0x003F7274` without a preceding
null check. This path therefore requires the current member record to exist.
It writes the low byte of actor field `0x74` to member offset `0x12` at
`0x003F72AC`, then reaches the callback invocation at `0x003F72C8`.

The update also calls `0x003F7310` at `0x003F68F8` after the state dispatch.
This function similarly requires `0x00174850` to return nonzero, scans member
ids 0 through 15, skips missing records, and checks their unsigned halfword at
offset `0x02` against `0x0213` and `0x0214`. The `0x0214` branch clears
`0x01000000` in the word at member offset `0x08` before reaching the callback
invocation at `0x003F73DC`. The `0x0213` branch has separate flag tests and does
not establish the same callback invocation.

These two observed invocation paths both depend on bit 0 at `0x0028D50C`.
The origin of that bit, initial member population, and the full member-state
transition sequence remain open.

## Transition into callback state 4

State 3 dispatches to `0x003F6DC0`. When actor field `0x5C` equals 1, the
handler requires bit `0x400` in actor field `0x64` before progressing. It
resolves actor field `0x74`, copies its low byte to `0x00239530`, and tail-calls
`0x003F65E0(actor, 4)` at `0x003F6E3C`. Helper `0x003F65E0` writes the new state
to actor offset `0x58` and clears offsets `0x5C` and `0x60`. An alternate path
for field `0x5C == 0` checks other source fields; its complete transition
conditions remain to be cataloged.

Function `0x003F7C40` is a producer of the `0x400` bit: it ORs that bit into
actor field `0x64` and stores its third argument in field `0x74` when the
signed argument is less than 9; otherwise it stores `0xFF`. The signed
comparison does not itself exclude negative arguments. The initializer stores
table address `0x002F2720` at actor offset `0x2C`. The table contains these
three-word records, followed by zeros:

| Table address | Identifier | Function pointer | Third word |
| --- | --- | --- | --- |
| `0x002F2720` | `0x0075000E` | `0x003F7BE8` | 0 |
| `0x002F272C` | `0x00750008` | `0x003F7C00` | 0 |
| `0x002F2738` | `0x00750010` | `0x003F7C40` | 0 |
| `0x002F2744` | `0x0075000A` | `0x003F7C70` | 0 |

The sender and forwarding path for identifier `0x00750010` are described
below. These field writes and table values do not by themselves establish a
menu action or permit a gameplay name for the tested bit.

## Identifier `0x00750010` sender and forwarding

The actor updated by `0x003CE830` is stored at `0x002F2498`. The update reads
its unsigned halfword at offset `0xEC` through helper `0x003CF1A8` and indexes
the eight-entry table at `0x0055CEA0`. State 5 dispatches to `0x003CEAD0`.
That branch tests bits `0x02` and `0x20` of the unsigned halfword at actor
offset `0xEE` through helper `0x003CF1F8`; both must be clear to send.

The branch loads the unsigned byte at actor offset `0xF4` as its payload,
replacing value 3 with `0xFE`. Instructions `0x003CEB04` and `0x003CEB10`
construct identifier `0x00750010`, then branch back to the call of
`0x003CF310` at `0x003CEA64`. Helper `0x003CF310` takes the actor handle stored
at sender offset `0x48` and tail-calls resident dispatcher `0x00122778` with
that handle, identifier, and payload.

Sender initialization calls `0x003F5D58` at `0x003CECCC` and stores its result
at offset `0x48`. That helper reads supervisor pointer `0x002F2650` and returns
its handle at offset `0x18`, or zero when the supervisor pointer is null.
The supervisor links the newly created `NewSuperPlayer` as a child using
`0x00122A28` at `0x003F2BF8`.

Resident dispatcher `0x00122778` validates the handle and delegates to
`0x001225B0`. That function scans the three-word table at actor offset `0x2C`
and invokes matching handlers with the identifier and payload. Unless a
handler return prevents propagation, it forwards through `0x001226E0`, which
walks child offset `0x20` and sibling offset `0x28`. The supervisor's table
at `0x002F2658` contains neither `0x00750010` nor a wildcard entry. When
propagation continues, this identifier reaches the linked `NewSuperPlayer` table entry at
`0x002F2738`, which invokes `0x003F7C40` and sets the previously described
`0x400` bit and field `0x74`.

The sender's state and field tests are established here; their visible
interaction remains open.

### Request and entry into sender state 5

The `NewSuperPlayer` state-3 path sends identifier `0x0075000F` with payload
zero at `0x003F6E9C`, using the sender handle returned by `0x003CF108`.
The sender's wildcard handler is `0x003CE2C8`, listed in its table at
`0x002F2480`. Its `0x0075000F` case at `0x003CE3B8` branches to the call of
`0x003CF1B8` with mask `0x20`. That helper ORs the mask into sender halfword
`0xEE`.

In sender state 0, the update tests masks `0x02`, `0x04`, and `0x10` before
`0x20`. When the first three are clear and `0x20` is set, the branch at
`0x003CE8D4` reaches `0x003CF160(5)` via `0x003CE8F0`. Helper `0x003CF160`
stores 5 in sender halfword `0xEC`, establishing entry to the state that later
sends `0x00750010`. The `0x20` bit must subsequently clear for that response
to be emitted, as described above.

### Response payload and clearing mask `0x20`

Function `0x003D2B10` indexes table `0x0055D3EC` using the sender state. State
5 selects `0x003D2C78`, which sets its controller's halfword `0x326` to 3
and clears halfword `0x328`. The controller dispatcher at `0x003DA4A0`
indexes table `0x0055D954` by field `0x326`; entry 3 reaches the call of
`0x003D38F0` at `0x003DA534`.

That handler uses controller field `0x328` as a substate. Substate 0 initializes
it to 1 and clears selection halfword `0x32A`. In substate 1, helpers
`0x003D08F8` and `0x003D0970` control decrement and increment with wraparound
over values 0 through 3. A nonzero result from
`u32(0x002C77BC) & 0x2008` accepts the current selection. The handler copies
its low byte to sender field `0xF4`, preserving values 0, 1, and 2 and mapping
3 to `0xFE`, then sets controller substate `0x328` to 2. No button names are
assigned to the helper results or mask here.

In substate 2, the handler waits for
`0x0048BC98(controller field 0x48, 0x000E863D)` to return zero, clears
controller field `0x326`, and checks the sender state. If the sender state
is not 2, it tail-calls `0x003CF1D8(0x20)` at `0x003D3AE0`, clearing that
mask in sender halfword `0xEE`. For the state-5 path, this satisfies the
`0x20`-clear condition for emitting `0x00750010`. The additional `0x02`-clear
condition still applies. The visible controls and presentation remain open.

## Session initializer callers in `ntmenu2`

The payload of
[`orig/disc2/net_stages/ntmenu2.elf`](../../orig/disc2/net_stages/ntmenu2.elf)
starts at file offset `0x1000`, has length `0x367800`, and has MD5
`3e28ae53a27c7ecd2908474846f6cddc`. Like `n001a`, its blob header specifies
`0x002DC000`, while the ELF wrapper maps it at `0x00266C00`. Addresses below
use the blob mapping.

Two direct calls to resident initializer `0x00173A38` occur in this payload:

| Blob address | ELF file offset | `a0` | `a1` | `a2` | `a3` |
| --- | --- | --- | --- | --- | --- |
| `0x00360A50` | `0x85A50` | 0 | -1 | 0 | 3 or 7 |
| `0x0036E958` | `0x93958` | 0 | caller actor field `0x48` | caller actor field `0x44` | 2 |

For the first call, `0x00360A14` initializes `s0` to 3. The signed byte read
from caller actor offset `0xF7` selects 7 instead when nonzero, using `movn`
at `0x00360A48`. The call's delay slot at `0x00360A54` copies `s0` to `a3`;
it does not pass zero. The second call's delay slot explicitly sets `a3 = 2`.

The resident initializer preserves incoming `a3` and stores it at actor-root
offset `0x66C` at `0x00173AA4`. The root is `0x0028CEA0`, so this is the word
at `0x0028D50C` tested by `0x00174850`. The first observed call therefore
supplies bit 0 set; the second supplies it clear. This does not assign a
gameplay name to that bit.

Immediately after the first initializer call, `0x00360A6C` calls resident
member constructor `0x00174270` with `a0 = 0`, `a1 = sp + 0x44`, `a2 = 0`,
`a3 = 3`, `t0 = sp + 0x10`, and `t1 = 0`. The caller zeroes the word at
`sp + 0x44` at `0x00360A20`. The member constructor stores its incoming `a3`
to record offset `0x08` at `0x0017439C`. Thus successful creation through
this call supplies member id 0 with flag word 3, whose bit 0 is set. The
activation path into this caller and the subsequent transition into `n001a`
remain open; the existence of this producer alone does not establish a full
startup path.

The member constructor also establishes the current id on this successful
path. At `0x00174448` it loads the new record's flag word, masks bit 1 with
`andi ..., 2` at `0x0017444C`, and branches away when the result is zero.
Otherwise `0x0017445C` stores the new id as a byte at root offset `0x88`,
which is `0x0028CF28`. The call with id 0 and flag word 3 therefore sets the
current member id to 0 when allocation succeeds. This proves the assignment,
not the still-open activation and stage-transition path. The separate bit-0
branch, tested at `0x0017441C`, also stores the new id at root offset `0x89`
(`0x0028CF29`) at `0x00174444`. Its field meaning is not assigned here.

### Activation gates for the local member producer

The first `ntmenu2` initializer call belongs to function `0x003608F8`.
The dispatcher indexes the 11-entry table at `0x0061178C` using its actor's
unsigned halfword at offset `0x38E`. Entry 7 selects `0x00360E5C`, whose
tail jump at `0x00360E68` reaches `0x003608F8`.

Before reaching the initializer, `0x003608F8` adds the word at `0x0023A414`
to actor field `0x388`. The unsigned comparison at `0x00360938` requires
the sum to be less than `0x1771`; otherwise execution takes a separate path
through `0x0035F828`. It then requires `0x00197988(actor field 0x40)` to return
nonzero and `0x001979A0(actor field 0x40)` to return zero. The former tail-calls
`0x0018F510` with second argument `0x19`; the latter tail-calls `0x0018F558`
with the same second argument. These are raw resident instruction facts,
not names for the operation or its state.

The transition into dispatcher state 7 remains open. A local member-producing
branch is present, but its existence does not establish an unconditional
startup route. The later script dispatch is described below.

### State 8 callback and stage selection

The `ntmenu2` script `180720.gcx` is 79,552 bytes with MD5
`e11613cb9b4d3960329a8e240583610b`. In the provided Disc 2 archive it belongs
to zero-based stage-index entry 20, whose `STAGE_N.DAT` byte range is
`[0x056B1000, 0x05A5B800)`. Script instructions and native addresses below
refer to this script and the `ntmenu2` payload, respectively.

The script's main block creates actor hash `0xCCBEFE` with option `-p = 13`.
The native table maps that hash to constructor `0x0034B138`. Initialization
reads `-p` at `0x0034A8F4` and stores the parsed procedure number at actor
offset `0x60` at `0x0034A914`.

State-8 handler `0x00360B58` calls `0x0034B248(3)` at `0x00360B90`, then
sets its actor field `0x38E` to 11 and requests actor destruction. Helper
`0x0034B248` reads the root actor pointer at `0x002DC0F0`, loads procedure
number `root + 0x60`, and calls resident executor `0x00125968` with one
argument containing 3. Procedure 13's case 3 calls procedure 12.

Procedure 12 obtains two values through native hashes `0x1E226C` and
`0x0F3D40`, then calls procedure 9 with those values and `(-1, -1)`.
Procedure 9 contains conditional reuse branches and a call to procedure 6
for stage selection. In procedure 6, case 1 issues the stage command with
literal `n001a`; its `-r` option receives the value returned by procedure 8.
Other explicit cases select other stage names, so the callback argument 3
does not itself mean `n001a`.

The two getters read resident session data through `0x00179668(0)` and
`0x001794A0`. They fetch property `0x02` as 32 bytes and property `0x36` as
one byte. Hash `0x0F3D40`, mapped to `0x003817F0`, returns byte
`property02[2 * property36]`. Hash `0x1E226C`, mapped to `0x00381790`, returns
the next byte. Thus the `n001a` case requires a selected stage byte of 1;
the runtime property values, complete callback branch execution, and state
preservation across the actual stage load remain unverified.

### Session selection property producer

In `ntmenu2`, function `0x0035FDB0` obtains session 0 through
`0x00179668(0)` and clears a 32-byte stack buffer. Its loop at `0x0035FDF0`
copies at most 16 pairs into that buffer. Pair `i` contains caller actor byte
`0x294 + i` followed by byte `0x284 + i`. The loop stops at the first zero
byte in the `0x294` array, leaving the remainder of the cleared buffer zero.
At `0x0035FFAC`, it calls `0x00179310(session, 0x02, 32, buffer)`.

The same function zeroes stack byte `0x22` at `0x0035FF9C` and passes that
byte to `0x00179310(session, 0x36, 1, ...)` at `0x00360024`. Consequently,
this producer initializes the selection index to zero, which is within the
16-pair buffer. It does not force the first stage byte to 1: that byte comes
from actor offset `0x294`. Later updates to either property remain to be
cataloged before asserting that the index is always valid.

The call to `0x0035FDB0` occurs at `0x003607FC`, before the caller sets state
6. State-6 handler `0x00360880` calls `0x001978E8(actor field 0x40)`; a zero
result clears actor accumulator `0x388` and writes 7 to state field `0x38E`
at `0x003608C0`. The previously described state-7 path, after passing its
two helper checks, writes state 8 at `0x003609A4` before invoking the
resident session and member constructors. These instruction-level transitions
connect the property producer to the later callback path, without proving
the initial actor-array contents or preservation across stage loading.

### Later selection-index writer in `n001a`

The `n001a` path at `0x003F55C4` reads the current session byte at offset
`0x36`. The unsigned comparison at `0x003F55C8` checks that it is less than
15. If so, `0x003F55DC` reads the next pair's first byte at session offset
`0x04 + 2 * current_index`. When that byte is nonzero, the call at
`0x003F5608` writes `current_index + 1` to property `0x36` with length 1.
If the index check or next-pair test fails, the branch through `0x003F5654`
uses the same write path with value zero.

The scalar wrapper `0x003F7E90` places its value on the stack and passes its
address to resident setter `0x00179310`. This known increment-or-reset path
keeps the selection within 0 through 15 when entered with a valid index.
A separate call at `0x003F4904` republishes the current byte unchanged.
This is not a complete catalog of property writers or proof of validity
after every possible update.

### Runtime masks and a conditional stage-array initializer

The `ntmenu2` main block calls procedure 11 before creating actor `0xCCBEFE`.
Both branches of procedure 11 invoke native hash `0x27B5EE`, mapped to
`0x0034A278`. Its `-m` option contains 12, a resource reference, and the five
integers `(4095, 4095, 4095, 4095, 2503)`. Instructions `0x0034A3BC` through
`0x0034A3D8` write those five integers to the word table at `0x006431C8`.
The table's zero-filled file bytes therefore do not describe its state after
this script initialization.

Helper `0x0034A470(index)` counts set bits in a selected table word.
Helper `0x0034A4C0(index, 0)` returns the zero-based position of its first set
bit, or `0xFFFF` if none exists. Function `0x0035F8B0` clears actor bytes
`[0x50, 0x304)`, then considers mask indices 4, 3, and 2 in that order.
For each nonempty mask it appends the index to actor array `0x284` and
`first_set_bit + 1` to actor array `0x294`. With the five script-supplied
masks, this particular initializer produces the first three pairs
`(stage byte 1, second byte 4)`, `(1, 3)`, and `(1, 2)`.

This is a conditional initialization path, not a universal first-stage
choice. The observed call at `0x0036028C` is reached when
`0x001977B8(actor field 0x40)` returns `0xFFFFFE06` (-506), following a
nonzero result from `0x001977A0(actor field 0x40)`. Other results follow
different paths. The meaning of that result code and the actual path taken
in a session remain open; the stage-selection facts above do not establish
that this reset branch executes.

### Alternative stage-array source and result query

The wrappers `0x001977A0` and `0x001977B8` both select operation index `0x16`.
The first calls `0x0018F510`, which checks the word at
`handle + 0x1108 + 4 * operation_index` for value 2 before returning 1.
The second calls `0x0018F558`, which reads the result word at
`handle + 0x11AC + 4 * operation_index`. These offsets identify the queried
state and result, without assigning a meaning to result -506.

When that result is zero, the `ntmenu2` branch at `0x00360300` calls
`0x00194488(handle)`. That helper returns `handle + 0x6F50` for a non-null
handle. The caller copies `0x2B4` bytes from this address to actor offset
`0x50`, then rejoins the validation path. The copy includes the arrays at
actor offsets `0x284` and `0x294`; the first stage byte is therefore sourced
from `handle + 0x7194` on this branch. It is not replaced with the conditional
reset initializer's first stage byte. The response producer is described below;
the actual buffer contents and operation result in a session remain open.

### Operation `0x16` request and response result

Resident function `0x00197700` constructs a request with type `0x4304`
through `0x00199978`, then marks operation `0x16` as state 1 through
`0x0018EE50`. The request-type constant is at `0x00197748`; the state call
is at `0x0019777C`.

Response handler `0x00194090` requires type `0x4305`, tested at
`0x001940D4` through `0x001940D8`. It obtains the destination buffer through
`0x00194488`, clears `0x2B4` bytes there, and parses a scalar result into its
stack at `0x0019410C`. A nonzero result skips the following data-field parse.
The completion path marks operation `0x16` as state 2 at `0x00194440` and
passes the parsed result to `0x0018EE78(handle, 0x16, result)` at `0x00194450`.

Setter `0x0018EE78` writes the result to
`handle + 0x11AC + 4 * operation_index`, so operation `0x16` uses offset
`0x1204`, the same field queried by `0x001977B8`. This establishes a response
result producer for the observed query. It does not establish that the
response contains -506, the meaning of -506, or a path that synthesizes this
result without receiving the response.

## Member initialization and stage-cleanup boundaries

Resident initializer `0x00173A38` checks root word `0x0028CEA0 + 0x80` at
`0x00173A64`. A nonzero value branches at `0x00173A68` to the return path
with result -1, before the member-table clear. On the accepted path,
`0x00173A78` writes `0xFF` to related-id byte `0x0028CF29`, and
`0x00173A80` writes `0xFF` to current-id byte `0x0028CF28`.
The call at `0x00173A88` clears `0x5C0` bytes starting at root offset `0x94`,
exactly the member-table range `[0x0028CF34, 0x0028D4F4)`.

The resident stage-cleanup routine `0x00103668` instead calls `0x00174110`
at `0x001036E0`. That function calls `0x00176470(0x0028D554)`, then sweeps
32 pointer slots in `[0x0028D588, 0x0028D608)`. It clears a non-null slot
when the pointed object's unsigned halfword at offset `0x04` lacks bit
`0x8000`; the halfword load is at `0x00174144` and the conditional zero
store at `0x00174150`. These direct sweep writes are outside the member
table and current-id bytes.

The buffer processed by `0x00176470` is initialized separately. At
`0x001741C8`, initializer `0x00174170` calls
`0x00176118(0x0028D554, 0x0028D4F8, 6, 16)`. The last argument is stored
as the record capacity at pool offset `0x14`. With flag value 6, the branch
at `0x00176150` selects allocation through `0x001222F8` at `0x0017615C`,
requesting `16 * 0x10 = 0x100` bytes. The returned buffer pointer is stored
at pool offset `0x18`, address `0x0028D56C`, at `0x00176164`; the call at
`0x00176170` clears that buffer. The second argument is stored at pool
offset `0x08`; it is not the record-buffer address.

Cleanup `0x00176470` uses the capacity and buffer pointer at offsets
`0x14` and `0x18`. It scans `0x10`-byte records, stopping at a zero word at
record offset `0x04` or the capacity limit. The byte load at `0x001764AC`
and mask at `0x001764B0` retain records whose byte at offset `0x0D` has bit
0 set. Retained records are compacted with four word stores at
`0x001764CC`, `0x001764D4`, `0x001764DC`, and `0x001764E4`. The call at
`0x00176518` clears the remaining buffer suffix. Its tail jump at
`0x0017652C` reaches the read-only record scan at `0x00176438`; neither
routine invokes a record callback. These operations concern the allocated
record buffer, not an inline sweep of the member table.

This distinguishes the explicit member initialization from one observed
stage-cleanup path. It is not a proof of persistence: the other cleanup
subcalls, indirect callbacks, and complete stage-load initialization still
require their effects to be checked before asserting that a member survives
the transition.

### Stage-load procedure callback boundary

The stage-load path has a procedure callback boundary after the cleanup
call: `0x00104A4C` calls `0x00103668`, then the test at `0x00104A6C`
checks bit `0x40` of word `0x002C6B78`. With that bit clear,
`0x00104A80` calls `0x0011B4D0(0)`; with it set, `0x00104B5C` calls
`0x0011B4D0(1)`. Later, bit `0x200` of the same word gates a call to
`0x0011B4D0(3)` at `0x00104AE0`. The call at `0x00104AE8` then invokes
`0x0011B460`, which clears twelve words in `[0x00285910, 0x00285940)`.

Wrapper `0x0011B4D0` sets its second argument to zero and tail-jumps to
`0x0011B490`. That helper loads the word at `0x00285910 + 4 * index`
at `0x0011B4A8`. A nonpositive word returns without dispatch; a positive
word becomes the first argument to `0x00103A98` through the tail jump at
`0x0011B4B8`. Function `0x00103A98` in turn tail-jumps to GCX procedure
executor `0x00125968` at `0x00103AA4`.

These are conditional dispatch sites, not proof that any slot is populated
during the `ntmenu2` transition. The active slot contents and any procedure
effects remain to be established. They form an additional boundary that
must be checked before treating the earlier cleanup sweep as proof of
member-table or current-id persistence.

The resident writer `0x0011B4E8` accepts optional procedure numbers and
stores them in the same twelve-word table. Each option is checked through
`0x001252A8` and read through `0x001255D0` when present. The store addresses
and option letters in `mgs3_n_main.elf` are:

| Slot | Option | Store address | Table offset |
| ---: | :---: | --- | ---: |
| 0 | `l` | `0x0011B50C` | `0x00` |
| 1 | `r` | `0x0011B530` | `0x04` |
| 2 | `g` | `0x0011B554` | `0x08` |
| 3 | `c` | `0x0011B578` | `0x0C` |
| 4 | `i` | `0x0011B59C` | `0x10` |
| 5 | `w` | `0x0011B5C0` | `0x14` |
| 6 | `e` | `0x0011B5E4` | `0x18` |
| 7 | `d` | `0x0011B608` | `0x1C` |
| 8 | `a` | `0x0011B62C` | `0x20` |
| 9 | `s` | `0x0011B650` | `0x24` |
| 10 | `q` | `0x0011B674` | `0x28` |
| 11 | `v` | `0x0011B698` | `0x2C` |

This maps the writer's options to slots. It does not establish a registration
call or slot values during the real `ntmenu2` to `n001a` transition. Effects
of the procedures in slots 0, 1, and 3 therefore remain unverified.

## Player model word selection

In `n001a`, helper `0x0040BC38` reads option `-m`. If absent it clears actor
byte `0xB62`; if present it stores the low byte of the parsed value there.
At `0x0040BC74` it calls `0x004103F8`, which uses that unsigned byte as an
index into the word table at `0x002F2C20`. Its first nine words are:

| Index | Word |
| --- | --- |
| 0 | `0x00994F35` |
| 1 | `0x009940A8` |
| 2 | `0x00997058` |
| 3 | `0x00BF3331` |
| 4 | `0x00A2330A` |
| 5 | `0x00393320` |
| 6 | `0x007D332C` |
| 7 | `0x007D78C7` |
| 8 | `0x00953331` |

At `0x0040BCA8` the caller invokes `0x0046A050` with `actor + 0x200`, the
selected word, and `0x10`. These instruction and table facts establish the
selection chain; they do not by themselves establish decoded asset identity
or the visible player result.

### Model actor setup and conditional motion update

Procedure 57 supplies its second argument as option `-m` when it creates actor
hash `0xE4B84A`. The native table maps that hash to constructor `0x0040AFC8`.
The constructor calls initializer `0x0040AE48` at `0x0040B0D0`; on its
successful path, that initializer calls `0x0040BC38` at `0x0040AED8`.
The model call at `0x0040BCA8` stores its result at motion sub-actor offset
`0x00` through `0x0046A050` at `0x0046A084`. The same setup calls
`0x0046A820` at `0x0040BCD4` and `0x0046A8A0` at `0x0040BCF8` for motion
channels and an archive. These are calls in the extracted `n001a/f8c687.bin`
blob using its internal load base `0x002DC000`.

The actor path at `0x0040AB78` reads byte `actor + 0xFB8`. When it equals 1,
`0x0040AB8C` calls motion update `0x0046A0E8(actor + 0x200)`, followed by
`0x0040AB94` calling `0x0046A190` with the same sub-actor. At `0x0046A1B0`
and `0x0046A1B4`, the latter loads sub-actor offsets `0x04` and `0x00`; it
branches away at `0x0046A1B8` if offset `0x04` is null. Function `0x0046A190`
ends before `0x0046A3C0`. Calls to resident `0x0013F840`, `0x0013F7B0`, and
`0x00138C88` belong to `0x0046A3C0`, not this update path. No GS packet
submission or draw callback has been traced from these calls, so visible
rendering remains unverified.
