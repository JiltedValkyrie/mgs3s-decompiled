# Identifier `0x00750010` sender and forwarding

[Metal Gear Online index](../metal_gear_online.md)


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
