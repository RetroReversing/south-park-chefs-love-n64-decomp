# Layout

How the game's code is divided and where it goes in memory.

## Code segments

The parts of the game file that hold code, and where each is loaded in memory. Segments that share an overlay slot take turns at the same addresses.

| Segment | In the file | In memory | Size | Overlay slot | Functions | Matched |
| --- | --- | --- | --- | --- | --- | --- |
| `entry` | `0x00001000` | `0x80300000` | 60 bytes |  | 0 | 0 |
| `main` | `0x0000103C` | `0x8030003C` | 212 bytes |  | 1: [bootNoOpHook](../src/loader/bootNoOpHook.c "[[bootNoOpHook]]") | 1 |
| `code_80300230` | `0x00001230` | `0x80300230` | 15,328 bytes |  | 66: [bootGameCode](../src/loader/bootGameCode.c "[[bootGameCode]]"), [spDmaIsBusy](../src/loader/rom/spDmaIsBusy.c "[[spDmaIsBusy]]"), [spDmaWaitAndRead](../src/loader/rom/spDmaWaitAndRead.c "[[spDmaWaitAndRead]]"), [spDmaWaitIdleStore](../src/loader/rom/spDmaWaitIdleStore.c "[[spDmaWaitIdleStore]]"), [setPifStatusBit3](../src/loader/rom/setPifStatusBit3.c "[[setPifStatusBit3]]"), … | 18 |
| `code_80200000` | `0x00EDBC30` | `0x80200000` | 43,024 bytes |  | 160: [flushTextBatch](../src/gfx/font/flushTextBatch.c "[[flushTextBatch]]"), [drawGlyphNode](../src/gfx/font/drawGlyphNode.c "[[drawGlyphNode]]"), [drawTintedGlyph](../src/gfx/font/drawTintedGlyph.c "[[drawTintedGlyph]]"), [queueTextNode](../src/gfx/font/queueTextNode.c "[[queueTextNode]]"), [drawSceneNode](../src/gfx/font/drawSceneNode.c "[[drawSceneNode]]"), … | 160 |
| `code_80100400` | `0x01002000` | `0x80100400` | 196,016 bytes |  | 871: [initMemoryPools](../src/loader/initMemoryPools.c "[[initMemoryPools]]"), [initPoolTableDescriptor](../src/loader/heap/initPoolTableDescriptor.c "[[initPoolTableDescriptor]]"), [initTextureSlot](../src/loader/initTextureSlot.c "[[initTextureSlot]]"), [findPixelFormatIndex](../src/gfx/findPixelFormatIndex.c "[[findPixelFormatIndex]]"), [packPixelFields](../src/gfx/packPixelFields.c "[[packPixelFields]]"), … | 742 |
| `code_801301B0` | `0x01031DB0` | `0x801301B0` | 4,124 bytes |  | 1: [drawClippedScreenQuad](../src/gfx/drawClippedScreenQuad.c "[[drawClippedScreenQuad]]") | 1 |
| `code_801311CC` | `0x01032DCC` | `0x801311CC` | 36,596 bytes |  | 124: [setCombineMode](../src/gfx/setCombineMode.c "[[setCombineMode]]"), [setRenderMode](../src/gfx/setRenderMode.c "[[setRenderMode]]"), [setRdpColor](../src/gfx/setRdpColor.c "[[setRdpColor]]"), [emitRenderMode](../src/gfx/emitRenderMode.c "[[emitRenderMode]]"), [setTextureImageForMode](../src/gfx/setTextureImageForMode.c "[[setTextureImageForMode]]"), … | 109 |
