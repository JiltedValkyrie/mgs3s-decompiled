# MGO resident network frame

[Metal Gear Online index](../metal_gear_online.md)

The resident code uses TCP for the service messages described here and a
separate [IPv4 UDP socket](#peer-udp-socket) for direct peer traffic.
The outer frame and its length checks apply to the service path.

Source: `src/disc2/mgs3_n_main/auto/stage_00180000.c`, functions
`0x00189A80`, `0x00189C78`, `0x0018E528`, `0x0018E7B0`, `0x00190170`,
`0x001901E0`, `0x00190208`, `0x00190290`, `0x00190378`, `0x001907C8`,
`0x00190878`,
`0x00194498`, `0x00199210`, `0x00199548`, `0x00199708`, `0x00199E38`,
`0x001A24D0`, `0x001A2E18`,
`0x001A2F08`, `0x001A2FD8`,
`0x001A3160`, `0x001A3DD8`, `0x001A4810`, `0x001A4D08`, `0x001A5580`,
`0x001A7C60`, `0x001BA4C0`, `0x001BC7B0`, `0x001BCC80`, `0x001BCDF0`,
`0x001BD070`, `0x001BD238`, `0x001BD500`, and `0x001BDEA8`;
`src/disc2/mgs3_n_main/auto/stage_00140000.c`, functions `0x0016F218`,
`0x0016FC10`, `0x0016FC90`, `0x0016FE80`, `0x00170060`, `0x00170430`,
`0x00174170`, and `0x00177898`;
`src/disc2_net_stages/ntmenu2/auto/stage_00580000.c`, functions
`0x0058A0A8`, `0x0058A6C8`, and `0x0058A818`;
`src/disc2/mgs3_n_main/r5900/shimmed_00180000.c`, functions `0x0018E9E8`,
`0x0018F288`, and `0x00190A58`;
`src/disc2/mgs3_n_main/auto/stage_001c0000.c`, functions `0x001CF898`,
`0x001CF8D0`, `0x001D1540`, `0x001D1B40`, `0x001D1CF0`, `0x001D23F8`,
`0x001D4228`, `0x001D7108`, `0x001D77C8`, `0x001D8718`, `0x001E08A8`,
`0x001E2790`, `0x001E3A90`, `0x001E3CD8`, and `0x001C2100`;
`src/disc2/mgs3_n_main/r5900/shimmed_001c0000.c`, functions
`0x001DF728` and `0x001F7FF0`.

## Outer frame

The sender `0x00199548` builds an eight-byte prefix, adds a 16-byte digest,
then appends the payload. `0x00199708` passes `payload length + 0x18` bytes
through the transfer wrapper. The receiver `0x00199210` reads the 24-byte
header before reading the payload.

| Header offset | Size | Observed use |
| ---: | ---: | --- |
| `0x00` | 2 bytes | Packet type |
| `0x02` | 2 bytes | Payload length |
| `0x04` | 4 bytes | Sequence number copied to message record offset `+0x08` |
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

The zero-length payload branch returns success before the digest calculation
and comparison. Non-empty payloads take the digest check described above.

The sender and receiver XOR all 24 bytes of the outer header, including the
stored digest, and the payload with the repeating key table referenced at
`gp - 0x7FD8`. The wire data therefore has a byte transform in addition to
the digest check. This description records the source operations; it does
not assign a security property to them.

### Resident frame call sites and boundaries

The following pairs give the VA and file offset in expanded
`orig/disc2/net/mgs3_n_main.elf`. The receive pump at `0x0018E9E8` calls
`0x00199210` at `0x0018EB24 / 0x8FB24`. The receiver keeps partial header
and payload counts at message offsets `+0x450` and `+0x454`. States 5 and 6
resume the two reads. A fresh read clears the 24-byte header and the
`0x400`-byte payload buffer at `0x0019923C / 0x9A23C`.

| Operation | Receive VA / file offset | Send VA / file offset |
| --- | --- | --- |
| Header or frame transfer | `0x001992AC / 0x9A2AC` | `0x001996C4 / 0x9A6C4` |
| Copy eight prefix bytes | `0x001994D4 / 0x9A4D4` | `0x001995C8 / 0x9A5C8` |
| Copy payload after prefix | `0x001994E8 / 0x9A4E8` | `0x001995DC / 0x9A5DC` |
| Initialise MD5 | `0x001994F0 / 0x9A4F0` | `0x001995E4 / 0x9A5E4` |
| Update with length + 8 bytes | `0x00199504 / 0x9A504` | `0x001995F8 / 0x9A5F8` |
| Finalise MD5 | `0x00199510 / 0x9A510` | `0x00199604 / 0x9A604` |

Both reads call `0x001BD238`, the payload read at `0x00199420 / 0x9A420`.
The header XOR loop runs at `0x00199328-0x00199360` and the payload loop at
`0x00199488-0x001994C4`. The latter starts at byte index `0x18`, which has
the same phase in the four-byte table as byte zero. The length checks at
`0x001993DC / 0x9A3DC` and `0x001993F0 / 0x9A3F0` precede the payload read.
A digest mismatch at `0x00199520 / 0x9A520` sets error `-209`. The pump
checks the sequence separately at `0x0018EC54 / 0x8FC54`.

The sender places the digest at header offset `+0x08`, copies the payload to
frame offset `+0x18` and applies the XOR loop at `0x00199680-0x001996B8`.
The transfer loop at `0x00199708` calls `0x001BCDF0` at `0x00199740 / 0x9A740`
and advances by each positive count.

Slot 0 dispatches to `0x00190878` at `0x0018EC1C / 0x8FC1C`. The instruction
at `0x00190898` (`0x8C420000`) reads the type from record offset `+0`. All
three handlers read the same field again (`0x8C440000`). The table gives
VAs in the expanded resident image. Subtract `0xFF000` for file offsets.

| Type | Dispatch branch | Handler call | Handler entry | Read at +0 | Handler branch |
| --- | --- | --- | --- | --- | --- |
| `0x2002` | `0x001908F4` | `0x00190914` | `0x001909D0` | `0x001909FC` | `0x00190A08` |
| `0x2003` | `0x001908FC` | `0x00190904` | `0x00190A58` | `0x00190A84` | `0x00190A90` |
| `0x2004` | `0x001908A0` | `0x001909A4` | `0x00190BE0` | `0x00190C04` | `0x00190C10` |

Each branch in the table follows a literal load. The six loads occur at
file offsets `0x9189C`, `0x918F0`, `0x918F8`, `0x91A04`,
`0x91A8C` and `0x91C0C`. All six belong to the receive path.

All 43 direct calls to builder `0x00199978` (`0x0C06665E`) load a literal
type into `a1` (`addiu a1, zero, type`, upper halfword `0x2405`) just
before the call or in its delay slot. None of the 36 distinct types is
`0x2002`, `0x2003` or `0x2004`.
The loads at file offsets `0x92158`, `0x922A8` and `0x92398` supply `0x2005`,
`0x2006` and `0x2008`. The scan cannot exclude computed types on indirect
paths. The sender of the three incoming types and the local host or join
role remain unresolved.

### Prefix and MD5 byte order

The message object stores the type, length and sequence as words at
`+0x00`, `+0x04` and `+0x08`. The stores at `0x001995A0` through
`0x001995C4` build the prefix at message `+0x0C`. The first two fields
use the low 16 bits of their words. Each field goes out most significant
byte first. The receiver reverses this mapping at `0x00199364` through
`0x001993E0` and copies the 16 digest bytes to message `+0x440`.

The MD5 input is the eight prefix bytes in that order followed by the
payload bytes from message `+0x40`. The digest uses the standard MD5
byte order, independent of the prefix field order.

- `0x0019A448` initialises the four MD5 state words. The update routine
  `0x0019A488` tracks the bit count at context `+0x10` and `+0x14`.
  Its block routine at `0x0019A688` calls `0x0019A138` to load 64 bytes
  as 16 little-endian words.
- The finaliser at `0x0019A588` writes the saved bit count low byte first.
  It appends padding from `0x002400D8` and the eight count bytes via
  `0x0019A60C` and `0x0019A61C`. The loop at `0x0019A62C` through
  `0x0019A660` emits the four state words in order, low byte first
  within each word.
- The sender copies those 16 bytes unchanged to message `+0x14` at
  `0x0019960C` through `0x00199628`. It copies the header to the start
  of the outgoing buffer and the payload to buffer `+0x18`. The XOR
  loop starts at table index zero and repeats every four bytes across
  the full buffer. The largest accepted payload gives a frame of
  `0x418` bytes.

See `src/disc2/mgs3_n_main/auto/stage_00180000.c` for the frame and
MD5 routines, `src/disc2/mgs3_n_main/r5900/shimmed_00180000.c` for
`0x0019A688` and the receive pump, and `orig/disc2/net/mgs3_n_main.elf`
for the instruction addresses and delay slots.

### Per-slot sequence and transfer results

Each slot occupies `0x10` bytes starting at session `+0x1050`. On
successful connection, `0x0018E690` stores the handle at slot `+0`.
The stores at `0x0018E698` and `0x0018E6A0` clear the send counter
at `+8` and the receive counter at `+4` respectively.

The sender wrapper `0x0018F100` increments the 32-bit send counter at
`0x0018F10C` and stores it in both the slot and message before calling
`0x00199548`. There is no rollback in this wrapper. The other direct
calls to `0x00199548` at `0x0018EF90`, `0x0018F250` and `0x0018F3B4`
also increment and store the counter before sending type 3.

The sender writes message state 3 at `0x0019956C`. Transfer helper
`0x00199708` advances the pointer and reduces the remaining count after
positive writes. A non-positive write returns `-212` from this helper.
The sender maps a negative transfer result to state `0xFF` and return
`-302`. Success sets state 4 and returns zero. The wrapper at
`0x0018F100` returns `-61` on sender failure and zero on success.

The receive function `0x00199210` returns the following values. Its
state halfword is at message `+0x458`.

| Condition | Return | State | Branch address |
| --- | ---: | --- | --- |
| Partial header or header read error 11 | -50 | 5 | `0x00199318`, `0x001992DC` |
| Partial payload or payload read error 11 | -50 | 6 | `0x00199470`, `0x00199450` |
| Header read returns zero | -101 | `0xFF` | `0x001992BC` |
| Other negative header read | -111 | `0xFF` | `0x001992DC` |
| Payload length above `0x400` | -206 | `0xFF` | `0x001993F4` |
| Payload read returns zero | -207 | `0xFF` | `0x00199430` |
| Other negative payload read | -208 | `0xFF` | `0x00199450` |
| Digest mismatch | -209 | `0xFF` | `0x00199528` |
| Empty payload or matching digest | 0 | 7 | `0x001993DC`, `0x00199528` |

After a zero return, the receive pump increments slot `+4` and stores
the new value before comparing it with message `+8` at `0x0018EC54`
through `0x0018EC70`. Equality selects zero. A mismatch selects
`-73` and leaves the increment in place.

The pump uses local status values to route the result. It maps `-50`
to `-64` and moves to the next slot. It maps `-101` to `-99`, closes
the handle and clears both counters. Other receive failures select
`-62`. For a sequence mismatch or this last error, the code at
`0x0018EBB8` through `0x0018EBD4` calls the callback from
`gp - 0x7FEC` when set and moves to the next slot. A null callback
falls through to slot dispatch at `0x0018EBD8`. The comparison alone
does not establish an unconditional discard.

### Calculated initial-state vector

This calculation uses the [slot 0 service request](#slot-0-service-selection)
as the first send after a successful connection, with no intervening
send or change to the initial table. It is a host comparison vector.
No network traffic was captured.

At `0x00191158` the request builder selects type `0x2005`. Calls at
`0x0019115C` and `0x00191164` initialise and finalise an empty payload.
The call at `0x00191170` increments the initial send counter from zero
to one. The sender calculates the digest even for this empty payload.

| Component | Bytes in increasing offset order |
| --- | --- |
| Prefix and complete MD5 input | `20 05 00 00 00 00 00 01` |
| MD5 digest | `C0 22 B8 E5 1B D9 97 C3 BA F6 A5 87 BA 39 5D 8F` |
| Repeating table | `5A 70 85 AF` |
| Transmitted offsets 0 to 7 | `7A 75 85 AF 5A 70 85 AE` |
| Transmitted offsets 8 to 23 | `9A 52 3D 4A 41 A9 12 6C E0 86 20 28 E0 49 D8 20` |

This vector covers the sender's complete 24-byte output. Its zero payload
length means it cannot exercise the receiver's non-empty digest check.
It supplies no expected server reply.

### XOR key provenance

In `src/disc2/mgs3_n_main/auto/stage_00180000.c`, the receiver's byte reads
form `gp - 0x7FD8` at `0x00199324` and `0x00199484`; the sender forms it at
`0x0019967C`. The raw words in expanded
`orig/disc2/net/mgs3_n_main.elf` are:

| VA | File offset | Instruction word |
| ---: | ---: | ---: |
| `0x00199324` | `0x9A324` | `0x27898028` |
| `0x00199484` | `0x9A484` | `0x27898028` |
| `0x0019967C` | `0x9A67C` | `0x27888028` |

The ELF's sole `PT_LOAD` maps file offset `0x1000` to VA `0x00100000` for
`0x178320` bytes; that load segment is `.text`. The ELF also has symbol and
string tables, but no `.reginfo` or loaded data section.

The [resident startup](startup.md#outer-executable-and-resident-global-pointer)
sets `gp` to `0x002802F0`. The outer executable's `.reginfo` value
`0x008917F0` belongs to the loader. Subtracting `0x7FD8` from the resident
value gives `0x00278318`, or file offset `0x179318` in
`orig/disc2/net/mgs3_n_main.elf`. The four initial table bytes in increasing
address order are `5A 70 85 AF`. They are present in the inflated Disc 2
image, below the startup clear at `0x00278380`. The loader's update to
resident word `+4` leaves this table intact.

The loops read a single table byte at `0x00199350`, `0x001994B8` and
`0x001996A8`. Their stores at `0x00199360`, `0x001994C4` and
`0x001996B8` target the receive header, receive payload and outgoing
frame respectively.

The static scan covered 9,837,768 aligned words (39,351,072 bytes)
across the resident load segment and all 35 `orig/disc2/net_stages`
payloads. A bytewise search for little-endian pointers to any of
`0x00278318` through `0x0027831B` found none. The only direct references
with base register `gp` and displacement `-0x7FD8` through `-0x7FD5`
were the three address calculations above.

A second scan tracked locally constructed addresses, starting with the
zero register and the resident `gp`. It followed immediate loads, integer
arithmetic, register moves and logical operations, clearing derived values
after direct jumps, calls and register jumps with their delay slots.
It checked resolved memory access widths for overlap with the four bytes.
It found no additional address calculation or resolved store to the table.
This is a linear scan. It cannot rule out an alias loaded from memory,
a pointer passed across calls, a larger copy or a runtime write. The
initial contents are known. Their value during play remains unobserved.

## Disc 2 network stack bootstrap

The raw `orig/disc2/net/mgs3_n_main.elf` startup code calls `0x001007B0` at
`0x001004E4`. In `src/disc2/mgs3_n_main/auto/stage_00100000.c`, that helper
passes the descriptor at `0x00229498` to loader wrapper `0x001FD978`; the
descriptor points to `cdrom0:\MODULES\DEV9.IRX;1`. It then reads the file at
`0x00229450`, `cdrom0:\MODULES\MODNCD.IPK;1`, into memory and passes the
`PLD.IRX` path at `0x0026C148` to the loader wrapper with argument `9`.

The Disc 2 ISO's `MODNCD.IPK` at sector `5,293` (590,368 bytes), decoded by
`tools/module_ipk.py`, contains these network-related module records:
`ent_devm.irx`, `netcnf.irx`, `netcnfif.irx`, `eenetctl.irx`, `ent_cnfc.irx`,
and `ent_smap.irx`. The `ent_smap.irx` payload contains `dev9`, `smap`, and
`smap_init` strings, including `ent_smap: dev9 module not found`. The resident
`mgs3_n_main.elf` contains `smap0`, `EENET`, `PsIIent_smap3020`,
`PsIIeenetctl3020`, and `PsIIlibeenet3022`. These data confirm the Disc 2
DEV9/EENet/SMap stack is present.

The decoded `ent_smap.irx` is 31,357 bytes. Its `.text` section occupies file
offsets `0xA0-0x50A0`; the module is stripped and `objdump -t` exposes no
symbols. The module has DEV9/SMap startup strings, but the checked IRX code
does not identify an EE callback target or a writer for the provider's receive
queue. This is an unresolved link, not evidence that the producer is absent.

### IOP module API evidence

The library-name entries in decoded `MODNCD.IPK` records identify driver,
configuration, and kernel dependencies. `ent_smap.irx` names `dev9` at file
offset `0x4D9C` and `ent_devm` at `0x4DF0`, followed by `sysmem`, `intrman`,
`loadcore`, `modload`, `sifcmd`, `stdio`, `sysclib`, `thbase`, `thevent`, and
`thsemap` through `0x5060`. `eenetctl.irx` names `netcnf` at `0x3A6C` and
`ent_devm` at `0x3AA0`; `ent_cnfc.irx` names `eenetctl` at `0xE2C` and
`netcnf` at `0xE50`. These are decoded module-payload offsets. The decoded
module strings name no socket API library or socket operation. The
`netcnf.irx` string `connect_timeout` at `0xA014` is a configuration key.

The separate Disc 2 `MODULES/SMAP.IRX` names `netdev` at file offset `0x2A6C`
and `dev9` at `0x2AC0`. Its diagnostic string `smap: sceInetRegisterNetDevice
-> %d` is at `0x2FBE`, identifying Ethernet-device registration. It does not
name a socket endpoint operation.

The `dbcman.irx` record has debug strings `dbcman: Connect (socket not link)`
at `0x23DD` and `socket_num` at `0x256C`. Its library entries name `sifcmd`
(`0x2230`) and `sifman` (`0x226C`), along with kernel libraries; these debug
strings do not establish BSD socket calls in the MGO transport.

## Record-key-1 TCP packet construction and route

The static `(node key 2, record key 1)` callback candidate `0x001E2790` has
op-4 and op-9 branches. Its body is in
`src/disc2/mgs3_n_main/auto/stage_001c0000.c` (VA/file
`0x001E2790` / `0xE3790`). The R5900-shimmed body for `0x001DF728` is in
`src/disc2/mgs3_n_main/r5900/shimmed_001c0000.c` (VA/file
`0x001DF728` / `0xE0728`). On the op-9 branch, if `in_t0 != 0` and
`*(in_t0 + 0x0C) != 0`, the callback sets its result to `0x16`, frees
`in_t0` and `arg3`, and skips the queue and packet calls. When that guard
passes, it calls
`0x001D4228(arg1 + 0x80, arg3)` at VA
`0x001E2ADC`, file offset `0xE3ADC`. That helper merges the supplied buffer
chain into the stream queue. The callback then calls `0x001DF728` at VA
`0x001E2AE8`, file offset `0xE3AE8`.

The op-4 setup branch calls `0x001D77C8` (VA/file
`0x001D77C8` / `0xD87C8`) after its state checks. That helper checks an address
length of `0x10` and address-family byte `2`. On its successful path,
`0x001E08A8` (VA/file `0x001E08A8` / `0xE18A8`) sets up a packet-state object.
Its allocation path obtains `0x100` bytes for that object; the embedded
IPv4/TCP base packet is initialised with a `0x28`-byte extent. It writes IPv4
version `4`, protocol byte `6`, initial total length `0x14`, and copies
the two endpoint address fields at `+0x44` and `+0x48` into IPv4 header
offsets `+0x0C` and `+0x10`. It copies the 16-bit address-state fields at
`+0x1A` and `+0x18` into TCP port offsets `+0x00` and `+0x02`. The TCP header
begins at packet offset `0x14`; it writes data-offset byte `0x50` at TCP
offset `+0x0C`.

`0x001DF728` chunks queued data and fills TCP sequence, acknowledgement,
control, window, and checksum fields. It updates the IPv4 total length and
calls `0x001D7108` (VA/file `0x001D7108` / `0xD8108`) for the transport
checksum. It then calls `0x001BA4C0` (VA/file
`0x001BA4C0` / `0xBB4C0`) at VA `0x001E0514`, file offset `0xE1514`, to
route the packet.

On the address-selected route in `0x001BA4C0`, the code calls selector
`0x001A3160` (VA/file `0x001A3160` / `0xA4160`) at VA `0x001BA6D0`, file
offset `0xBB6D0`. The selector checks
registered route records and returns a node. `0x001BA4C0` loads the node's
parent at `+0x0C`, then calls the parent's `+0xC0` function pointer
indirectly at VA `0x001BAB74`, file offset `0xBBB74`. The alternate
fragmented route has another indirect `+0xC0` call at VA `0x001BAFEC`, file
offset `0xBBFEC`.

The runtime-selected `+0xC0` implementation for this route remains
unresolved. Constructor `0x001A4810` (VA/file
`0x001A4810` / `0xA5810`) installs candidate `0x001A3DD8` (VA/file
`0x001A3DD8` / `0xA4DD8`) at `+0xC0` (store at VA `0x001A4848`, file
offset `0xA5848`). The separate object created by `0x001A5580` (VA/file
`0x001A5580` / `0xA6580`) and `0x001A7C60` (VA/file
`0x001A7C60` / `0xA8D60`) installs `0x001A7848`. No recovered code proves
which object the endpoint selects.

If callback candidate `0x001A3DD8` is selected, its queue path can enqueue the
packet object and invoke its `+0xC8` callback indirectly at VA `0x001A4358`,
file offset `0xA5358`, when its `+0x30` flags do not include `0x400`. One
local branch compares `uVar9` to `2`; the source does not establish that as a
wire-level packet type. The `0x00189A80` setup (VA/file
`0x00189A80` / `0x8AA80`) installs `0x00189C78` at that callback field.
The queue worker `0x00189C78` (VA/file `0x00189C78` / `0x8AC78`) calls
`0x001C2100` (VA/file `0x001C2100` / `0xC3100`) at VA `0x00189D6C`, file
offset `0x8AD6C`. `0x001C2100` submits EE operation `0xFFFFFFFF80000014`
through `0x001F7FF0` (VA/file `0x001F7FF0` / `0x108FF0`) at VA
`0x001C2198`, file offset `0xC3198`, then polls the EE request. The matching
IOP handler for this operation remains unidentified.

This path proves IPv4/TCP-form packet construction and can dispatch the packet
through a runtime-selected interface callback. The selected implementation for
this endpoint is not proven. Only if that route selects candidate `0x001A3DD8`
and its queue callback runs does the trace continue through
`0x001C2100` to EE operation `0xFFFFFFFF80000014` via `0x001F7FF0`. The IOP
handler remains unidentified. No bind, listen, or accept call is established
in the traced op-4 setup and op-9 transmit path, and this path does not prove
a host/listener role.

This record-key-1 path does not call record-key-2 callback `0x001E3CD8` or
its separate op-9 packet builder `0x001E3A90`.

## Transfer boundary

`0x00199708` calls `0x001BCDF0` until the full frame is transferred.
`0x001BCDF0` obtains a per-thread transfer context through `0x001BC300` and
enters `0x001BD070`. That helper resolves an object through
`0x001D3AB0` and calls a method at object offset `+0xC4`.

The receive read follows a separate wrapper. `0x001BD238` calls
`0x001BD500`, which dispatches through the provider object's `+0xC8` method.
Provider setup at `0x001D1540` allocates that object and installs
`0x001D23F8` at `+0xC8` (`+0xC4` receives `0x001D1CF0`). The `0x001D23F8`
callback reads queued receive buffers into the caller's transfer buffer. It
is the queue consumer; the lower packet-arrival producer remains unknown.

Separately, the record-key-2 callback candidate `0x001E3CD8` has an op-9
branch to `0x001E3A90`, which builds a packet and routes it through
`0x001BA4C0`.
The route calls the
selected interface object's function pointer at `+0xC0` with the packet and
interface arguments. Two EE constructors install callbacks at that offset:
`0x001A4810` stores `0x001A3DD8`, and `0x001A7C60` stores `0x001A7848`.
The first constructor is called for an object set up by `0x00189A80`; the
second is called for a separate object allocated by `0x001A5580`.

The raw expanded resident image `orig/disc2/net/mgs3_n_main.elf` has `.text`
at VA `0x00100000`, file offset `0x1000`, size `0x178320`. In that mapping,
the `0x001A4810` callback store is at VA `0x001A4848`, file offset `0xA5848`;
the value `0x001A3DD8` is formed at `0x001A482C`. The `0x001A7C60` callback
store is at VA `0x001A7CE4`, file offset `0xA8CE4`; its value
`0x001A7848` is formed at `0x001A7CC4`.

`0x001A24D0` registers a parent object and creates a node for its protocol
record. The node stores the parent at `+0x0C`, and the parent stores the node
at `+0x0C`. The raw instructions at `0x001A275C` and `0x001A2790` show those
two stores (file offsets `0xA375C` and `0xA3790`). The first object is
registered by `0x00189A80` before `0x001A4810` installs `0x001A3DD8` at its
`+0xC0`; the second is allocated and registered by `0x001A5580` before
`0x001A7C60` installs `0x001A7848`. A third registration call site is
`0x001A4D08`.

In `0x001BA4C0`, one route path calls `0x001A3160` and uses the returned
node's `+0x0C` parent pointer. Raw instructions at `0x001BA6D0` and
`0x001BA6E4` show the selector call and parent load (file offsets `0xBB6D0`
and `0xBB6E4`). The other route path takes its parent from route state
`+0x48` (raw instruction `0x001BA73C`, file offset `0xBB73C`). Both paths
dispatch through the selected parent's `+0xC0` callback: raw instructions
`0x001BAB70`–`0x001BAB74` and `0x001BAFE0`–`0x001BAFEC` show the callback
load and indirect call (file offsets `0xBBB70`–`0xBBB74` and
`0xBBFE0`–`0xBBFEC`).

Both constructor objects are registered candidates for this route, and each
has its `+0xC0` callback installed. The selector can also return the object
registered through `0x001A4D08`. The checked path does not establish which
registered object matches a particular MGO packet's endpoint, so the
concrete packet-to-interface choice remains unresolved.

The traced open path at `0x0018E528` calls
`0x001BC7B0(2, 1, 0)`. That wrapper calls `0x001D1540` with node key 2,
record key 1, and a zero fourth argument. The constructor uses
`0x001CF8D0` to find the static node-key-2/record-key-1 record at VA
`0x00241424` (file offset `0x142424`); that record's `+0x1C` callback is
`0x001E2790` at VA `0x00241440` (file offset `0x142440`). `0x001D1540`
stores the record pointer at endpoint `+0x0C` and invokes its callback with
operation 0 during construction.

The `0x0018E528` path then submits the remote IPv4 address to
`0x001BCC80`. Its operation-4 dispatch reaches `0x001D1B40`, which calls the
selected endpoint record's `+0x1C` callback with operation 4. For this static
selection that callback is `0x001E2790`; its guarded operation-4 branch calls
`0x001D77C8` and then `0x001E08A8`. `0x001E08A8` sets the IPv4 protocol byte
to `6` (TCP). On success, `0x0018E528` stores the already-created endpoint
handle through the selected output slot.

The operation-4 branch sets `iVar8 + 0x18` to `2` and reaches the
`0x001DF728` transmitter at call site VA `0x001E2AE8` (file offset
`0xE3AE8`). `0x001DF728` uses that value to index the TCP control-byte table
at VA `0x00242270`; raw ELF byte `0x00242272` (file offset `0x143272`) is
`0x02`, and the transmitter writes it to the TCP flags byte. This is SYN, so
this selected endpoint path initiates TCP to the supplied IPv4 address. The
source does not identify that address as a matchmaker or player host, and this
setup contains no local listen or accept path.

The outbound transfer wrapper `0x001BD070` resolves that endpoint handle and
calls its `+0xC4` method, initialised to `0x001D1CF0` by `0x001D1540`. On the
branch where its internal flag `piVar16[6]` is zero, `0x001D1CF0` dispatches
operation 9 through the endpoint record's `+0x1C` callback; when that flag is
non-zero it dispatches operation `0xE`. Thus operation 9 on this statically
selected handle reaches `0x001E2790`, whose operation-9 case queues data via
`0x001D4228` and then calls `0x001DF728`. This is the record-key-1 TCP stream
path.

The separate node-key-2/record-key-2 callback `0x001E3CD8` has its own
operation-9 branch to UDP packet builder `0x001E3A90`, which sets the IPv4
protocol byte to `0x11` and routes through `0x001BA4C0`. No source edge shows
the handle selected by `0x0018E528` reaching that record-key-2 callback or its
route-input object. Static provider selection and both callback bodies are
proven; retail activation, successful connection, and the endpoint's MGO role
remain unresolved on this path. The [peer socket](#peer-udp-socket) has
its own open and bind calls.

The resident receive pump at `0x0018E9E8` watches three event slots. It reads
event IDs from `handle + 0x1050 + slot * 0x10`, calls `0x001BDEA8` with the
highest event ID plus one, then sends each signalled slot to `0x00199210` at
`base + slot * 0x480`. `0x001BDEA8` waits for event flags; it does not parse
the MGO frame itself.

After `0x00199210` accepts a frame, the pump increments the receive counter at
`handle + 0x1054 + slot * 0x10` and compares it with the decoded sequence
number at message offset `+0x08`. A mismatch sets the pump's `-0x49` result.
The pump calls its configured error callback when one exists; without that
callback, the source falls through to the slot handler.

## Peer UDP socket

Each console uses one local IPv4 UDP socket for its peer slots.
The session's TCP slot 2 carries lobby messages such as
`0x4321` and `0x4700`. Its handle is separate from the UDP descriptor at
`0x0023BDC0`. The outer frame above describes the service connection.

The [PAL Disc 2 extractor](../../../tools/extract_disc2.py) reads `MGS/NET/MGS3_N.ELF`
and `MGS/NET/STAGE_N.DAT`. For the local unpacked `orig/disc2/net/mgs3_n_main.elf`
subtract `0xFF000` from resident addresses. For `orig/disc2/net_stages/ntmenu2.elf`
subtract `0x2DB000` from overlay addresses. The socket names below describe
observed operations. The trace does not establish SDK symbol names.

### Endpoint data on slot 2

The menu root comes from `0x0034B228`. At `0x0036D8D0 to 0x0036D944` the
menu formats the local IPv4 address at root `+0x278` and copies it to `+0x288`.
It reads two bytes from group `0x11` property `0x84` into `+0x298` and copies
them to `+0x29A`. The port check can replace these initial values. Table
`0x00612144` dispatches tags `0x2102` to `0x2106` at `0x0036DC8C to 0x0036DCB0`.
Tag `0x2104` supplies `+0x288`, used for the guest's
[choice of address](guest_join.md#host-address-and-port).

The call at `0x00357964` passes the four fields below to `0x00199078`.
It selects slot 2 at `0x001990F0` and builds type `0x4700`. The writes at
`0x0019912C to 0x00199154` produce a 22-byte body. The halfword writer
`0x00199A98` puts the high byte first. A successful send at `0x00199168`
marks operation `0x28` pending at `0x00199184`.

| Body bytes | Root offset | Port check tag | Value |
| --- | --- | --- | --- |
| 0 to 1 | `+0x29A` | `0x2106` | Port |
| 2 to 17 | `+0x278` | `0x2103` | 16 bytes of IPv4 address text |
| 18 to 19 | `+0x298` | `0x2105` | Local port argument |
| 20 to 21 | `+0x29C` | `0x2102` | Port check flags |

### Bind and close

At `0x0036DD3C`, `0x0036D6E8` clears mask `0x300` from the flags for the
test. Values 0 to 2 after masking skip the open call. Otherwise `0x0036DD70`
passes root `+0x298` to `0x0016EF78`. The other arguments come from address
text at `+0x233` and the port at `+0x276`. They supply a separate destination
for the 20-byte send at `0x0016FE68`.

1. Network state `0x0023BDA8` must be 5. At `0x0016EF84 to 0x0016EFB0`,
   the port defaults to `0x2BAD` (11181) only when the 16-bit argument is
   zero. At `0x0016EFC0`, `0x001BC7B0(2, 2, 0)` opens the socket through
   `0x001D1540`.
2. The 16-byte address has family byte 2 at `+1`, the port in network order
   at `+2` via `0x0019CF38` and four local IPv4 bytes at `+4` from
   `0x0016F1F0`. The query at `0x0016EF34` supplied those bytes at `0x0023BDBC`.
   The bind at `0x0016F010` calls `0x001BC880`. Through `0x001D16E0`,
   operation 2 reaches `0x001E3E20` and `0x001D7520`. Negative open and
   bind results retry their respective calls at `0x0016EFC8` and `0x0016F018`.
3. At `0x0016F040`, `0x001BD800` requests level `0xFFFF`, option `0x1009`,
   with a four-byte value of 1. The branch at `0x001D333C` sets endpoint
   `+6` bit `0x80` via `0x001D350C`. The caller proceeds to state 6 without
   checking the option result.
4. In state 6, `0x0016F190` closes the descriptor through `0x001BEB40`,
   writes -1 at `0x0023BDC0` and restores state 5.

### Datagram transfer and source matching

`0x0016F218` calls `0x00170430` for each of 16 peer slots, stride `0xA0`.
For a positive byte count, the `sendto` call at `0x0016F348` passes the
destination IPv4 bytes from slot `+0x14` and the port from `+0x12` converted
to network order. `0x001BCEA0` calls `0x001BD070` and endpoint method
`+0xC4` reaches `0x001D1CF0`. Record `0x002413F0` selects `0x001E3CD8`.
Operation 9 uses the supplied destination at `0x001E3EF0` and calls
`0x001E3A90` at `0x001E3F20`. The builder writes protocol byte `0x11` at
`0x001E3B94` and the UDP ports at packet offsets `0x14` and `0x16`.

### Outbound packet length and compression

The PAL send loop requests `0x4000` bytes from `0x0016FC10` at
`0x0016F2E4 / 0x702E4`. It passes the resulting output pointer and each current
context pointer to `0x00170430` at `0x0016F304 / 0x70304`. The builder at
`0x00170430 / 0x71430` returns its serialised byte count; it has no capacity
argument. The caller passes a positive returned count unchanged as the send
length at `0x0016F348 / 0x70348`.

The builder starts with the two-byte sequence and adds serialised records. It
uses `0x00170060` to build ten final bytes, then appends those bytes as a
trailer before returning. For state 8 and above with context flag `0x200`, it
calls `0x0016FE80 / 0x70E80`. That wrapper skips the sequence and passes
`total length - 2` as the compressor input length. The compressor output
capacity is `0x800` bytes. The builder replaces the body only when the
returned compressed length is strictly smaller than the input body; otherwise
it keeps the original bytes and count.

The `0x4000` value is the requested staging workspace size. The builder has
no capacity argument or size check against that workspace, so the maximum
serialised datagram size is not proven by this path. The `0x578` request below
belongs to `recvfrom` and does not bound outbound `sendto` data.

In `0x0016F450` the `recvfrom` call at `0x0016F550 / 0x70550` requests at most
`0x578` bytes with flags `0x80`. `0x001BD2E8` calls `0x001BD500` and endpoint
method `+0xC8` reaches `0x001D23F8`. With an empty queue, either the endpoint
bit or the call flag `0x80` selects non-blocking behaviour at
`0x001D26BC to 0x001D26D0`. The internal error is 11. A non-positive receive
count ends this pass.

`0x0016F58C` converts the source port to native order. The check at
`0x0016F594` skips packets from the auxiliary IPv4 address when configured.
It compares the address alone. Peer initialisation clears slot `+0x10` at
`0x00170A60` before setting any flags from the connection data.
For slots in state 2 or higher, `0x0016F5F8 to 0x0016F644` compares all four
address bytes. If mask `0x0004` is clear at slot `+0x10`, the branch at
`0x0016F7EC` adopts the observed port if different and sets the mask.
With the mask set, the port must match at `0x0016F630`.

#### Auxiliary-address filter context

The MGO receive callback `0x00173648` is registered by `0x00174170` at
`0x001741E4 to 0x00174200`; the callback address is `0x00173648` and the
registered context argument is zero. In the resident image, `0x001741D8`
loads `0x0100000081204000` from `0x0026D6D8`; `0x001229BC` stores its signed
low word `0x81204000` at callback record `+0x0C`, whose bit 0 is clear.
Scheduler `0x00122B38` therefore takes its zero-context branch at
`0x00122B58`, calling `0x001226E0` with `$a2=0`. Scheduler `0x001225E8`
keeps that value in `$s4`, and the callback call at `0x00122624` forwards it
as `$a2`.

The callback calls receive pump `0x0016F450` at `0x001736B0` before it
replaces `$s4` at `0x00173718`. At `0x0016F594`, the receive pump reads a word
from address `0x00000060`. The source does not establish the value at that
address. The branch at `0x0016F598` bypasses the auxiliary-address comparison
only if the loaded word is zero. This finding applies to the registered MGO
callback path and does not establish a general rule for other receive entry
points.

### Host and guest slots

On the host, `0x00360A50` calls `0x00173A38`. The call at `0x00173AE0`
registers `0x00173228`. At `0x00173AF8` the host calls
`0x0016F800(0, 0, 2, 0, 0)`. Type 2 reserves slot 15 at array offset
`0x960` if free (`0x0016F894`).
For an unmatched source, `0x0016F654` requires that slot to have type 2
and state at least 2. A successful parse can allocate a type-5 peer at
`0x0016F6BC` and reach the [host callback](match_creation.md#accepting-an-incoming-peer)
at `0x0016F780`. The guest requests a type-4 peer at `0x0036E57C`.
Both paths use the bound socket. Neither calls TCP listen or accept.

The menu can send a UPnP `M-SEARCH` to `239.255.255.250:1900`. See
`0x005FD100 to 0x005FD134`, the text at `0x0063F5F8` and `0x0063F668`,
and the send at `0x005FD464`. This is router discovery. The static trace
does not prove LAN match discovery or identify a live server variant.

### Guest option bits and ready-state compression

`ntmenu2` supplies an option byte followed by the four-byte guest key at
`0x0036E57C to 0x0036E580`. The resident guest path copies that byte into
peer flags at `0x00170A64` as `(option & 3) << 8`. Thus option 2 sets
`0x200`; option 3 sets `0x300`. The host listener transfers both `0x100`
and `0x200` to the incoming type-5 peer at `0x0016F6CC`. The meaning of
bit `0x100` is not identified by this trace.

The selected pair determines the option through child mask `+0x5C`.
`0x0036E4D0 to 0x0036E528` sets mask 3 when the first address exactly
matches root `+0x288`; otherwise it clears bit 0 and preserves bit 1.
At `0x0036E540 to 0x0036E580`, bit 1 selects option 3 and a clear bit 1
selects option 2. Therefore a first exact match selects pair 1 and option
3; a first non-match selects pair 0 and option 2. After the exact-match
retry, bit 1 remains set: the retry selects pair 0 but still uses option 3.
The source does not name pair 0 or pair 1 as direct, relay, public or private.

The option bits do not decide host admission. The host path first requires
the open-session bit, a listener match, a valid greeting length, room under
the member limit and a non-duplicate key at `0x00173228 to 0x00173344`.
The keyed `0x4341` result then controls the peer decision at `0x00172078`.
The copied `0x200` bit affects packet sending only after state 8.

Bit `0x200` gates outbound compression once the peer reaches state 8.
At `0x00170738 to 0x0017079C`, the sender passes the serialised body after
the sequence to compressor `0x001828F0`, with output at `0x70000800` and
limit `0x800`. It replaces the body only when the compressed length is
strictly smaller, and then sets sequence bit 15. Equal or larger output
keeps the original body, so compression is attempted but is not required
for a valid uncompressed send.

The helper at `0x0016FE80` supplies a `0x3000`-byte work area at
`0x70001000`, input pointer plus two bytes, input length minus two, and the
`0x800`-byte output area. The compressor requires at least `0xE2C` bytes of
work area. Its work area holds a 512-position ring, a 512-entry tree with
six bytes per entry, and the bit-writer context. The seed pointer and length
come from globals `0x0023BE74` and `0x0023BE78`; both words are zero in the
Disc 2 resident image. At the start of each compression call, the compressor clears work
`+0x212` through `+0xE17`, but leaves ring bytes `+0` through `+0x211` intact.

#### Compression tree

The tree's node table starts at work `+0x212`. Each node stores little-endian
parent, left-child and right-child halfwords; index 0 is null. Parent index
512 is the tree-root sentinel. The work bytes at `+0xE12` through `+0xE15`
are cleared before the root index at `+0xE16` is set to 1. When the seed count
is nonzero, setup copies the first seed byte, clamps the remaining count to
495, copies that many more bytes and inserts indices 1 through the resulting
count. This allows up to 496 initial seed bytes. The resident image's seed
count is zero, so this setup adds no seed bytes.

At each search, the tree compares unsigned bytes in order, up to 17 bytes.
An equal-length candidate replaces the current best, so a tie selects the
last candidate visited on the search path. A full 17-byte key match promotes
the current ring index into the old node's place. During steady-state input,
the encoder removes ring index `(current + 17) & 0x1FF` before advancing. A
match at distance 495 remains available for that search; distance 496 has
expired. This limit describes the steady-state tree, not the initial seed.

The 17 bytes at work `+0x200` through `+0x210` mirror ring bytes 0 through
16. Setup copies them before searching, and each appended input byte updates
the mirrored slot when the ring wraps (`0x00182A10 to 0x00182A34`).

The encoder compares up to 17 bytes at each tree candidate. It emits a
literal for a match shorter than two bytes, using one flag bit `1` and the
literal's eight bits. A match uses flag bit `0`, a nine-bit ring position,
and four bits for match length minus two. The writer and the matching
decoder `0x001824D0` consume bits most-significant first. The terminator is
a zero match flag followed by a nine-bit zero position: ten zero bits total,
with no length field. The match length range is 2 through 17 bytes.

The compressor returns `-1` when the work area is smaller than `0xE2C` or
when its output guard sees the current output offset reach `capacity - 3`.
The caller supplies capacity `0x800`. The guard runs after the token bits:
after the flag and eight literal bits, or after the flag, nine position bits
and four length bits. It reserves three bytes for the last token boundary;
the final terminator follows without another guard check. The routine has no
explicit source-pointer check or source-length upper bound. Its instructions
are in `orig/disc2/net/mgs3_n_main.elf` at VA `0x001828F0`, file offset
`0x928F0`; the setup wrapper is at VA `0x0016FE80`.

On receive, `0x00170DC0` recognises the sequence marker. After the packet
check and receive-window update, `0x00170F48` expands marked bodies. The
bit reader at `0x001824D0` reads most-significant bit first; `0x00182C8C`
handles literals and dictionary references. The expansion limit is `0x800`
bytes.

### Peer word exchange

Each side sends a four-byte word on stream 0. The guest sends its word
before the flag and guest key. The host sends its own word on approval.

For types 4 and 5, `0x001709F8` copies the remote IPv4 bytes to peer `+0x14`
and `+4`. The instructions at `0x00170B4C to 0x00170B8C` read EE timer 3
COUNT (`0x10001800`), the little-endian IPv4 word at `+4`, then EE timer 2
COUNT (`0x10001000`), in that order. The two additions wrap at 32 bits.

```text
local = (IPv4_word + T2_COUNT + (T3_COUNT << 16)) mod 2^32
```

The stores at `0x00170B88` and `0x00170B8C` put this value in `+0x0C`
and `+4` respectively. The type-2 slot takes the branch at `0x00170B34`
and clears both words at `0x00170CFC to 0x00170D04`.

1. Guest type 4 reaches `0x00170320` via `0x00170BEC`. The helper queues
   the local word from `+0x0C` without swapping it, followed by the five
   bytes supplied at `0x0036E57C`. The call at `0x00170380` uses stream 0.
2. The host reads the first four bytes at `0x00171D64`. After allocating
   a type-5 peer with its own local word, `0x0016F6F4` calls `0x00171B58`
   with the guest word. It writes that word at `+4` and its XOR with
   `0x4B58DE69` at `+8`. The local word at `+0x0C` stays intact.
3. After the [guest key check](guest_join.md#host-check-of-the-guest-key),
   `0x00172078` calls `0x00170320` with no extra bytes. Approval queues
   the host word alone. Rejection sets mask `0x400` at `+0x10`, selecting
   a single zero byte at `0x00170374`.
4. The guest read at `0x00171BB8` requires exactly four bytes. A different
   count selects peer state 6 at `0x00171D20`. On success the guest sets
   mask 2 at `+0x10` and calls `0x00171B58` at `0x00171C08` to install the
   host word. State 8 requires both low bits at `0x00171C1C`.

### How the words affect packet acceptance

The two words supply inputs to both the payload transform and the ten-byte
packet check. For peer states at least 8, the sender at `0x001707A0 to 0x001707D8`
uses the following values. Offsets are relative to the peer record.

| Input | Use |
| --- | --- |
| `[+4] XOR [+0x0C]` | Initial value for the payload transform at `0x0016FF10` |
| `[+8] XOR [+0x0C]` | Four-byte input to the check at `0x00170060` |

The check helper runs two MD5 passes at `0x00170088 to 0x00170108`. It
includes the four-byte input in both passes and folds the final digest
into ten bytes at `0x0017010C to 0x00170164`. The sender appends these bytes
at `0x001707E0 to 0x001707FC` before calling `0x00170180`.

On receive, `0x00170DA8` calls `0x00170228` first. For peer states at least 8,
`0x00170E50` recomputes the check over the preceding bytes. `0x00170E6C`
compares the result with the ten-byte trailer. A mismatch increments the
halfword at `+2` and returns via `0x00170F5C`. A match allows the inverse
payload transform at `0x00170F34` to use `[+4] XOR [+0x0C]`.

Below state 8 the sender uses fixed inputs at `0x00170844 to 0x00170870`.
The receiver first tests the fixed check at `0x0017179C to 0x001717C8`.
If it fails, `0x001717E4 to 0x001717FC` tests the check using the peer
words. A match on this second test sets mask 1 at `+0x10` at `0x00171818`,
one of the two bits needed for state 8. Failure of both checks takes the
same error path.

The traced paths show no direct equality or uniqueness check on the exchanged
words and no clock comparison. They establish no mapping to Dreamcast counters.

The receiver checks for duplicate packet sequence numbers separately at
`0x00170DC0 to 0x00170E18`. It uses the sequence at peer `+0x2A` and the
bitmask at `+0x2C`. Type 2 skips this check at `0x00170DB8`.

### Peer datagram records

Both the listener at `0x0016F68C` and a matched peer at `0x0016F7C4` pass the
received byte count to `0x00170D68`. These addresses refer to the expanded
PAL `orig/disc2/net/mgs3_n_main.elf`. After the outer byte exchanges, each
datagram has a little-endian 16-bit sequence, a body and the ten-byte check.
A body may contain several records. A stream write at `0x00172A68` queues
one record via `0x00170D08`. The sender at `0x00170430` takes the sequence
from slot `+0x28` and increments it at `0x00170828` before the socket send.

The header exchange at `0x00170180` starts with the complete byte count.
Each step multiplies by `0x5D588B65` and adds one modulo 2 to the power 32.
The upper 16 bits select a byte by remainder. The first two steps select
from byte 2 to the end and XOR those bytes into bytes 0 and 1 respectively.
The next two select from the whole datagram and swap with bytes 0 and 1.
The receiver at `0x00170228` undoes the swaps before the XORs.

At `0x00170DC0` the receiver subtracts slot `+0x2A` from the sequence
modulo 65536. Differences from `0x4000` through `0xBFFF` indicate compression.
Toggling the top bit gives the ordinary difference. Values above 256 and
duplicates in the low 32 positions are rejected. The ten-byte check covers
the original sequence including any compression marking and the transformed
body. Each MD5 input starts with the four little-endian check bytes. The
first includes the packet up to the trailer, the second includes the first
digest. Bytes 10 to 15 of the result are XORed into bytes 0 to 5. Below
state 8 the initial check word is `0x4B58DE69` and the initial body word is
`0xA7103C2F` (`0x00170844`, `0x00171778`). The fallback uses the slot words.

In states 8 and above a matching check at `0x00170E74` also loads the stream
handle at peer `+0x30` in the delay slot at `0x00170E78`. If non-negative,
`0x0017175C` to `0x00171774` releases it through `0x001729E0` and stores
`-1` at `+0x30`. A valid stream loses one reference and a zero count clears
its flags at `0x001729F8` to `0x00172A0C`. This precedes window advancement
and expansion. A caller that separates packet decoding from stream lifetime
must handle the release even if expansion then fails.

On a match, `0x00170E94` removes the compression marking. The receive mask
at `+0x2C` advances past contiguous received sequences. Differences of at
least 32 first move the base to place the packet at bit 31
(`0x00171694` to `0x0017171C`). The EE variable word shift takes the low
five bits of its count. A type-2 listener skips this window and the
compression test. At `0x0016FF10` and `0x0016FFB8` one multiply-add step
on the low 15 sequence bits is XORed into the initial body word.
Successive little-endian words are XORed with that value, then each plain
word is added to it modulo 2 to the power 32. Only the remaining bytes
of a partial last word belong to the body.

The send path at `0x00170748` tests slot flag `0x200` for states at least
8. It toggles sequence bit 15 only if compression shortens the body.
The receiver at `0x00170F48` expands after the packet check and window
update. The output limit at `0x0016FF04` is `0x800` bytes. The bit reader
at `0x001824D0` takes the most significant bit first. At `0x00182C8C`
a one introduces an eight-bit literal. A zero introduces a nine-bit
dictionary index. Index zero ends the data. A nonzero index takes a
four-bit count plus two. Copies can overlap. The circular dictionary
has 512 entries and starts writing at index 1 with the zero seed length
in the PAL image at `0x0023BE78`.

The sender at `0x00172180` and iterator at `0x00172750` to `0x00172864`
use the following fields. No alignment padding separates wire records.

| Field | Bytes | Meaning |
| --- | ---: | --- |
| Tag | 2 | Little-endian, low 12 bits identify the stream |
| Payload length | 1 or 2 | Little-endian, two bytes when tag bit `0x2000` is set |
| Serial | 0 or 1 | Present when tag bit `0x1000` is set |
| Data | Payload length | Bytes of the current record only |

Tag bit `0x4000` selects an acknowledgement. With bit `0x8000` a matching
one-byte acknowledgement can carry timing data (`0x0017117C`).
For numbered data, `0x001714A8` queues the acknowledgement before testing
for old or duplicate records. The merge at `0x0017155C` retains an earlier
copy of an equal serial. At `0x00171608` bit `0x8000` on unnumbered data
updates loss counters. With stream flag 2, unnumbered data is ignored
if the packet falls behind another packet already in the receive mask.

At `0x00170FFC` through `0x00171028` only unread numbered records survive
into the next packet. The stream lookup uses the slot and 12-bit number
at `0x0016FAF8`. Guest and incoming stream 0 use flags 3 at `0x00170BB8`
and `0x00170C2C`. Listener stream 0 uses flag 1 at `0x00170CDC`.
For ordered numbered data, `0x00172EF8` and `0x00172FB4` require the serial
at stream `+0x0E` and advance it by one on selection. A read at
`0x00173100` consumes at most the bytes left in this record. Successive
reads can split one command, as in the listener at `0x00171D30`.
They do not cross into another command.

## Logical receive slots

All three receive slots use the same outer frame parser, but dispatch to
different message handlers:

| Slot | Handler | Example message types observed in dispatch |
| ---: | --- | --- |
| `0` | `0x00190878` | `0x2002`, `0x2003`, `0x2004` |
| `1` | `0x001914F0` | `0x3002`, `0x3004`, `0x3041` |
| `2` | `0x00192300` | `0x4101`, `0x4113`, `0x4317`, and more |

These lists are examples, not full dispatch tables. Each handler also branches
on other values, including `4` and `5`; no semantic role is assigned here.

The `0x2003` endpoint records arrive on slot 0. The `0x41xx` and `0x43xx`
message families arrive on slot 2. The source assigns no semantic names to
these slots. Matchmaker, peer, or gameplay roles remain unverified. It also
does not show whether the slots use separate transport endpoints.

`src/disc2_net_stages/ntmenu2/auto/stage_002c0000.c` shows native addresses
`0x002E4968` and `0x002E6EB8` calling resident `0x00197590`; that builder
sends an empty `0x4300` request on slot 2. Native address `0x002EAD68` calls
`0x00197700`, which sends an empty `0x4304` request on slot 2. The slot-2
handler `0x00192300` dispatches `0x4301` to
`0x00193CA8` and `0x4305` to `0x00194090` in
`src/disc2/mgs3_n_main/auto/stage_00180000.c`. The `0x4305` parser fills a
`0x2B4`-byte response buffer; the `ntmenu2` callback at blob address
`0x00360300` (raw `orig/disc2/net_stages/ntmenu2.elf`, wrapper address
`0x002EAF00`) copies that buffer to its actor at `+0x50`.

No source path links these slot-2 requests or responses to the slot-0
`0x2003` endpoint records. The records are not established as a lobby list,
and the selected endpoint's role remains unknown.

## NTMenu provider selection

In `src/disc2_net_stages/ntmenu2/auto/stage_00580000.c`, function
`0x0058A0A8` accepts command `0x2200` with subtype `0x2202` or `0x2203` and
zero in its fourth argument. It selects record key 1 for subtype `0x2202`
and record key 2 for subtype `0x2203`, then calls
`0x001BC7B0(2, key, 0)`. The returned handle is stored at request-context
offset `+0x4C`. The code is at raw `ntmenu2.elf` file offset `0x2AF0A8`, using
the blob-base mapping documented in [stage selection](stage_selection.md).

Functions `0x0058A6C8` and `0x0058A818` load that `+0x4C` handle and pass it
to `0x001BCC80` with a 16-byte address. Their raw file offsets are `0x2AF6C8`
and `0x2AF818`. The static provider registry maps key 1 to the record-key-1
callback `0x001E2790`, whose operation-4 path emits a TCP SYN, and key 2 to
the separate record-key-2 callback `0x001E3CD8`, whose operation-9 path builds
an IPv4 packet with protocol byte `0x11`.

This does not link either NTMenu request-context `+0x4C` handle to the
session slot-2 endpoint handle used by `0x00194498` when state 4 passes actor
`+0x40` for message `0x4310` (see [`join_start.md`](join_start.md)). A separate
raw `ntmenu2.elf` wrapper reaches the record-driven setup below and can place a
record-key-1 TCP handle in session slot 2 when its overlay path runs and a
matching record exists. Its runtime activation and inbound record values stay
unresolved, so no live match route or host role is established.

## State-4 session handle and slot 2

The state-4 actor's `+0x40` value is a session pointer. In raw
`ntmenu2.elf`, code at blob VA `0x0035F668` (file offset `0x84668`) calls
`0x00177898` at file offset `0x84678` (word `0x0C05DE26`). Its delay slot
`0x0080882D` moves the actor pointer to `s1`; the instruction at file offset
`0x84684` (`0xAE220040`) stores the returned pointer at actor `+0x40`. Resident
`0x00177898` returns global `0x0028DEC0`; `0x00174170` allocates the session
object and stores its pointer there (`stage_00140000.c`).

State 4 passes actor `+0x40` to `0x00194498` for message `0x4310`. That sender
resolves session slot 2 with `0x001901E0(session, 2)` and checks the slot
through `0x00190378` (`stage_00180000.c`). Separately, the record-driven setup
path can store a record-key-1 handle in a session slot: `0x0018F288` forms the
output slot pointer from `session + 0x1050 + record[+0x04] * 0x10`, then
`0x0018E7B0` queues worker `0x00190170`, which calls `0x0018E528`. That worker
opens `(node key 2, record key 1)` and stores the returned handle through the
output pointer. The raw `0x00190290` body saves incoming `a1` as the record
`+0x04` selector and incoming `a3` as the `0x0018F288` mode; its call to
`0x001907C8` receives session, selector, and ordinal from incoming `a0` to
`a2`. Raw words at file offsets `0x912A8`, `0x912B0`, `0x912B8`, `0x912D4`,
`0x912E4`, and `0x912F0` show that register flow and the selector/setup calls.

`ntmenu2.elf` supplies two call paths. Its first wrapper calls stub
`0x00191E58` at VA `0x002E0CE0` (file `0x7B0E0`); that stub sets `a1 = 1`
and jumps to `0x00190208` at VA `0x00191E68` (file `0x92E68`, word
`0x08064082`). `0x00190208` counts rows whose record `+0x04` equals 1. If the
count is positive, the wrapper calls `0x00191E70` at VA `0x002E0D04` (file
`0x7B104`, word `0x0C06479C`). Its delay slot at file `0x7B108` sets incoming
`a1` to 0; the caller sets `a0` to actor `+0x40` at file `0x7B0FC` and `a2`
to 2 at file `0x7B100`. Stub `0x00191E70` sets `a1 = 1`, moves the incoming
`a1` to `a2`, and `a2` to `a3`, then jumps to `0x00190290` with
`(session, 1, 0, 2)`. The selector thus requests ordinal 0 among records whose
`+0x04` value is 1; successful setup stores the record-key-1 TCP handle in
session slot 1.

The second wrapper calls stub `0x00196EC8` at VA `0x002E1F38` (file `0x7C338`,
word `0x0C065BB2`); the delay slot at file `0x7C33C` loads actor `+0x40` as
the session pointer. The wrapper loads `a1` from `lhu[actor + 0x7A]` at file
`0x7C314` and sets `a2 = 2` at file `0x7C2EC`. Stub `0x00196EC8` sets
`a1 = 2`, moves the incoming `a1` to `a2`, and `a2` to `a3`, then jumps to
`0x00190290` with `(session, 2, lhu[actor + 0x7A], 2)`. The selector requests
that ordinal among records whose `+0x04` value is 2. If a row matches and
setup succeeds, `0x0018F288` stores the record-key-1 TCP handle in session
slot 2, the slot used by state-4 sender `0x00194498` for `0x4310`.

The NTMenu stub inputs are `(session, 0, 2)` for the first path and
`(session, lhu[actor + 0x7A], 2)` for the second. Each stub inserts a separate
record-field selector before calling `0x00190290`: selector 1 with ordinal 0,
or selector 2 with the supplied ordinal. The selector is compared against
record `+0x04`; that same row field chooses the session output slot. The
provider record key 1 used by `0x0018E528` is a separate value and does not
come from this selector.

These are raw overlay callsites, not proof that either wrapper runs at runtime.
`ntmenu2.elf`'s `PT_LOAD` address relationship and its activation edge remain
unresolved (see [`join_start.md`](join_start.md)). No recovered path here
shows a local bind, listen or accept operation on this TCP handle.
The sender of the endpoint records remains unknown.

## Slot 0 service selection

The `init_n` fallthrough in [startup](startup.md) assigns the menu profile
before the stage request. In `MGS/NET/STAGE_N.DAT` entry 1, script
`180720.gcx` at `+0x49E` contains `37 12 00 10 F5 C4 B6 A0`.
This assigns 3 to variable `0x120010F5`. The compact integer decoder at
`0x00124EFC` through `0x00124F08` maps `C4` to 3. The assignment at
`0x00126BF4` calls `0x001264C0`. The type-2 handler uses table entry
`0x0026CC80` and stores a byte at `0x0012643C`. The stage request
follows at `+0x4A6`.

In entry 20, `ntmenu2/180720.gcx` at `+0x12F10` switches on the same
variable at `+0x12F18`. Resident table entry `0x0023A4D0` maps command
`0xA65DB5` to `0x00126D60`. The comparison is at `0x00126DB4`.
Both variable paths use the pointer in `0x0023A4C0` plus `0x10F5`
(`0x001265B4` and `0x001263E4`). The type-2 read uses table entry
`0x0026CC58` and byte load `0x00126270`. The pointer can change, as
shown by stores at `init_n` addresses `0x002FDD94` and `0x002FDE40`.
The script assignment and comparison alone cannot prove that this byte
survives the stage change.

Case 3 at `+0x1305B` supplies the following values to actor `0xCCBEFE`.
All offsets in this table refer to the `ntmenu2` script. Other cases
supply different configurations.

| Option | GCX offset | Value | Root actor offset |
| --- | --- | --- | --- |
| First `-A` string | `0x130A6` | `mgs3sgate04.konamionline.com` | `+0x1F3` |
| Second `-A` string | `0x130C5` | `mgs3sstun.konamionline.com` | `+0x233` |
| First `-g` integer | `0x130E2` | `0x1663` (5731) | `+0x274` |
| Second `-g` integer | `0x130E5` | `0x0D96` (3478) | `+0x276` |

Integer offsets include the type byte. These names describe disc data
only. Service availability is unknown.

The following overlay addresses use the payload base `0x002DC000` in
`orig/disc2/net_stages/ntmenu2.elf`. The generated file
`src/disc2_net_stages/ntmenu2/auto/stage_002c0000.c` uses wrapper base
`0x00266C00`. Its `fcn_002d53f8` corresponds to payload `0x0034A7F8`.

The [agreement and account handoff](startup.md#agreement-and-account-handoff)
identifies one incoming path to the connection actor. The following branches
are conditional on menu input, successful actor creation and update guards.

- `NewOLMAccount` calls `0x00354EF0` at `0x00355330`. One initialisation
  branch selects state 0 at `0x0035523C`. In state 0, a positive return
  from `0x00375B60` with selection `+0x8460` equal to zero enters the
  input path at `0x0035279C`. It sets state 3 at `0x003527F8`.
- State 3 calls `0x00377B20` at `0x00352EDC`. With return 2 and field
  `+0x848C` equal to 3, the calls at `0x00352F54` and `0x00352F90` check
  the lengths of the strings at root `+0x6C` and `+0x7C`. Lengths of
  3-15 and 6-15 bytes respectively lead to state 21 at `0x00352FC8`.
- Table `0x00610DD0[21]` leads through `0x00354E88` to `0x00354858`.
  This is the call path to `NewOLMConnectServer(0)` in step 2 below.
  The other direct calls in this overlay at `0x0034B060` and `0x0035973C`
  pass 2 and 1 respectively. Neither takes the initial state-0 branch
  at `0x0035869C`. The
  [lobby menu path](join_start.md#static-reachability-from-the-script-to-the-lobby-menu)
  has separate resident checks. Its existence does not establish that
  a failed DNAS attempt can start a new slot 0 request.

1. Command `0x6592A7` maps to `0x0011B800` at resident `0x0023A350`.
   It resolves the actor through `0x00104C70` and calls the result at
   `0x0011B844`. The overlay pair at payload `+0xA8` maps `0xCCBEFE` to
   `0x0034B138`, which calls `0x0034A7F8` at `0x0034B1C8`. This routine
   saves the root pointer at `0x002DC0F0`, reads option `A` at `0x0034A870`
   and option `g` at `0x0034A8B0`. The two string copies use length
   `0x40`. The halfword stores are at `0x0034A8CC` and `0x0034A8D0`.
2. The call at `0x00354868` passes zero to `NewOLMConnectServer`
   (`0x003587A0`, name at `0x00611210`). It registers update
   `0x00358260` and calls `0x00358658`. That routine saves the session
   returned by `0x00177898` at connection actor `+0x40`. Its zero-argument
   branch sets state `+0x68` to 0. After the guard at `0x00358278`,
   table `0x0061114C` directs states 0 and 1 to `0x003582A8` and
   `0x003582BC`.
3. State 0 jumps to `0x00355AE8`. Helper `0x0034B228` returns the root
   pointer. The call at `0x00355B2C` passes the session, root `+0x1F3`,
   the halfword at root `+0x274` and connection actor `+0x60` to resident
   `0x00191020`. The second string and port have separate consumers at
   `0x0036DD60` and `0x0036DD74`.
4. Resident `0x00191064` calls `0x001901E0(session, 0)` for slot 0.
   The call at `0x0019107C` passes the address string, port, slot pointer
   and fourth argument to `0x0018E7B0`. The new request stores the first
   three fields at `0x002A3ED0`, `+4` and `+8`. Worker `0x00190170`
   passes them to `0x0018E528`. That function tries numeric address
   conversion at `0x0018E5A0` and can use a cached result or name lookup
   at `0x0018E5B8`. It calls `0x001BCC80` at `0x0018E640` and stores
   the connected handle through the slot pointer at `0x0018E690`.
5. The initial worker request returns `-0x66` at `0x0018E928`.
   The state-0 handler leaves the state unchanged for that return.
   On a zero result it stores state 1 at `0x00355B40`. State 1 jumps
   to `0x00355BA0`, which calls `0x00191110` at `0x00355BC8`.
   After checking slot 0, the resident loads type `0x2005` at
   `0x00191158`, calls builder `0x00199978` and finalises the empty
   payload through `0x001999C0`. The call at `0x00191170` reaches
   `0x0018F100`, which increments the slot sequence and calls the frame
   sender `0x00199548` at `0x0018F118`. Success sets operation 10 to
   state 1 at `0x0019118C` and advances the connection actor to state 2
   at `0x00355BE0`.

This is a conditional outbound service path. No observed reply connects
`0x2005` to the incoming `0x2002`, `0x2003` and `0x2004` records.
Numeric address conversion in the connection helper does not establish
a direct-IP game menu, peer hosting or the transport used during play.

## Endpoint record and connection path

In `src/disc2/mgs3_n_main/auto/stage_00180000.c`, `0x00190878` dispatches
message type `0x2003` to `0x00190A58`. That parser in
`src/disc2/mgs3_n_main/r5900/shimmed_00180000.c` copies each 0x30-byte record
to `handle + 0x1378 + index * 0x30` and increments the count at
`handle + 0x1374`. Its record reads include 15 bytes at offset `+0x19` and a
16-bit value at `+0x2A`.

The first two `0x00199E38` reads in this parser load 4-byte values into
scratch offsets `+0x00` and `+0x04`; the parser then copies the full 0x30-byte
row into the session's record array. The dispatcher's raw JAL at file offset
`0x91904` targets parser `0x00190A58`. Raw `mgs3_n_main.elf` calls at file
offsets `0x91AC8` and `0x91ADC` target `0x00199E38` for those reads. The stored
row `+0x04` value therefore comes from the inbound `0x2003` payload. The
selector and setup path below later use this field as a session-slot index.
The raw NTMenu wrapper supplies selector value 2 for the slot-2 path, but no
inbound record value is available to verify a match. The recovered source shows
the `0x2003` dispatch and parser, but no local outgoing builder for that
message. The sender and the record's role remain unknown.

Adjacent handlers in `src/disc2/mgs3_n_main/auto/stage_00180000.c` gate batch
state: `0x001909D0` requires the active flag at `handle + 0x1370` to be clear,
then sets it and resets the count; `0x00190BE0` requires it to be set. Its
call to `0x0018EE50(handle, 10, 2)` writes `2` to state-array entry 10 at
`handle + 0x1108 + 10 * 4`, then `0x00190BE0` clears the flag. `0x00190A58`
accepts a record while the current index is at most 199, then increments the
count; it does not check the active flag. So the `0x2003` handler does not
require records to fall between those state transitions. The code assigns no
semantic role to the records.

When batch flag at `handle + 0x1370` is clear, `0x001911C8` returns
`handle + 0x1370` as the batch base. Records begin at `handle + 0x1378`.
Selector `0x001907C8` walks them with stride `0x30` and matches the dword at
`handle + 0x137C + index * 0x30` (batch-base `+0x0C`, record `+0x04`) to its
key argument. It returns the requested ordinal match and does not inspect the
host string or port.
`0x00190290` passes the selected record index to `0x0018F288`. That helper
passes the selected record's string at `handle + 0x1391 + index * 0x30` and
16-bit value at `handle + 0x13A2 + index * 0x30` to `0x0018E7B0`. That helper
stores the values in shared request fields used by resident worker
`0x00190170`, which calls `0x0018E528`. After `0x0018F288` returns zero,
`0x00190290` calls `0x0018ECF8(handle, mode)`. The visible generated C for
`0x0018ECF8` calls `0x0018EE50(handle, 0, 0)` and writes `0xFFFFFF80` at
`handle + 0x11AC`; it does not show an update at the selected slot `mode`.
The generated function carries PIC and unreachable-block warnings, so these
operations do not establish a stronger state meaning. When `mode` is 2,
`0x00190290` also calls `0x0018EE98` to clear 18 connection state slots.
No semantic role for the record, selector, or mode is established. No
generated C call or `n001a` mapping to `0x00190290` was found. The raw NTMenu
overlay call paths to the target are documented above; runtime activation of
those overlay routines remains unresolved.

`0x0018E528` opens provider type 2, mode 1 with `0x001BC7B0(2, 1, 0)`,
builds a family-2 IPv4 address from those values, and submits it through
`0x001BCC80`. The traced type-2 operation path reaches `0x001D77C8`.
This TCP connection targets a remote IPv4 endpoint. The
[peer socket](#peer-udp-socket) selects record key 2 separately. Its callback
`0x001E3CD8` routes operation 9 through `0x001E3A90`, `0x001BA4C0` and
the interface callback at `+0xC0`. Operation `0xE` returns `0x5F`.

No resident outgoing builder for message type `0x2003` was found. The only
literal matches are the `0x00190878` dispatch and `0x00190A58` parser; generic
sender `0x00199548` takes its message type from the message object.

These paths establish incoming record data feeding endpoint selection and a
separate type-2 packet-construction path with protocol field `0x11`. They do
not establish the record's role or whether the selected endpoint is a
matchmaker or a game peer. No `n001a` reference to `0x00190290` was found in
its extracted source or raw ELF. The raw NTMenu overlay call paths above do
reach the target, but their runtime activation remains unverified.

## Operation 10 and the endpoint batch

The slot 0 request and the batch terminator share a completion flag.
In `orig/disc2/net/mgs3_n_main.elf`, successful submission of `0x2005`
sets operation 10 to 1 at `0x0019118C`. The setter at `0x0018EE50`
writes to session offset `0x1108 + 10 * 4 = 0x1130`.

The `0x2002` handler opens the batch. The `0x2003` handler at
`0x00190A58` loops over records in one message. It checks cursor
`+0x454` against payload length `+4` through `0x0019A100` at
`0x00190AB8`. The reads from `0x00190AC8` through `0x00190B48`
consume 45 bytes per full record. Two 4-byte integers, strings of
16 and 15 bytes, and three 2-byte integers become a zero-initialised
`0x30`-byte row. The branch at `0x00190BA8` increments the count
in its delay slot and returns to the cursor check. The cursor check
tests whether any input remains. It does not validate the full next
row against the declared length.

The `0x2004` handler requires a nonzero batch flag at session `+0x1370`.
At `0x00190C3C` it sets operation 10 to 2. At `0x00190C44` it clears
the batch flag. This establishes a static link between the send and
receive paths. The handler does not require a positive record count
or check that the prior operation state was 1.

In `orig/disc2/net_stages/ntmenu2.elf` at payload base `0x002DC000`,
connection actor state 2 jumps to `0x00355C18` at `0x003582DC`.
It adds the word at `0x0023A414` to actor `+0x58`. When this exceeds
actor `+0x64` as an unsigned value, the call at `0x00355C68` handles
the timeout. Otherwise `0x00355C80` calls `0x001911B0`, which selects
operation 10 and jumps to `0x0018F510`. This helper consumes state 2
by resetting it to 0 and returning 1. Only then does the actor advance
to state 3 at `0x00355C94`.

State 3 reads the signed halfword at `*(0x0023A4B8) + 4`. The table
at `0x00610EB0` maps values 0 through 7 to arguments
`0, 0, 1, 2, 3, 4, 6, 5`. Other values select 0. The call at
`0x00355CF4` passes the session and that argument to `0x00191330`,
which builds a slot 0 request of type `0x2008` with one payload byte.
On successful submission it sets operation 12 to 1 at `0x001913D0`.
The actor advances to state 4 at `0x00355D08` on a zero return.
No live reply or peer role follows from this static sequence.
