# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 916: [initMemoryPools](../src/loader/initMemoryPools.c "[[initMemoryPools]]"), [initPoolTableDescriptor](../src/loader/heap/initPoolTableDescriptor.c "[[initPoolTableDescriptor]]"), [initTextureSlot](../src/loader/initTextureSlot.c "[[initTextureSlot]]"), [findPixelFormatIndex](../src/gfx/findPixelFormatIndex.c "[[findPixelFormatIndex]]"), [packPixelFields](../src/gfx/packPixelFields.c "[[packPixelFields]]"), … | 738 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32` | 168: [ldexpDouble](../src/math/ldexpDouble.c "[[ldexpDouble]]"), [mathLog](../src/math/mathLog.c "[[mathLog]]"), [mathPow](../src/math/mathPow.c "[[mathPow]]"), [fmodDouble](../src/gfx/fmodDouble.c "[[fmodDouble]]"), [attitudeNormalize](../src/loader/attitudeNormalize.c "[[attitudeNormalize]]"), … | 168 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 56: [objSetParams](../src/math/objSetParams.c "[[objSetParams]]"), [objAddPosition](../src/math/objAddPosition.c "[[objAddPosition]]"), [storeByteRmw](../src/loader/storeByteRmw.c "[[storeByteRmw]]"), [storeByte](../src/loader/storeByte.c "[[storeByte]]"), [devMgrMain](../src/loader/pi/devMgrMain.c "[[devMgrMain]]"), … | 42 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2` | 26: [vec3fAdd](../src/math/vec3fAdd.c "[[vec3fAdd]]"), [Vec3f\_Sub](../src/math/Vec3f_Sub.c "[[Vec3f_Sub]]"), [vec3Dot](../src/math/vec3Dot.c "[[vec3Dot]]"), [scaleMatrixColumns](../src/math/scaleMatrixColumns.c "[[scaleMatrixColumns]]"), [matrix3x3Identity](../src/math/matrix3x3Identity.c "[[matrix3x3Identity]]"), … | 26 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O0 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 12: [readPackedBits](../src/loader/readPackedBits.c "[[readPackedBits]]"), [copyElemValues](../src/loader/copyElemValues.c "[[copyElemValues]]"), [huffmanDecodeBlock](../src/loader/huffmanDecodeBlock.c "[[huffmanDecodeBlock]]"), [readHuffmanTables](../src/loader/rom/readHuffmanTables.c "[[readHuffmanTables]]"), [tryLoadAudioBlock](../src/audio/tryLoadAudioBlock.c "[[tryLoadAudioBlock]]"), … | 12 |
| IDO 7.1 | `-O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712` | 7: [copyVector3](../src/math/copyVector3.c "[[copyVector3]]"), [osGetThreadPri](../src/os/thread/osGetThreadPri.c "[[osGetThreadPri]]"), [getFaultedThread](../src/os/thread/getFaultedThread.c "[[getFaultedThread]]"), [unpackFloat16](../src/audio/unpackFloat16.c "[[unpackFloat16]]"), [initViTimeState](../src/loader/initViTimeState.c "[[initViTimeState]]"), … | 7 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O0 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32` | 5: [initFftContext](../src/math/initFftContext.c "[[initFftContext]]"), [frameToFloatSamples](../src/audio/frameToFloatSamples.c "[[frameToFloatSamples]]"), [complexRotate128](../src/audio/complexRotate128.c "[[complexRotate128]]"), [roundClampToS16](../src/math/roundClampToS16.c "[[roundClampToS16]]"), [transformAudioFrame](../src/audio/fft/transformAudioFrame.c "[[transformAudioFrame]]") | 5 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32 -mno-split-addresses` | 4: [orthonormalizeAxes](../src/math/orthonormalizeAxes.c "[[orthonormalizeAxes]]"), [updateCameraFrustumPlanes](../src/gfx/updateCameraFrustumPlanes.c "[[updateCameraFrustumPlanes]]"), [seqpProcessEvents](../src/audio/seq/seqpProcessEvents.c "[[seqpProcessEvents]]"), [handleSndVoiceEvent](../src/audio/handleSndVoiceEvent.c "[[handleSndVoiceEvent]]") | 4 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O1 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 4: [intAbs](../src/math/intAbs.c "[[intAbs]]"), [setThreeFloatFields](../src/math/setThreeFloatFields.c "[[setThreeFloatFields]]"), [resetBlock64](../src/loader/resetBlock64.c "[[resetBlock64]]"), [emitOptionalRenderState](../src/gfx/emitOptionalRenderState.c "[[emitOptionalRenderState]]") | 4 |
| SN64 GCC 2.7.2 (0004) | `-G0 -mips3 -O1 -mgas -meb -mhard-float` | 3: [projectPointsToScreen](../src/gfx/projectPointsToScreen.c "[[projectPointsToScreen]]"), [setSynthField](../src/audio/setSynthField.c "[[setSynthField]]"), [readBe32](../src/util/readBe32.c "[[readBe32]]") | 3 |
| GCC 2.8.1 + SN ASN64 2.56 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 3: [synthFindNearestCmd](../src/audio/synthFindNearestCmd.c "[[synthFindNearestCmd]]"), [buildFilterOutputCmds](../src/audio/buildFilterOutputCmds.c "[[buildFilterOutputCmds]]"), [initSynthPlayer](../src/audio/seq/initSynthPlayer.c "[[initSynthPlayer]]") | 3 |
| SN64 GCC 2.8.1 | `-G4 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 2: [synthBuildCmdList](../src/audio/synthBuildCmdList.c "[[synthBuildCmdList]]"), [initSoundPlayer](../src/audio/initSoundPlayer.c "[[initSoundPlayer]]") | 2 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mno-split-addresses` | 2: [fxDelayInit](../src/audio/fxDelayInit.c "[[fxDelayInit]]"), [setDelayFxParam](../src/audio/setDelayFxParam.c "[[setDelayFxParam]]") | 2 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mno-split-addresses -mfp32 -mgp32` | 2: [envMixerProcessEvents](../src/audio/envMixerProcessEvents.c "[[envMixerProcessEvents]]"), [seqpRunEventQueue](../src/audio/seq/seqpRunEventQueue.c "[[seqpRunEventQueue]]") | 2 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mno-split-addresses -mfp32` | 2: [seqpDispatchMidiEvent](../src/audio/seq/seqpDispatchMidiEvent.c "[[seqpDispatchMidiEvent]]"), [seqpHandleMidiEvent](../src/audio/seq/seqpHandleMidiEvent.c "[[seqpHandleMidiEvent]]") | 2 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32 -fno-strength-reduce` | 1: [clipPolygonToPlane](../src/math/clipPolygonToPlane.c "[[clipPolygonToPlane]]") | 1 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2` | 1: [mtxMultiply](../src/math/mtxMultiply.c "[[mtxMultiply]]") | 1 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32 -ffixed-44` | 1: [vec3Distance](../src/math/vec3Distance.c "[[vec3Distance]]") | 1 |
| GCC 2.8.1 + SN ASN64 2.56 | `-G0 -mips3 -O2 -mfp32 -mgp32` | 1: [envMixerBuildCmds](../src/audio/envMixerBuildCmds.c "[[envMixerBuildCmds]]") | 1 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -mno-split-addresses` | 1: [loadFilterSetParam](../src/audio/loadFilterSetParam.c "[[loadFilterSetParam]]") | 1 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -mgp32 -mfp32 -O0 -mgas -meb -mcpu=VR4300 -mhard-float` | 1: [initFftTables](../src/audio/fft/initFftTables.c "[[initFftTables]]") | 1 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O0 -mno-split-addresses -mfp32` | 1: [fftRunRadix2](../src/audio/fft/fftRunRadix2.c "[[fftRunRadix2]]") | 1 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mhard-float -mfp32` | 1: [updateSaveSlots](../src/loader/updateSaveSlots.c "[[updateSaveSlots]]") | 1 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32 -fno-expensive-optimizations` | 1: [divToClampedInt](../src/audio/divToClampedInt.c "[[divToClampedInt]]") | 1 |
| GCC 2.8.1 + SN ASN64 2.56 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-schedule-insns` | 1: [synSetVoicePan](../src/audio/synSetVoicePan.c "[[synSetVoicePan]]") | 1 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 1: [handleNoteMsg](../src/loader/msg/handleNoteMsg.c "[[handleNoteMsg]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| GCC 2.8.1 + SN ASN64 2.56 -G0 | $gp-relative |
| KMC GCC 2.7.2 -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0004) -G0 | $gp-relative |
| SN64 GCC 2.8.1 -G0 | $gp-relative |
