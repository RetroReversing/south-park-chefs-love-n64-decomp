# Formats and assets

What the game file holds besides code.

## Recognised formats

Assets whose format was recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by |
| --- | --- | --- | --- | --- | --- | --- |
| Packed program image | compressed | 7 | 2,018,366 bytes | validated | `0x00F5BD20` | 0 |
| Text candidates | strings | 57 | 1,980,206 bytes | tentative | `0x00000014` | 0 |

## What the file is made of

Every byte of the game file by what it holds, unknown parts included.

| Contents | Regions | Size | Used by |
| --- | --- | --- | --- |
| unknown | 1,289 | 14,379,627 bytes | 2: [func\_80139B30](../src/code_801311CC/func_80139B30.c "[[func_80139B30]]"), `func_80300B90` |
| strings | 57 | 1,980,206 bytes | 0 |
| repeated bytes | 125 | 655,381 bytes | 0 |
| code | 1,232 | 291,920 bytes | 747: `func_80100400`, `func_801006B0`, `func_801008D4`, `func_801009CC`, `func_80100E28`, … |
| compressed | 7 | 288,338 bytes | 0 |
