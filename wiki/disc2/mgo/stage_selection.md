# Session initializer callers in `ntmenu2`

[Metal Gear Online index](../metal_gear_online.md)


The payload of
[`orig/disc2/net_stages/ntmenu2.elf`](../../../orig/disc2/net_stages/ntmenu2.elf)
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

### Operation `0x16` code path and stage selection

The `ntmenu2` script `180720.gcx` is 79,552 bytes with MD5
`e11613cb9b4d3960329a8e240583610b`. In the provided Disc 2 archive it belongs
to zero-based stage-index entry 20, whose `STAGE_N.DAT` byte range is
`[0x056B1000, 0x05A5B800)`. Script instructions and native addresses below
refer to this script and the `ntmenu2` payload, respectively.

The script's main block creates actor hash `0xCCBEFE` with option `-p = 13`.
The native table maps that hash to constructor `0x0034B138`. Initialization
reads `-p` at `0x0034A8F4` and stores the parsed procedure number at actor
offset `0x60` at `0x0034A914`.

State-8 handler `0x00360B58` checks its actor field `+0x38C`. If that field
is zero, the handler increments it and returns without calling the procedure
helper. If it is nonzero, the handler calls `0x0034B248(3)` at `0x00360B90`,
then writes state 11 to `+0x38E` at `0x00360BA0` and requests actor
destruction. Helper `0x0034B248` reads the root actor pointer at `0x002DC0F0`,
loads procedure number `root + 0x60`, and calls resident executor `0x00125968`
with one argument containing 3. Procedure 13's case 3 calls procedure 12.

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

### `n001a` script bootstrap and actor-start boundary

The `n001a` page's type-2 key `0x180720` contains 108 procedures. Its main
block calls procedure 40 with `U16(101)`, `U16(102)`, and `U16(86)`. Procedure
40 calls procedure 41 with `(argument 1, U16(42), argument 2, argument 3)`.
The relevant table entries are procedure 40 at `0x436A`, procedure 41 at
`0x4394`, procedure 57 at `0x63D2`, procedure 101 at `0x8C66`, and procedure
102 at `0x8C9E`.

Procedure 40 contains `cmd_082BC9` with name hash `0x00BF051F` at GCX offset
`0x12C48`; the command has no `-p` option. The extracted `n001a/f8c687.bin`
native table at file offset `0x328` maps `0x00BF051F` to `0x00382D80`.
Procedure 41's `cmd_082BC9` at GCX offset `0x12C73` instead uses hash
`0x00367D64` with `-p=argument 3`, which receives the main-supplied value
102. The native table at file offset `0x100` maps `0x00367D64` to
`0x0040D860`. Neither callback's behaviour nor the meaning of `-p` is
established, so this value does not prove that procedure 102 runs.

Procedure 41's six mode branches issue `cmd_6592A7` for actor hash `0xC8E303`
at GCX offsets `0x12C93`, `0x12CCC`, `0x12D08`, `0x12D44`, `0x12D80`, and
`0x12DBC`.
Their callback options are `-s=30`, `-i=44`, `-e=42`, `-n=51`, `-m=101`, and
`-j=86`. Procedure 102 contains a conditional `CALL 57` with arguments 1
through 8, literal 104, name hash `0x00487E52`, and argument 10. Procedure 57
then issues `cmd_6592A7` for actor hash `0xE4B84A`, including `-m=argument 2`
and `-p=arguments 5, 6, 7`. A scan of the GCX main block and all 108
procedures found no `CALL 102`; procedure 102's `CALL 57` is its only direct
static caller found for procedure 57. This is a script structure, not proof
that the callback runs or that procedure 57 creates a live player.

The `-p` values have no verified position or transform meaning, and their
runtime values are unknown. No `n001a` spawn coordinate, model identity, or
visible draw path is established. See
[`member_callback.md`](member_callback.md) for the supervisor/member callback
fields and [`player_model.md`](player_model.md) for the model-selection path.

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
`0x50`. The copy includes the arrays at actor offsets `0x284` and `0x294`; the
first stage byte is therefore sourced from `handle + 0x7194` on this branch.
It is not replaced with the conditional reset initializer's first stage byte.
The copy loop returns to `0x00360294`, then passes through `0x0035FA78` and
`0x00374C08`. The callback writes actor state 2 at `0x003602A4` and returns
through `0x00360248`. This result-zero branch does not call `0x0035F828`.
The response producer is described below; the actual buffer contents and
operation result in a session remain open.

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

