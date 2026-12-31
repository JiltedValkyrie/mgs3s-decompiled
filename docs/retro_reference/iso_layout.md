# Verified local Subsistence disc layout

Evidence is the supplied ISO9660 directory records, read at sector size2048 from
`MGS3Subsistance1.iso`, `MGS3Subsistance2.iso`, `MGS3Subsistance3.iso` under the
local DiscImageCreator image set. No external soundtrack or game resource is fetched.

| Original disc | Boot file | Content/archive evidence | Status |
|---|---|---|---|
| 1 | /SLES_820.42 | /MGS/STAGE.DAT 867764224B; /MGS/MOVIE.DAT 529838080B | ISO root/second-level records verified |
| 2 | /SLES_820.43 | /MGS/STAGE_2.DAT 154030080B; /MGS/MOVIE_2.DAT 1437276160B | ISO records verified; PROGRESS maps mg1/mg2/secret/secret_0 to STAGE_2 |
| 2 MGO | /MGS/NET/MGS3_N.ELF 567588B | /MGS/NET/STAGE_N.DAT 154841088B; SLOT_N.DAT 161327104B | ISO records verified |
| 3 | /SLES_820.50 | /MGS/STAGE_3.DAT 3604480B; /MGS/MOVIE_3.DAT 1464748032B | ISO records verified; movie category |

VR Missions is not established as original included content by these records.
It is kept solely under Planned Dreamcast Extras. This does not claim that a
filename scan alone exhaustively identifies every archived resource.

The extracted Disc 2 `secret.elf` contains `SECRET THEATER` at file offset
`0x2245F8`, `NewSecretTheaterScreen` at `0x229980`; `secret_0.elf` contains
`NewMpegPssMovieStrProg`. [PROGRESS.md](../../PROGRESS.md) maps both to STAGE_2.
Disc 3 shared menu/init ELF strings also contain SECRET THEATER; such string
presence alone is not used to assign a content category.

## Extracted source evidence identities

| File | Bytes | SHA256 |
|---|---|---|
| orig/disc2/stages/secret.elf | 2293900 | c03255d476316899d0f4ca0fefc7f224766a49a60b3d91a052a97124fb05a91f |
| orig/disc2/stages/secret_0.elf | 88204 | abc5bf6ea5858531fbb2d9aa6e9b8601bb3c2a7e889ff8f574d08add3230216a |
| orig/disc2/stages/mg1.elf | 2541708 | bc55dc93330e0b9e815769943f55a965f1828310fc53c0f0a8245527dac85055 |
| orig/disc2/stages/mg2.elf | 2541708 | 834b2f060dc32b802c1029b631541b5402c59be96d6e2f835a825c9e28f185c3 |
