# MGO endpoint script search

[Metal Gear Online index](../metal_gear_online.md)

[Join and start path](join_start.md)

## Scope and method

This search covers the 35 pages indexed by Disc 2 `MGS/NET/STAGE_N.DAT`.
Page ranges below are archive-relative byte offsets. GCX spans are relative
to the inflated type-2 cache. Each page has one `0x02180720` tag; the span
ends at the next `0x7F000000` marker.

The scan followed the stage-index decrypt and page-tag logic in
[`tools/extract_elf.py`](../../../tools/extract_elf.py), then decrypted and
inflated every type-2 block. It checked 90 blocks, totalling 261,168,176
inflated bytes, for the little-endian 32-bit forms and low-24-bit byte
sequences of `0x00190290`, `0x0018F288`, `0x0018E528`, and `0x0018E7B0`.

## Page and GCX spans

| Stage | Archive page span | Inflated `0x02180720` span |
| --- | --- | --- |
| `r_menu_n` | `[0x800, 0x30F800)` | `[0, 0x99B0)` |
| `init_n` | `[0x30F800, 0x414000)` | `[0x12380, 0x12850)` |
| `ntmenu` | `[0x414000, 0x416000)` | `[0x4180, 0x4360)` |
| `r_death_n` | `[0x416000, 0x8AF800)` | `[0, 0x9B00)` |
| `r_sna01_n` | `[0x8AF800, 0xCFB000)` | `[0, 0x9B00)` |
| `r_team_kl1_n` | `[0xCFB000, 0x1229800)` | `[0, 0x9B00)` |
| `r_team_kg1_n` | `[0x1229800, 0x171B000)` | `[0, 0x9B00)` |
| `n001a` | `[0x171B000, 0x1B39000)` | `[0x4CC630, 0x4E4730)` |
| `r_sneak_k1_n` | `[0x1B39000, 0x2039000)` | `[0, 0x9B00)` |
| `r_sneak_l1_n` | `[0x2039000, 0x2586000)` | `[0, 0x9B00)` |
| `r_sneak_g1_n` | `[0x2586000, 0x2A94800)` | `[0, 0x9B00)` |
| `r_team_gl1_n` | `[0x2A94800, 0x2FD4000)` | `[0, 0x9B00)` |
| `r_sneak_l2_n` | `[0x2FD4000, 0x3500000)` | `[0, 0x9B00)` |
| `r_sneak_k2_n` | `[0x3500000, 0x3A28800)` | `[0, 0x9B00)` |
| `n002a` | `[0x3A28800, 0x3E34000)` | `[0x527830, 0x5409B0)` |
| `r_sna02_n` | `[0x3E34000, 0x4235800)` | `[0, 0x9B00)` |
| `r_team_kg2_n` | `[0x4235800, 0x474E800)` | `[0, 0x9B00)` |
| `r_team_kl2_n` | `[0x474E800, 0x4C6A000)` | `[0, 0x9B00)` |
| `r_team_gl2_n` | `[0x4C6A000, 0x5187800)` | `[0, 0x9B00)` |
| `r_sneak_g2_n` | `[0x5187800, 0x56B1000)` | `[0, 0x9B00)` |
| `ntmenu2` | `[0x56B1000, 0x5A5B800)` | `[0x3EF4C0, 0x402B80)` |
| `r_sneak_l3_n` | `[0x5A5B800, 0x5F87000)` | `[0, 0x9B00)` |
| `r_sna03_n` | `[0x5F87000, 0x6396800)` | `[0, 0x9B00)` |
| `r_sneak_g3_n` | `[0x6396800, 0x68BF800)` | `[0, 0x9B00)` |
| `r_sneak_k3_n` | `[0x68BF800, 0x6DE7000)` | `[0, 0x9B00)` |
| `n003a` | `[0x6DE7000, 0x71E4800)` | `[0x571700, 0x58AD70)` |
| `n011a` | `[0x71E4800, 0x751B000)` | `[0x361990, 0x379370)` |
| `n012a` | `[0x751B000, 0x78AC000)` | `[0x4CFF00, 0x4E7960)` |
| `n013a` | `[0x78AC000, 0x7BD1000)` | `[0x370750, 0x387E90)` |
| `n021a` | `[0x7BD1000, 0x8029800)` | `[0x550A20, 0x5692A0)` |
| `n022a` | `[0x8029800, 0x8460000)` | `[0x4F01E0, 0x508BF0)` |
| `n024a` | `[0x8460000, 0x882C800)` | `[0x4B3A90, 0x4CCF80)` |
| `n031a` | `[0x882C800, 0x8BF7000)` | `[0x473030, 0x48B3C0)` |
| `n032a` | `[0x8BF7000, 0x8FCB800)` | `[0x484F10, 0x49D050)` |
| `n033a` | `[0x8FCB800, 0x93AB000)` | `[0x4F0E20, 0x5098F0)` |

## Search result

No little-endian 32-bit target address occurred in the scanned type-2 blocks.
The low-24-bit sequences for `0x0018F288`, `0x0018E528`, and `0x0018E7B0`
also had no hits. The low-24 bytes for `0x00190290` occurred 23 times across
21 pages, but no hit fell inside its page's `0x02180720` span. For example,
the two `n001a` hits are at inflated offsets `0xE0199` and `0xE6979`, both
outside `[0x4CC630, 0x4E4730)`. These remain unclassified type-2 cache bytes;
they do not establish endpoint calls.

This scan found no direct endpoint-address sequence in the 35 GCX spans.
The command VM can still call an indirect handler through the runtime GCL
command list at `0x00219290`; the scanned source does not prove a command ID
maps to `0x00190290` or a wrapper. Other Disc 2 content outside these 35
`STAGE_N.DAT` pages is outside this scan.
