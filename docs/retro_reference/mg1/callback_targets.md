# MG1 native callback source targets

Source `src/disc2_stages/mg1/r5900/shimmed_002c0000.c`, function2D47F0.
The recovered source exposes68 case blocks. Actual scripts additionally use
callbacks44..49; their dispatch/effects require ELF or alternate-source tracing.
This page is not a complete callback-implementation table.

These are static calls appearing in each case block, not proof that all calls run
on every branch. Grouped labels can fall through to a later listed body.

| Callback ID | Static function references | Evidence/runtime meaning |
|---|---|---|
| 0x02 |  | Source case; full semantics/runtime coverage audit OPEN |
| 0x03 | 0x002D47B8 | Source case; full semantics/runtime coverage audit OPEN |
| 0x04 |  | Source case; full semantics/runtime coverage audit OPEN |
| 0x36 | 0x002D2558 | Source case; full semantics/runtime coverage audit OPEN |
| 0x05 |  | Source case; full semantics/runtime coverage audit OPEN |
| 0x06 |  | Source case; full semantics/runtime coverage audit OPEN |
| 0x07 | 0x002D25A0 | Source case; full semantics/runtime coverage audit OPEN |
| 0x08 |  | Source case; full semantics/runtime coverage audit OPEN |
| 0x09 | 0x002C6680 | Source case; full semantics/runtime coverage audit OPEN |
| 0x0A | 0x002D6590, 0x002D57A0 | Source case; full semantics/runtime coverage audit OPEN |
| 0x0B | 0x002D2990 | Source case; full semantics/runtime coverage audit OPEN |
| 0x0C | 0x002D2718 | Source case; full semantics/runtime coverage audit OPEN |
| 0x0D | 0x002D2740 | Source case; full semantics/runtime coverage audit OPEN |
| 0x0E | 0x002D5560 | Source case; full semantics/runtime coverage audit OPEN |
| 0x0F | 0x002D3548, 0x002CEC08, 0x002CF700, 0x002C8AB0 | Source case; full semantics/runtime coverage audit OPEN |
| 0x10 | 0x002C8AB0, 0x002D6C48 | Source case; full semantics/runtime coverage audit OPEN |
| 0x11 | 0x002D25D0 | Source case; full semantics/runtime coverage audit OPEN |
| 0x12 | 0x002D2028 | Source case; full semantics/runtime coverage audit OPEN |
| 0x13 |  | Source case; full semantics/runtime coverage audit OPEN |
| 0x14 | 0x002CF248 | Source case; full semantics/runtime coverage audit OPEN |
| 0x15 | 0x002CEED8 | Source case; full semantics/runtime coverage audit OPEN |
| 0x16 | 0x002D0648 | Source case; full semantics/runtime coverage audit OPEN |
| 0x17 | 0x003F4B40, 0x003F49D8, 0x003F4CC0, 0x002D6630, 0x002D6780, 0x002D6768, 0x002CE9F8, 0x003F4AC0, 0x002CEF78 | Source case; full semantics/runtime coverage audit OPEN |
| 0x18 |  | Source case; full semantics/runtime coverage audit OPEN |
| 0x19 |  | Source case; full semantics/runtime coverage audit OPEN |
| 0x1A |  | Source case; full semantics/runtime coverage audit OPEN |
| 0x1B | 0x002CECD0, 0x002CEF28, 0x002CEEA8, 0x003F4B40, 0x002CF000, 0x002D6780, 0x002D6768, 0x002CED68 | Source case; full semantics/runtime coverage audit OPEN |
| 0x1C | 0x002C7AC0, 0x002C8AB0, 0x002C7930 | Source case; full semantics/runtime coverage audit OPEN |
| 0x1D | 0x002D47D8 | Source case; full semantics/runtime coverage audit OPEN |
| 0x1E | 0x002D6590, 0x002CF100 | Source case; full semantics/runtime coverage audit OPEN |
| 0x1F | 0x002D2150 | Source case; full semantics/runtime coverage audit OPEN |
| 0x20 | 0x002D21D8 | Source case; full semantics/runtime coverage audit OPEN |
| 0x21 | 0x002C4430 | Source case; full semantics/runtime coverage audit OPEN |
| 0x22 | 0x002C83A0 | Source case; full semantics/runtime coverage audit OPEN |
| 0x23 | 0x002C6CA8 | Source case; full semantics/runtime coverage audit OPEN |
| 0x24 | 0x002C6BD0 | Source case; full semantics/runtime coverage audit OPEN |
| 0x25 | 0x002C9440 | Source case; full semantics/runtime coverage audit OPEN |
| 0x26 | 0x002D2558, 0x002D2570 | Source case; full semantics/runtime coverage audit OPEN |
| 0x29 | 0x002C4348 | Source case; full semantics/runtime coverage audit OPEN |
| 0x2A |  | Source case; full semantics/runtime coverage audit OPEN |
| 0x2B |  | Source case; full semantics/runtime coverage audit OPEN |
| 0x3C | 0x0018AA7C, 0x003F51C0, 0x002D2530 | Source case; full semantics/runtime coverage audit OPEN |
| 0x2C |  | Source case; full semantics/runtime coverage audit OPEN |
| 0x2D | 0x003F4CC0, 0x002C4420, 0x002C4430 | Source case; full semantics/runtime coverage audit OPEN |
| 0x2E | 0x002D3548, 0x002CEC08 | Source case; full semantics/runtime coverage audit OPEN |
| 0x2F | 0x002CDE30 | Source case; full semantics/runtime coverage audit OPEN |
| 0x30 | 0x002C4430, 0x002C4440, 0x002D2220 | Source case; full semantics/runtime coverage audit OPEN |
| 0x32 | 0x002CEF78, 0x002D6780, 0x002D6768, 0x002CED68, 0x002CEEA8, 0x002CEE20 | Source case; full semantics/runtime coverage audit OPEN |
| 0x33 | 0x002D21D8 | Source case; full semantics/runtime coverage audit OPEN |
| 0x34 | 0x002CF5B0 | Source case; full semantics/runtime coverage audit OPEN |
| 0x35 | 0x002D2A88 | Source case; full semantics/runtime coverage audit OPEN |
| 0x37 | 0x002D3570 | Source case; full semantics/runtime coverage audit OPEN |
| 0x39 |  | Source case; full semantics/runtime coverage audit OPEN |
| 0x3A | 0x002D2008 | Source case; full semantics/runtime coverage audit OPEN |
| 0x3B | 0x002C4430, 0x002D21D8 | Source case; full semantics/runtime coverage audit OPEN |
| 0x3D | 0x002D2758 | Source case; full semantics/runtime coverage audit OPEN |
| 0x3E | 0x002C6B00 | Source case; full semantics/runtime coverage audit OPEN |
| 0x3F | 0x002C6B40 | Source case; full semantics/runtime coverage audit OPEN |
| 0x40 | 0x002D58F8 | Source case; full semantics/runtime coverage audit OPEN |
| 0x41 | 0x003F40D8 | Source case; full semantics/runtime coverage audit OPEN |
| 0x42 | 0x002D5FE8 | Source case; full semantics/runtime coverage audit OPEN |
| 0x43 | 0x002C43E0 | Source case; full semantics/runtime coverage audit OPEN |
| 0x44 | 0x002CD148 | Source case; full semantics/runtime coverage audit OPEN |
| 0x45 | 0x002CECD0 | Source case; full semantics/runtime coverage audit OPEN |
| 0x46 | 0x003F5AC0 | Source case; full semantics/runtime coverage audit OPEN |
| 0x47 | 0x003F5AD8 | Source case; full semantics/runtime coverage audit OPEN |
| 0x48 | 0x002C4600 | Source case; full semantics/runtime coverage audit OPEN |
| 0x49 | 0x002C4E30, 0x003F52F8 | Source case; full semantics/runtime coverage audit OPEN |
