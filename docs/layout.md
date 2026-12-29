# Layout

How the game's code is divided and where it goes in memory.

## Code segments

The parts of the game file that hold code, and where each is loaded in memory. Segments that share an overlay slot take turns at the same addresses.

| Segment | In the file | In memory | Size | Overlay slot | Functions | Matched |
| --- | --- | --- | --- | --- | --- | --- |
| `entry` | `0x00001000` | `0x80300000` | 60 bytes |  | 0 | 0 |
| `main` | `0x0000103C` | `0x8030003C` | 212 bytes |  | 1: `func_80300100` | 1 |
| `code_80300230` | `0x00001230` | `0x80300230` | 15,328 bytes |  | 67: `func_80300230`, `func_80300360`, `func_80300378`, `func_803003AC`, `func_803003EC`, … | 18 |
| `code_80200000` | `0x00EDBC30` | `0x80200000` | 43,024 bytes |  | 161: `func_80200000`, `func_80200290`, [func\_802004C8](../progress/src/func_802004C8.c "[[func_802004C8]]"), [func\_802007F8](../progress/src/func_802007F8.c "[[func_802007F8]]"), [func\_8020102C](../progress/src/func_8020102C.c "[[func_8020102C]]"), … | 124 |
| `code_80100400` | `0x01002000` | `0x80100400` | 196,016 bytes |  | 873: `func_80100400`, `func_80100628`, `func_8010064C`, `func_801006B0`, `func_8010084C`, … | 611 |
| `code_801301B0` | `0x01031DB0` | `0x801301B0` | 4,124 bytes |  | 1: [func\_801301B0](../progress/src/func_801301B0.c "[[func_801301B0]]") | 0 |
| `code_801311CC` | `0x01032DCC` | `0x801311CC` | 36,596 bytes |  | 125: `func_801311CC`, `func_801313B8`, `func_801314C0`, `func_80131538`, `func_80131858`, … | 83 |
