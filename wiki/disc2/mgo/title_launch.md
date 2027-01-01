# MGO title launch path

This page records the raw call path from title callback `fcn_00382DF8` into
the resident `LoadExecPS2` call. It does not connect the `ONLINE MODE` label to
that callback or prove which title selection index is used.

## Title callback arguments

`decompiled/disc2_stages/title_disc2/sub_00382DF8_00382df8.c` shows this
sequence:

1. `func_001246B8()` reads the next GCL argument and returns its parsed value.
2. `func_00100A90(value)` uses that value as the path-table index; its returned
   path pointer becomes the first argument to `func_00103C80`.
3. `iVar6` is a stack buffer at `sp - 0xA0`. The title callback formats it
   with `sprintf(iVar6, 0x004DEC28, uVar5, uVar1)` and passes it as the second
   argument.

`func_001246B8()` is `gcl_get_int_arg()` in `src/main/gcl_vm.c`. It reads the
current GCL argument cursor through `gcl_get_next_arg()`, parses one typed
value with `gcl_parse_value()`, advances the cursor, and returns the parsed
value. It does not read a title menu selection directly. The caller that sets
this argument cursor and the value supplied for the `ONLINE MODE` action are
not established, so this call does not prove index 2.

Raw main code at `0x00100A90` returns the dword at
`0x001C5F78 + 4 * index`. The table contents in
`orig/main_00100000.elf` are:

| Index | Pointer | String or state |
| ---: | ---: | --- |
| 0 | `0x0020CDC0` | Runtime contents unresolved |
| 1 | `0x0020CDC0` | Runtime contents unresolved |
| 2 | `0x00205200` | `cdrom0:\MGS\NET\MGS3_N.ELF;1` |
| 3 | `0x00205220` | `cdrom0:\NTCNF\MAIN.ELF;1` |
| 4 | `0x0020CDC0` | Runtime contents unresolved |
| 5 | `0x00000000` | Null |

The path at index 2 is a real candidate for the MGO ELF. Two edges remain
unproved: the `ONLINE MODE` menu selection to `fcn_00382DF8`, and that callback's
index value to index 2. The label text and the unverified hash/pointer pair do
not establish either edge.

## Title label and callback evidence

The title ELF `PT_LOAD` maps file offset `0x1000` to VA `0x00266C00`; adjacent
dwords `0x00E7A1D7` and `0x00382DF8` form a hash/pointer pair at file offsets
`0x11E8`/`0x11EC` and VAs `0x00266DE8`/`0x00266DEC`. This pair alone does not
prove registration or runtime use. `ONLINE MODE` is at file offset `0x27B210` /
VA `0x004E0E10`, referenced by the display table at file offset `0x11094` / VA
`0x00276C94` (`fcn_003B9A70`, table base `0x00276C20`). Disc 2 title page tag
46 is type-2 key `0x02180720`, with inflated GCX span `[0x195990, 0x1A80F0)`.
Its header gives 115 procedures, table offset `0x0B54`, main-block offset
`0x2EE1`, and procedure offsets `0x360F` through `0x3ABB`. The only `D7 A1 E7`
match is at GCX offset `0x1248A`, inside zero-based resource entry 88
(`[0x2D5F, 0x12760)`, using table `0x1CC` and data base `0x203C`); it is
resource data, not a callback invocation. This leaves two edges unproved:
`ONLINE MODE` selection to `fcn_00382DF8`, and that callback's
`func_0x001246B8()` result to index 2.

## Native GCL command registry

The shared main code in
`src/disc3/sles_820_50_main/auto/stage_00100000.c` shows how native commands
are resolved. At `0x00124888`, `fcn_00124888` walks the list headed by
`0x00219290` (`g_gcl_cmd_list_head` in `include/mgs3_gcl.h`). Each list node
holds a next pointer, an entry count, and a pointer to its entries. The lookup
compares each entry's first word with the command hash and advances by eight
words (`0x20` bytes). At `0x001248D8`, `fcn_001248D8` forms a 24-bit
little-endian hash from the first three command bytes, calls the lookup, then
calls the returned entry's second word as the function pointer.

