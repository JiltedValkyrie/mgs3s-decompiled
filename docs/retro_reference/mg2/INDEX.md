# MG2 reference catalog

This catalog uses the local Disc 2 MG2 ELF and the authorized extracted
`mg2/871c98.raw` payload. Values marked `OPEN` have no verified link yet.
The game port must not treat a text index as a live item ID without a source
call that passes the live ID to the text reader.

| Catalog | What is verified | Main gap |
| --- | --- | --- |
| [Items and weapons](items.md) | all 36 item text slots and 14 weapon text slots, byte offsets and lengths | live IDs, counts, pickup/use effects |
| [Runtime owners](state.md) | root, graphics, active, action and display owners | full save schema and mode-2 globals |
| [Actors and actions](actors.md) | 192-slot dispatch, type targets, 31 action rows | type handlers and action lifetime |
| [Rooms and map](rooms.md) | first map child/record and raster sizes | all room links and later maps |
| [Resources, scripts and sound](resources.md) | source child links and selected text/script calls | full script/audio binding catalog |

Source key: `A` is `src/disc2_stages/mg2/auto/stage_00280000.c`;
`L` is `src/disc2_stages/mg2/r5900/shimmed_00280000.c`.
`F(va)` is `decompiled/disc2_stages/mg2/sub_<VA>_<va>.c`.

The port progress and ordered work batches are also tracked in
`D:/scratch/mgs3dc-tmp/mgo-m0-clean/docs/mg2_behavior_matrix.md`.
