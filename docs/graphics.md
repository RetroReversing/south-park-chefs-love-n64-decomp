# Graphics

How the game draws: its graphics libraries, the formats of its images and models, and the functions that put them on screen.

## Libraries

Code for graphics that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 5: `osViBlack`, `osViSetEvent`, `osViSwapBuffer`, `osViSetMode`, `osViSetSpecialFeatures` | 680 bytes | Its functions |
| libultra C library | libultra 2.0J | 4: `guMtxF2L`, `guMtxL2F`, `guMtxIdentF`, `guMtxIdent` | 640 bytes | Its functions |
| libultra 2.0D |  | 2: `osDpSetNextBuffer`, `__osViInit` | 412 bytes | Its functions |
| libultra C library | libultra 2.0J–2.0L | 1: `osDpGetCounters` | 76 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The last scan of the game file recognised no graphics format.

## The game's functions

The game's own code for graphics, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x8011331C` | `func_8011331C` |  | Calls guMtxF2L | Matched C |
| `0x80117180` | `func_80117180` |  | Calls guMtxIdentF | Matched C |
| `0x80117330` | `func_80117330` |  | Calls guMtxF2L, guMtxIdentF | Not matched yet |
| `0x80122358` | `func_80122358` |  | Calls osViSetEvent | Matched C |
| `0x80122554` | `func_80122554` |  | Calls osDpGetCounters | Matched C |
| `0x801226C4` | `func_801226C4` |  | Calls osDpGetCounters, osViBlack, osViSwapBuffer | Not matched yet |
| `0x801229C0` | `func_801229C0` |  | Calls osDpGetCounters, osDpSetNextBuffer | Not matched yet |
| `0x80122F50` | `func_80122F50` |  | Calls osViBlack | Matched C |
| `0x80124468` | `func_80124468` |  | Calls osViBlack | Matched C |
| `0x8012451C` | `func_8012451C` |  | Calls osViBlack | Matched C |
| `0x80135898` | `func_80135898` |  | Calls guMtxF2L | Matched C |
| `0x80136948` | `func_80136948` |  | Calls guMtxF2L | Matched C |
| `0x80136B44` | `func_80136B44` |  | Calls guMtxF2L | Matched C |
| `0x80137000` | `func_80137000` |  | Calls osViBlack | Not matched yet |
| `0x80137360` | `func_80137360` |  | Calls osViSetMode, osViSetSpecialFeatures | Not matched yet |
| `0x80137FFC` | `func_80137FFC` |  | Calls osViBlack, osViSetMode | Matched C |
| `0x80139B30` | [func\_80139B30](../src/code_801311CC/func_80139B30.c "[[func_80139B30]]") |  | Calls osViBlack | Not matched yet |
| `0x80139BEC` | `func_80139BEC` |  | Calls osViBlack, osViSetMode | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x801134D8` | `guMtxF2L` | libultra C library | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x80113570` | `guMtxL2F` | libultra C library | Converts a fixed-point Mtx to a floating-point matrix. | Exact bytes |
| `0x80113618` | `guMtxIdentF` | libultra C library | Sets a floating-point matrix to the identity. | Exact bytes |
| `0x80113668` | `guMtxIdent` | libultra C library | Sets a fixed-point matrix to the identity. | Exact bytes |
| `0x801231C8` | `osDpGetCounters` | libultra C library | Reads the RDP clock, command buffer busy, pipe busy and TMEM load counters into an array. | Exact bytes |
| `0x80123218` | `osDpSetNextBuffer` | libultra 2.0D | Points the RDP at a new command buffer by setting its start and end registers; returns -1 if the RDP is busy. | Exact bytes |
| `0x80123A28` | `osViBlack` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Blanks the screen (or restores it) from the next retrace. | Exact bytes |
| `0x80123A88` | `__osViInit` | libultra 2.0D | Initialises the video interface's contexts and default mode. | Exact bytes |
| `0x80123BD8` | `osViSetEvent` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Exact bytes |
| `0x80123C38` | `osViSwapBuffer` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Requests that the VI display the given framebuffer from the next retrace. | Exact bytes |
| `0x801381D8` | `osViSetMode` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Exact bytes |
| `0x80138228` | `osViSetSpecialFeatures` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Exact bytes |