### Actor selection before the stage-cleanup calls

An earlier stage-driver branch calls `0x00122C00(0)` at `0x001045B8`;
the delay slot at `0x001045BC` sets the argument to zero. The later call
at `0x00104618` enters `0x001049D0`, which contains the cleanup calls
above. Inside `0x00122C00`, the actor word at offset `0x0C` is shifted
right by 20 at `0x00122C54` and masked with 3 at `0x00122C58`. The
unsigned comparison at `0x00122C5C` and branch at `0x00122C60` skip an
actor when that two-bit value is greater than the supplied threshold.
Only the other path calls `0x00122B38` at `0x00122C68`. A threshold of
zero therefore selects only actors whose two-bit value is zero.

The network-root registration at `0x001741FC` supplies actor address
`0x0028CEA0` and the 64-bit constant at `0x0026D6D8`, whose low word is
`0x81204000`. The companion registration at `0x0017421C` supplies actor
address `0x0028CEE0` and the constant at `0x0026D6E0`, whose low word is
`0xFF204000`. Registration helper `0x00122980` stores that low word at
actor offset `0x0C` at `0x001229BC`. Both initial words yield 2 for the
two-bit field, so the threshold-zero sweep skips these actors while those
field values remain unchanged.

Before applying the filter, `0x00122C00` calls `0x001230E8` at
`0x00122C30`. That helper moves list entries through `0x001227C0` and
resets list heads through `0x001224A8`; those paths do not invoke actor
callbacks. This establishes one exclusion from the stage-driver sweep,
not complete actor or member persistence. Later field changes, other
removal paths, and the effects of stage callbacks remain separate checks.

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

### GCX load token and MGO handler boundary

The `ntmenu2` `180720.gcx` resource is 79,552 bytes with MD5
`e11613cb9b4d3960329a8e240583610b`. The raw GCX contains the three-byte
little-endian command token `84 C8 37` (`0x37C884`) at offsets `0x12508`
through `0x1261B`, with a `0x19`-byte stride and 12 total matches. The
procedure-6 case above issues the stage command with literal `n001a` and
passes procedure 8's result through `-r`. This proves the raw data and static
script branch. It does not show that a live `0x4305` completion executes
procedure 6.

Shared-main source `src/main/gcl_stage.c` names `0x37C884` as
`cmd_load_37c884` at `0x0011A808`; `src/main/stage_loader.c` describes loader
routines at `0x00104BD8`, `0x00104B90`, and `0x00101A68`. These files describe
the shared main image. They do not establish the MGO inner ELF's runtime
handler or loader path.

The MGO inner image is
[`orig/disc2/net/mgs3_n_main.elf`](../../../orig/disc2/net/mgs3_n_main.elf),
mapped at VA `0x00100000` with `.text` size `0x178320`. In its source map,
`0x00104BD8` falls within `fcn_00104bc8`; that routine clears
`0x00229538` and the word at `[0x002C6C08] + 4`. It is not the shared-main
`stage_loader_spawn` routine. The MGO source has no function entry at
`0x0011A808`; the shared-main symbol and its behaviour do not identify the MGO
handler.

The MGO inner ELF has its own seven-entry parser table at VA `0x0023A340`
(file offset `0x13B340`). Startup function `0x0011BA68` links it into the list
headed by `0x00288D10`. The entries are:

| 24-bit token | MGO handler |
| ---: | ---: |
| `0x37C884` | `0x0011B720` |
| `0x082BC9` | `0x0011B870` |
| `0x6592A7` | `0x0011B800` |
| `0x6BB005` | `0x0011B920` |
| `0x3BD490` | `0x0011F470` |
| `0x3822C7` | `0x0011B970` |
| `0xCCBDE3` | `0x0011B9E8` |

Parser `0x00125F58` sends `0x60`-class tokens to `0x001257F0`. That function
looks up the token in the table, loads the handler pointer from descriptor
offset `+4`, and invokes it indirectly. In the raw MGO ELF, the load is word
`0x8E220004` at VA `0x00125858` (file offset `0x26858`), and the `jalr` is
word `0x0040F809` at VA `0x00125864` (file offset `0x26864`). This proves a
native MGO table edge from token `0x37C884` to handler `0x0011B720`, matching
the token present in `180720.gcx`.

