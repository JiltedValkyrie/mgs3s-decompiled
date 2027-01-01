# Player model word selection

[Metal Gear Online index](../metal_gear_online.md)


In `n001a`, helper `0x0040BC38` reads option `-m`. If absent it clears actor
byte `0xB62`; if present it stores the low byte of the parsed value there.
At `0x0040BC74` it calls `0x004103F8`, which uses that unsigned byte as an
index into the word table at `0x002F2C20`. Its first nine words are:

| Index | Word |
| --- | --- |
| 0 | `0x00994F35` |
| 1 | `0x009940A8` |
| 2 | `0x00997058` |
| 3 | `0x00BF3331` |
| 4 | `0x00A2330A` |
| 5 | `0x00393320` |
| 6 | `0x007D332C` |
| 7 | `0x007D78C7` |
| 8 | `0x00953331` |

At `0x0040BCA8` the caller invokes `0x0046A050` with `actor + 0x200`, the
selected word, and `0x10`. These instruction and table facts establish the
selection chain; they do not by themselves establish decoded asset identity
or the visible player result.

### Model actor setup and conditional motion update

Procedure 57 supplies its second argument as option `-m` when it creates actor
hash `0xE4B84A`. The native table maps that hash to constructor `0x0040AFC8`.
Procedure 57's only direct static caller found in the `n001a` GCX is procedure
102; no `CALL 102` appears in its main block or 108 procedures. The callback
that receives the value 102 has not been traced to procedure 102, so this
table path does not establish a live player creation.
The constructor calls initializer `0x0040AE48` at `0x0040B0D0`; on its
successful path, that initializer calls `0x0040BC38` at `0x0040AED8`.
The model call at `0x0040BCA8` stores its result at motion sub-actor offset
`0x00` through `0x0046A050` at `0x0046A084`. The same setup calls
`0x0046A820` at `0x0040BCD4` and `0x0046A8A0` at `0x0040BCF8` for motion
channels and an archive. These are calls in the extracted `n001a/f8c687.bin`
blob using its internal load base `0x002DC000`.

The actor path at `0x0040AB78` reads byte `actor + 0xFB8`. When it equals 1,
`0x0040AB8C` calls motion update `0x0046A0E8(actor + 0x200)`, followed by
`0x0040AB94` calling `0x0046A190` with the same sub-actor. At `0x0046A1B0`
and `0x0046A1B4`, the latter loads sub-actor offsets `0x04` and `0x00`; it
branches away at `0x0046A1B8` if offset `0x04` is null. Function `0x0046A190`
ends before `0x0046A3C0`. Calls to resident `0x0013F840`, `0x0013F7B0`, and
`0x00138C88` belong to `0x0046A3C0`, not this update path. No GS packet
submission or draw callback has been traced from these calls, so visible
rendering remains unverified.