The title data pair at VA `0x00266DE8` has the hash and pointer in those first
two words, but no evidence shows that it is an active list entry or that a
title command dispatches it. The `ONLINE MODE` display-table path is still not
connected to this registry, and the argument read by `fcn_00382DF8` is still
not proven to be index 2.

## Raw launch helper and guards

The raw shared main ELF has a `LoadExecPS2` call at `0x001040F8`; the target is
the named resident function at `0x00199F48`. The title caller can reach this
instruction in the raw control-flow graph when it passes a non-null path and
the startup and protocol waits complete.

For index 2, `fcn_00103C80` copies the path into `0x01FE0000`. Its raw path
checks have these results:

| Address | Check | Index 2 result and edge |
| --- | --- | --- |
| `0x00103CAC` | First argument is null | False; continue with the supplied path |
| `0x00103D3C` | Second argument is null | False; use the supplied stack string |
| `0x00103D78` | `func_001163F8()` returned zero | Poll again after the `0x800` delay |
| `0x00103D88` | `strstr(path, "CMD")` | No match; request the path through `0x00171650` |
| `0x00103DB0` | Request result is non-positive | Error and sleep path at `0x001041B8`; a positive result continues |
| `0x00104074` | `strstr(path, "host0:")` | No match; branch to the `"CMD"` test at `0x00104108` |
| `0x00104110` | `strstr(path, "CMD")` | No match; branch through `0x001041AC` and `0x001041A4` to `0x001040E8` |

`func_001163F8()` returns ready only when resident words at `0x001D6540` and
`0x001D654C` are both zero; otherwise the code repeats the poll. Before the
`host0:` / second `CMD` checks, `fcn_00171650(path)` sends the path through
`fcn_001717F0` and returns the resident status word at `0x0021D690`. Its
non-positive result takes the error path. The later synchronisation and IOP
poll loops must also finish before execution reaches the path checks. Raw
reachability does not prove those runtime states occur.

On the index-2 `cdrom0:` lane, the `LoadExecPS2` call receives:

| Register | Value | Source |
| --- | --- | --- |
| `a0` | `0x01FE0000` | Copy of the selected path |
| `a1` | `3` | Counter set at `0x00103D54`; the `host0:`-only decrement loop is bypassed |
| `a2` | `0x0020CF10` | Address of the resident argument pointer cell |

The title stack string is copied into the resident argument buffer before this
call. The selected path and register values are statically established for
index 2; whether `ONLINE MODE` selects index 2 remains open.

## Sources checked

- `orig/main_00100000.elf`, raw instructions at `0x00100A90`,
  `0x00103C80-0x00104100`, and table `0x001C5F78`.
- `decompiled/main/sub_00103C80_00103c80.c`.
- `decompiled/main/LoadExecPS2_00199f48.c`.
- `decompiled/main/sub_0018ADD8_0018add8.c` (`strstr`).
- `decompiled/main/sub_001163F8_001163f8.c` (readiness check).
- `decompiled/main/sub_00171650_00171650.c` (path request and status).
- `decompiled/disc2_stages/title_disc2/sub_00382DF8_00382df8.c`.
- `src/main/gcl_vm.c` (`gcl_get_next_arg`, `gcl_get_int_arg`, and
  `gcl_parse_value`).
- `decompiled/disc3/sles_820_50_main/sub_001246B8_001246b8.c`.
- `orig/disc2/stages/title_disc2.elf`.
- `decompiled/disc2_stages/title_disc2/sub_003B9A70_003b9a70.c`.
- `src/disc2_stages/title_disc2/auto/stage_00380000.c` (`fcn_00382DF8` and
  title display-table setup).
- `src/disc3/sles_820_50_main/auto/stage_00100000.c` (`fcn_00124888` and
  `fcn_001248D8`).
- `include/mgs3_gcl.h` (`g_gcl_cmd_list_head` at `0x00219290`).
- `src/main/gcl_helpers.c` (`gcl_exec_command`).
- `symbols/main_symbols.txt` (`LoadExecPS2` at `0x00199F48`).
