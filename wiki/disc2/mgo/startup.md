# MGO resident startup and stage entry

[Metal Gear Online index](../metal_gear_online.md)

This page records the resident worker's boot-time stage request. It separates
that request from the later `ntmenu2` route to `n001a`.

## Worker startup

The inner `mgs3_n_main.elf` image has entry address `0x00100008` in
[`symbols/disc2_manifest.json`](../../../symbols/disc2_manifest.json). Its
lifted startup at `0x00100254` calls `0x00100608` in
[`vu0_lifted_00100000.c`](../../../src/disc2/mgs3_n_main/r5900/vu0_lifted_00100000.c).
Resident function `0x00100608` creates a worker with entry address
`0x00100498` in
[`stage_00100000.c`](../../../src/disc2/mgs3_n_main/auto/stage_00100000.c).

The raw worker in
[`mgs3_n_main.elf`](../../../orig/disc2/net/mgs3_n_main.elf) calls `0x00104650`
at address `0x001005CC`. The instruction is `0x0C041194`, a direct JAL. The
ELF load segment maps file offset `0x15CC` to that virtual address. The same
worker calls network bootstrap `0x001007B0` at
`0x001004E4`; its module inputs are listed in
[`network_transport.md`](network_transport.md). There are no conditional
branches between the worker entry and the `0x00104650` call.

## Boot-time `init_n` request

Function `0x00104650` calls `0x001070B8(0, 0x0026C2A0)` at `0x001046F0` and
`0x00106F40(0x0026C2A0)` at `0x001046F8`. The resident string at
`0x0026C2A0` is `init_n`.

`0x00106F40` creates a stage request object with update callback
`0x00106E78`. Its `0x00106EF8` path calls `0x00101C60` with the requested stage
name. That routine looks up the name through `0x001016C0` and starts the
`STGDEC` worker through `0x001013A0`, with entry address `0x001011D8`. The
Disc 2 manifest lists `init_n` as zero-based `STAGE_N.DAT` entry 1 and records
its extracted image as
[`orig/disc2/net_stages/init_n.elf`](../../../orig/disc2/net_stages/init_n.elf).

This proves that the resident boot worker requests `init_n` through the stage
loader path. The decompiled trace does not close the asynchronous decoder
completion edge to the overlay's execution entry.

## `n001a` remains a later selection path

The manifest lists `n001a` as zero-based `STAGE_N.DAT` entry 7. The traced
`ntmenu2` script path to `n001a` is described in
[`stage_selection.md`](stage_selection.md): procedure 6 issues the stage
command only when the selected stage byte is 1. This is a separate, later
selection path. No startup edge from `init_n` to `ntmenu2` or from the worker
to `n001a` is established here.

A raw scan of all 69 extracted ELF files under `orig/disc2` (112,302,588
bytes total) found one direct JAL to `0x00104650`: file offset `0x15CC` in
[`mgs3_n_main.elf`](../../../orig/disc2/net/mgs3_n_main.elf), mapped to VA
`0x001005CC`. No little-endian pointer to `0x00104650` was found in those
files.

The `n001a` string in
[`init_n.elf`](../../../orig/disc2/net_stages/init_n.elf) is at file offset
`0x265AA8`, VA `0x004CB6A8`. The corresponding string in
[`ntmenu2.elf`](../../../orig/disc2/net_stages/ntmenu2.elf) is at file offset
`0x355370`, VA `0x005BAF70`. Both occur in the shared map-name sequence
beginning with `online_map_0`; they do not by themselves prove a stage command
or transition.
