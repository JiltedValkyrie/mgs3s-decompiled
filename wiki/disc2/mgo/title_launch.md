# MGO title launch path

This page records the raw call path from title callback `fcn_00382DF8` into
the resident `LoadExecPS2` call. It does not connect the `ONLINE MODE` label to
that callback or prove which title selection index is used.

## Title callback arguments

`decompiled/disc2_stages/title_disc2/sub_00382DF8_00382df8.c` shows this
sequence:

1. `func_001246B8()` supplies an index.
2. `func_00100A90(index)` supplies `uVar3`, the first argument to
   `func_00103C80`.
3. `iVar6` is a stack buffer at `sp - 0xA0`. The title callback formats it
   with `sprintf(iVar6, 0x004DEC28, uVar5, uVar1)` and passes it as the second
   argument.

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

The path at index 2 is a real candidate for the MGO ELF. The missing edge is
the title selection state to index 2: the extracted `ONLINE MODE` text and the
single dword pointer to `fcn_00382DF8` do not establish that mapping.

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
- `symbols/main_symbols.txt` (`LoadExecPS2` at `0x00199F48`).
