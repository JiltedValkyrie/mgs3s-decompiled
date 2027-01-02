# Metal Gear Online

[Disc 2 index](README.md)

Source repository catalog: `orig/disc2` contains the local Disc 2 evidence;
`MGS/NET/MGS3_N.ELF` is the MGO engine and `MGS/NET/STAGE_N.DAT` is the MGO overlay
archive listed in the top-level progress table. Consult [PROGRESS.md](../../PROGRESS.md)
for current per-binary extraction state.

## Topics

- [Member and callback flow](mgo/member_callback.md): player-start guard, member records, procedure 101, callback state, and cleanup boundaries.
- [Session protocol](mgo/session_protocol.md): request `0x4304`, response `0x4305`, and result handling.
- [Request and response pairs](mgo/request_response.md): resident handling for `0x4300`/`0x4301` and `0x4304`/`0x4305`; packet purpose remains unknown.
- [Resident network frame](mgo/network_transport.md): outer header, digest, byte transform, and unresolved transport provider.
- [Resident startup and stage entry](mgo/startup.md): worker startup, the
  boot-time `init_n` request, the [PAL GCX layout](mgo/startup.md#pal-init_n-gcx-layout)
  and the open overlay-dispatch edge.
- [Service and lobby gates](mgo/service_auth.md) covers DNAS results, the PAL
  policy path, account operations and both lobby calls.
- [Join and start path](mgo/join_start.md): slot-0 endpoint records,
  remote endpoint setup, and conditional stage-selection flow.
- [Match creation](mgo/match_creation.md) follows the child result, slot-2 replies,
  session setup and conditional stage request.
- [Endpoint script search](mgo/endpoint_script_search.md): bounded scan of all 35 `STAGE_N.DAT` pages.
- [Stage selection](mgo/stage_selection.md): `ntmenu2` initialization, operation `0x16`, stage arrays, and cleanup gates.
- [Player model](mgo/player_model.md): model selector, actor setup, and conditional motion update.
- [Title launch path](mgo/title_launch.md): selection-index path table, raw
  `LoadExecPS2` call, launch arguments, and open title-to-index edge.

## PAL match calls

The PAL resident code submits host CREATE `0x4310` as operation `0x17` at
`0x001947EC`; reply `0x4311` is handled at `0x00194838`. It then submits
CONFIRM `0x4316` as operation `0x19` at `0x00197948`; reply `0x4317` is
handled at `0x00194E68`. The guest JOIN path submits `0x4320` as operation
`0x1A` (`0x00194FCC`) and handles reply `0x4321` at `0x00195050`. These are
PS2 resident message and operation IDs, not a provider protocol specification.

Before creation, the host actor requests `0x4304` at overlay VA `0x00360190`.
It copies the `0x4305` settings record into its local `+0x50` record on result
zero; result `-506` instead calls the script-mask initialiser at
`0x0035F8B0`.

See [match creation](mgo/match_creation.md) for the host actor, settings
source, and submit and reply sites, and [guest join](mgo/guest_join.md) for
the join body, reply fields and later endpoint handling.