Handler `0x0011B720` has no direct call to an MGO stage loader. When its
`0x00118170` check returns zero, it copies a parsed non-empty string through
`0x001070B8` into `*(0x0023A4B8) + 0x24`, then sets bit `0x1` in
`0x002C6B78`. If `-r` is present, `0x00107058` writes that value at
`*(0x0023A4B8) + 0x14` and may set `0x002C6BD8`. The state reader at
`0x001049D0` can later call stage-request setup `0x00106F40` when its state
checks pass and bit `0x40` is clear. It reads the selected string through
`0x001070D8`, passes the string with a stack context to `0x001EEFE8`, and passes that
context to `0x00106F40`. In the registered callback, raw calls at
`0x00104618` and `0x00104630` invoke `0x001049D0` before `0x00104768`, so
state written by a parser handler in the latter call cannot be consumed by
the earlier call in that same callback invocation.

This closes the static MGO token-to-handler mapping and shows a conditional
handler-string-to-stage-request route. It does not prove that the live
`0x4305` completion executes this token, that `0x0011B720` runs for the
current parser cursor, or that a later state pass reaches `0x00106F40`.
Those live response and transition edges remain open. See
[`startup.md`](startup.md) for the startup callback and raw call evidence.

### Live operation `0x16` response path and callback boundary

The MGO `ntmenu2` overlay's raw state table at `0x0061178C` has 11 entries.
Dispatcher `0x00360D78` reads the actor's halfword at `+0x38E`, requires the
index to be below 11, then jumps through the selected table entry. The raw
[`ntmenu2.elf`](../../../orig/disc2/net_stages/ntmenu2.elf) image has blob
base `0x002DC000` and starts at file offset `0x1000`.

Its file offset formula is `0x1000 + (VA - 0x002DC000)`. The state table is
at file offset `0x33678C`, and dispatcher `0x00360D78` is at file offset
`0x85D78`. Before indexing, the dispatcher calls
`0x00373560(1)`. If that returns nonzero, bit 1 of actor field `+0x398` must
also be set. The table lookup then requires the state index to be below 11.

| Actor state | Table entry | Thunk target | Observed role |
| ---: | ---: | ---: | --- |
| 0 | `0x00360DD0` | `0x00360168` | Submit operation `0x16` (`0x4304`) |
| 1 | `0x00360DE4` | `0x003601E0` | Poll operation `0x16` and read its result |
| 2 | `0x00360DF8` | `0x00360368` | Process the actor after operation completion |
| 8 | `0x00360E70` | `0x00360B58` | Call the script procedure callback |
| 10 | `0x00360E98` | `0x00360BD8` | Process the actor state-10 path |

Each thunk restores its frame and jumps to the target shown. State-0 callback
`0x00360168` is at file offset `0x85168`; it calls MGO resident sender
`0x00197700` at VA `0x00360190` (file offset `0x85190`). If the send succeeds,
it clears actor field `+0x388` and writes state 1 to `+0x38E` at VAs
`0x003601A4` and `0x003601A8` (file offsets `0x851A4` and `0x851A8`).

State-1 callback `0x003601E0` first adds the word at `0x0023A414` to actor
field `+0x388`. The unsigned comparison requires the sum to be less than
`0x1771`; on failure, the branch calls `0x0035F828` at `0x00360240` (file
offset `0x85240`) and returns. Only the passing path reaches resident status
query `0x001977A0` at `0x00360258` (file offset `0x85258`); its delay slot
supplies the actor's handle from `+0x40`. If the operation is not complete,
the branch at
`0x00360260` (file offset `0x85260`) returns. Otherwise it calls result query
`0x001977B8` at `0x00360268` (file offset `0x85268`). For result zero, the
branch at `0x00360284` (file offset `0x85284`) reaches `0x00360300` (file
offset `0x85300`). That instruction calls resident `0x00194488` with the
handle; the following copy loop transfers `0x2B4` bytes from the returned
response buffer to actor offset `+0x50`. This includes the actor arrays at
`+0x284` and `+0x294` used by the selection-property producer above. Thus a
completed, successful operation can populate these selection arrays when the
state-1 callback runs. `0x00360300` is a copy branch inside that callback,
not a callback entry.

Resident response handler `0x00194090` publishes operation `0x16` state 2 and
its parsed result at `0x00194440` and `0x00194450`; it does not call this
overlay callback directly. The successful state-1 result-zero branch copies
the actor data, loops to `0x00360294` (file offset `0x85294`), then passes
through `0x0035FA78` (file offset `0x84A78`) and `0x00374C08` (file offset
`0x99C08`). It writes actor state 2 at `0x003602A4` (file offset `0x852A4`)
and returns through `0x00360248` (file offset `0x85248`). The state-1 gate
failure separately calls `0x0035F828` at `0x00360240` (file offset `0x85240`)
and returns.

