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
  boot-time `init_n` request, and the open overlay-dispatch edge.
- [Service and lobby gates](mgo/service_auth.md) covers DNAS results, the PAL
  policy path, account operations and both lobby calls.
- [Join and start path](mgo/join_start.md): slot-0 endpoint records,
  remote endpoint setup, and conditional stage-selection flow.
- [Host settings and startup](mgo/host_lifecycle.md): stage/mode properties,
  session setup, and the open readiness boundary.
- [Match creation](mgo/match_creation.md) follows the child result, slot-2 replies,
  session setup and conditional stage request.
- [Endpoint script search](mgo/endpoint_script_search.md): bounded scan of all 35 `STAGE_N.DAT` pages.
- [Stage selection](mgo/stage_selection.md): `ntmenu2` initialization, operation `0x16`, stage arrays, and cleanup gates.
- [Player model](mgo/player_model.md): model selector, actor setup, and conditional motion update.
- [Title launch path](mgo/title_launch.md): selection-index path table, raw
  `LoadExecPS2` call, launch arguments, and open title-to-index edge.
