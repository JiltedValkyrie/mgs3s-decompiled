# Metal Gear Online

[Disc 2 index](README.md)

Source repository catalog: `orig/disc2` contains the local Disc 2 evidence;
`MGS/NET/MGS3_N.ELF` is the MGO engine and `MGS/NET/STAGE_N.DAT` is the MGO overlay
archive listed in the top-level progress table. Consult [PROGRESS.md](../../PROGRESS.md)
for current per-binary extraction state.

## Player-start member guard

The extracted `n001a/180720.gcx` procedure table uses one-based procedure numbers.
Procedure 101 contains a conditional call to procedure 62 with argument 1 and
literal 102. Command `0x000D86` wraps that call with a condition containing
native hash `0xC08865` and operator `0xA0`; the operator's semantics are not
assigned here. No direct call to procedure 101 was found in the `n001a`
procedures or main block, including calls with the variant bit masked off.
The first condition in procedure 62 invokes command `0x082BC9` with name hash
`0xC08865`, without an `-i` option. This precedes its mode and locator branches.

The `n001a/f8c687.bin` native table maps hash `0xC08865` to virtual address
`0x003F6300`; the extracted overlay load base is `0x002DC000`. Both extracted
files belong to the `n001a` stage in Disc 2 `MGS/NET/STAGE_N.DAT`.
The instructions establish the following behavior:

| Native address | Verified operation |
| --- | --- |
| `0x003F630C` | Calls `0x001256B0` with option character `i` and default `-1`. |
| `0x003F6318` | Uses the returned id unless it equals `-1`. |
| `0x003F6320` | Calls current-member getter `0x00174898` when the option is absent. |
| `0x003F6328` | Calls `0x003F6148` with the resulting id. |
| `0x003F6338` | Loads the word at returned record offset `0x08`. |
| `0x003F633C` | Tests bit 0 of that word. |

The guard returns `-1` only when the lookup returns a non-null record whose word
at offset `0x08` has bit 0 set. Otherwise it returns `0`. The helper at
`0x003F6148` masks its argument with `0xFF` and tail-jumps to `0x001748F8`.
The meaning of the tested flag is not established by these instructions.

## Resident member lookup

The resident instructions are in
[`orig/disc2/net/mgs3_n_main.elf`](../../orig/disc2/net/mgs3_n_main.elf), mapped
through its ELF load segments. The getter at `0x00174898` returns the unsigned
byte at `0x0028CF28`; its load is in the return delay slot at `0x001748A0`.

The lookup at `0x001748F8` masks the input id to eight bits and scans 16 records
starting at `0x0028CF34`, with stride `0x5C`. The complete scanned range is
`[0x0028CF34, 0x0028D4F4)`. For a record whose byte at offset `0x00` equals the
input id, it returns the record if either:

- The unsigned 16-bit field at offset `0x02` is nonzero.
- The id equals the current-member byte at `0x0028CF28` and is not `0xFF`.

Otherwise it continues scanning and returns null if no record qualifies.
The field at offset `0x02` is explicitly a halfword: instruction `0x95CF0002`
at `0x0017491C` is `lhu t7, 2(t6)`. The loop limit is 16 at `0x00174940`, and
the stride addition is in the branch delay slot at `0x00174948`.

The corresponding
[resident decompilation](../../decompiled/disc2/mgs3_n_main/sub_001748F8_001748f8.c)
is useful for control flow, but its byte-sized expression for offset `0x02`
does not match the raw instruction width. The
[stage helper decompilation](../../decompiled/disc2_net_stages/n001a/sub_003F6148_003f6148.c)
has an inconsistent internal function name and `halt_baddata`; the helper
behavior above comes from the overlay instructions instead.

The semantic names of record fields `0x02` and `0x08` remain open. These guard
and lookup facts alone do not establish the complete player-spawn or
model-selection path.

## Procedure 101 registration and native invocation

Although no direct script call to procedure 101 is present, the `n001a` main
block passes literals `(101, 102, 86)` to procedure 40. Procedure 40 passes
`(argument 1, 42, argument 2, argument 3)` to procedure 41. Its six explicit
mode cases create actor hash `0xC8E303` with these callback options:

| Option | Procedure number |
| --- | --- |
| `-s` | 30 |
| `-i` | 44 |
| `-e` | 42 |
| `-n` | 51 |
| `-m` | 101 |
| `-j` | 86 |

The overlay table entry at file offset `0x350` maps `0xC8E303` to constructor
`0x003F27D8`. Its debug name at `0x0055EA20` is `NewOnlineGameSupervisor`.
Initializer `0x003F28D8` reads `-s`, `-m`, and `-j`, then calls constructor
`0x003F6600` at `0x003F2BEC` with those three values as arguments. That
constructor's debug name at `0x0055EAC0` is `NewSuperPlayer`. Its initializer
`0x003F6720` stores the three procedure numbers at actor offsets `0x40`,
`0x44`, and `0x48`, respectively. Thus this script path stores 101 at `0x44`.

Function `0x003F74C8` checks that the procedure number at actor offset `0x44`
is nonnegative. It constructs a two-argument procedure call:

- Argument 1 is the unsigned byte at offset zero of its second pointer argument.
- Argument 2 is the word at actor offset `0x74`. If that word equals `0xFF`,
  the argument is replaced by the unsigned byte at offset `0x01` of the pointer
  returned by `0x003F7DF0(0)`.

At `0x003F7518` it loads the procedure number from actor offset `0x44`; at
`0x003F751C` it calls resident procedure executor `0x00125968` with the
two-argument block. Direct native calls to `0x003F74C8` occur at `0x003F72C8`
and `0x003F73DC`. These facts establish callback registration and invocation;
the complete state conditions leading to those two native callers remain open.
