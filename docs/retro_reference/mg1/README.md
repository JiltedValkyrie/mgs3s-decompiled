# Metal Gear

[Disc 2 index](../disc2/README.md)

This is the source/reference home for MG1 facts. The implementation checkout tracks
port status separately. Catalogs come from the supplied local MG1/861C98.raw only;
no game payload, recording or music is fetched or published here.

- [Behavior and dependency matrix](behavior_matrix.md)
- [Mechanics](mechanics.md) and [native state/save fields](state.md)
- [All inventory candidate IDs and use/pickup effects](items.md)
- [All numeric item-name links](item_labels.md)
- [Original pickup cap ELF instruction evidence](item_cap_elf.md)
- [All weapon IDs, ownership and capacities](weapons.md)
- [Root resources](resources.md)
- [FONT and sprite ownership](fonts_sprites.md)
- [All numeric sound priority records](audio.md)
- [Actor descriptor IDs](actors.md) and [source dispatch links](actor_dispatch.md)
- [Room/screen record spans](screens.md)
- [Portal records](portals.md)
- [Screen enemy spawn records](spawns.md)
- [Script record IDs](scripts.md)
- [All script callback operands](script_callbacks.md)
- [Native callback source targets](callback_targets.md)
- [Actual text labels](text.md)
- [Extraction manifest](manifest.json)
- [Reproducible payload cataloger](catalog_payload.py)

Payload-bounded means the byte span and ID were checked; it does not imply the
meaning or runtime behavior is fully known. Empty screen records remain visible.
Nonempty-door behavior, complete item use/default mappings, audio binding-to-clip,
all callback semantics, and font/sprite subrecord semantics still need source audit.

This is an in-repository wiki; no separate GitHub wiki is needed. The parent
[reference index](../README.md) links both MG1 and MG2 category pages. No commit
or push is performed by extraction.

## Evidence coverage and next batch

The payload catalogs cover every actual root child, actor descriptor, recognized
room/screen slot, portal/spawn row and script record. The source tables cover all
numeric candidate item IDs00..1C and all eight weapon-menu IDs, including reset
values, ownership/ammo capacities and the currently located direct-use paths.
Recovery-token label associations, full pickup/use/cure transitions and special room/actor
semantics are not inferred from list order. These OPEN cells are the next source
work, before one coherent item-family implementation/test batch.

Challenge implementation dependencies: [mode0x16 owner/script matrix](challenge.md).

[Controller/platform prompt audit](controller_prompts.md) records original source occurrences and port status.