State-8 dispatch is separately established: table entry 8 selects thunk
`0x00360E70` (file offset `0x85E70`), which jumps to `0x00360B58` (file
offset `0x85B58`). The callback calls `0x0034B248(3)` at `0x00360B90` (file
offset `0x85B90`) only when its old actor field `+0x38C` is nonzero. When
that field is zero, it increments the field and returns. After the helper
call, the handler writes actor state 11 at `0x00360BA0` (file offset
`0x85BA0`). The helper reads the procedure number at root offset `+0x60` and
calls MGO resident executor `0x00125968`. A separate state-7 path can write
actor state 8 at `0x003609A4` (file offset `0x859A4`) after its own gates
pass.

State-2 dispatch reads the table slot at `0x00611794` (file offset
`0x336794`); its word value is `0x00360DF8`, the thunk at file offset
`0x85DF8`. The thunk restores the incoming actor pointer to `a0` and jumps
at `0x00360E04` (file offset `0x85E04`) to callback `0x00360368` (file offset
`0x85368`). The dispatcher saves its incoming actor pointer in `s0` at
`0x00360D84` (file offset
`0x85D84`); callback `0x00360368` saves its `a0` in `s0` at `0x00360380`
(file offset `0x85380`). The state-1 write of state 2 at `0x003602A4` uses
the state-1 callback's saved `s0`. The state-2 callback likewise receives
the pointer passed to its own dispatcher invocation. This proves each
callback's per-invocation argument flow. The raw overlay does not show the
outer caller re-entering the dispatcher with the same pointer after state 2.

The state-2 callback calls `0x00377B20(actor + 0x390)` at `0x003603C0`
(file offset `0x853C0`). The path reaches the call to `0x0035F828` at
`0x00360458` (file offset `0x85458`) only when `0x00377B20` returns 2, actor
field `+0x394` is 3, and `0x001EF0FC(actor + 0x54)` returns a value below 3.
The raw branch sites are `0x00360404` (file offset `0x85404`),
`0x00360410` (file offset `0x85410`), `0x00360430` (file offset `0x85430`),
and `0x00360444` (file offset `0x85444`); the last branch skips the call when
the result is 3 or greater. The call passes the same callback actor pointer
in `a0`, the callback stack pointer in `a1`, 2 in `a2`, and zero in `a3`.
Other direct state writes in this callback set `+0x38E` to 3 at
`0x003604A4` (file offset `0x854A4`) and
`0x003605A0` (file offset `0x855A0`), or to 9 at `0x003604F8` (file offset
`0x854F8`).
The `0x003604A4` path copies `+0x394` only after checking that it equals 3.
This callback has no direct state-7 or state-8 write.

Helper `0x0035F828` saves its `a0` actor pointer in `s3` at `0x0035F838`
(file offset `0x84838`). It writes state 10 to that actor's `+0x38E` in the
delay slot at `0x0035F87C` (file offset `0x8487C`), then calls
`0x00374D50` at `0x0035F878` (file offset `0x84878`). It returns through a
tail jump to `0x00374D00` at `0x0035F894` (file offset `0x84894`); that tail
does not pass the saved actor pointer as an explicit argument. State-10
dispatch reaches `0x00360BD8` (file offset `0x85BD8`) through thunk
`0x00360E98` (file offset `0x85E98`). Its direct state writes are 9 at
`0x00360C78` (file offset `0x85C78`) and 2 at `0x00360C90` (file offset
`0x85C90`) and `0x00360D18` (file offset `0x85D18`); it has no direct
state-7 or state-8 write. The `0x0035F828` path therefore does not establish
the requested transition.

The successful operation response still proves only the actor-array copy and
the write of state 2. The exact open edge is the outer caller of
`0x00360D78`: no raw overlay edge shows it dispatching state 6 or state 7
with this actor pointer after state 2. The known state-6 writer at
`0x003608C0` sets state 7, and the known state-7 writer at `0x003609A4` sets
state 8, but no caller from the state-2 or `0x0035F828` path reaches either
writer. The live response-to-actor-array edge does not by itself prove that
the GCX procedure or the conditional `n001a` command runs.
