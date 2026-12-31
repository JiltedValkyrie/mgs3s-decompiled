# MG1 numeric sound priority records

[Metal Gear index](README.md)

Source2D2990/2C68E0 uses child72/record1 four-byte entries. Numeric routing is
distinct from decoded sound/music assets. Clip/archive mapping remains UNKNOWN.

| ID | Offset | Byte1 | Byte2 | Priority byte3 | Runtime |
|---|---|---|---|---|---|
| 0x00 | 0x159447 | 0 | 1 | 0 | Numeric queue only; clip UNKNOWN |
| 0x01 | 0x15944B | 0 | 1 | 0 | Numeric queue only; clip UNKNOWN |
| 0x02 | 0x15944F | 0 | 1 | 1 | Numeric queue only; clip UNKNOWN |
| 0x03 | 0x159453 | 0 | 1 | 3 | Numeric queue only; clip UNKNOWN |
| 0x04 | 0x159457 | 0 | 1 | 3 | Numeric queue only; clip UNKNOWN |
| 0x05 | 0x15945B | 0 | 1 | 0 | Numeric queue only; clip UNKNOWN |
| 0x06 | 0x15945F | 0 | 1 | 0 | Numeric queue only; clip UNKNOWN |
| 0x07 | 0x159463 | 0 | 1 | 0 | Numeric queue only; clip UNKNOWN |
| 0x08 | 0x159467 | 0 | 1 | 0 | Numeric queue only; clip UNKNOWN |
| 0x09 | 0x15946B | 0 | 1 | 0 | Numeric queue only; clip UNKNOWN |
| 0x0A | 0x15946F | 0 | 1 | 0 | Numeric queue only; clip UNKNOWN |
| 0x0B | 0x159473 | 12 | 1 | 0 | Numeric queue only; clip UNKNOWN |
| 0x0C | 0x159477 | 60 | 1 | 0 | Numeric queue only; clip UNKNOWN |
| 0x0D | 0x15947B | 0 | 1 | 2 | Numeric queue only; clip UNKNOWN |
| 0x0E | 0x15947F | 0 | 1 | 4 | Numeric queue only; clip UNKNOWN |
| 0x0F | 0x159483 | 0 | 1 | 4 | Numeric queue only; clip UNKNOWN |
| 0x10 | 0x159487 | 0 | 1 | 4 | Numeric queue only; clip UNKNOWN |
| 0x11 | 0x15948B | 0 | 1 | 3 | Numeric queue only; clip UNKNOWN |
| 0x12 | 0x15948F | 0 | 1 | 3 | Numeric queue only; clip UNKNOWN |
| 0x13 | 0x159493 | 8 | 1 | 0 | Numeric queue only; clip UNKNOWN |
| 0x14 | 0x159497 | 8 | 1 | 0 | Numeric queue only; clip UNKNOWN |
| 0x15 | 0x15949B | 0 | 1 | 4 | Numeric queue only; clip UNKNOWN |
| 0x16 | 0x15949F | 0 | 1 | 4 | Numeric queue only; clip UNKNOWN |
| 0x17 | 0x1594A3 | 0 | 1 | 4 | Numeric queue only; clip UNKNOWN |
| 0x18 | 0x1594A7 | 0 | 1 | 4 | Numeric queue only; clip UNKNOWN |
| 0x19 | 0x1594AB | 0 | 1 | 4 | Numeric queue only; clip UNKNOWN |
| 0x1A | 0x1594AF | 0 | 1 | 4 | Numeric queue only; clip UNKNOWN |
| 0x1B | 0x1594B3 | 0 | 1 | 4 | Numeric queue only; clip UNKNOWN |
| 0x1C | 0x1594B7 | 0 | 1 | 4 | Numeric queue only; clip UNKNOWN |
| 0x1D | 0x1594BB | 0 | 1 | 4 | Numeric queue only; clip UNKNOWN |
| 0x1E | 0x1594BF | 0 | 1 | 4 | Numeric queue only; clip UNKNOWN |
| 0x1F | 0x1594C3 | 0 | 1 | 4 | Numeric queue only; clip UNKNOWN |
| 0x20 | 0x1594C7 | 15 | 1 | 0 | Numeric queue only; clip UNKNOWN |
| 0x21 | 0x1594CB | 0 | 1 | 3 | Numeric queue only; clip UNKNOWN |
| 0x22 | 0x1594CF | 0 | 1 | 3 | Numeric queue only; clip UNKNOWN |
| 0x23 | 0x1594D3 | 0 | 1 | 5 | Numeric queue only; clip UNKNOWN |
| 0x24 | 0x1594D7 | 45 | 1 | 3 | Numeric queue only; clip UNKNOWN |
| 0x25 | 0x1594DB | 0 | 1 | 3 | Numeric queue only; clip UNKNOWN |
| 0x26 | 0x1594DF | 0 | 1 | 3 | Numeric queue only; clip UNKNOWN |
| 0x27 | 0x1594E3 | 0 | 1 | 3 | Numeric queue only; clip UNKNOWN |
| 0x28 | 0x1594E7 | 0 | 1 | 3 | Numeric queue only; clip UNKNOWN |
| 0x29 | 0x1594EB | 0 | 1 | 4 | Numeric queue only; clip UNKNOWN |

Logical bindings at276608+4*index feed2D2718. Known source uses:0normal selection,2death,3gameover; numeric values/clip names are not interchangeable. Constructor source binding state and disconnected-service return are documented in behavior_matrix.md. No music is fetched, decoded or reproduced by this catalog.
