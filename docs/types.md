# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

No C++ classes found in this game.

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_initResourceTable_ret` | 19 | 1,340 bytes | 0 | 36: [layerSelectNext](../src/gfx/layerSelectNext.c "[[layerSelectNext]]"), [routeResourceMsg](../src/loader/routeResourceMsg.c "[[routeResourceMsg]]"), [resourceDispatch](../src/loader/msg/resourceDispatch.c "[[resourceDispatch]]"), [sendToResourceEntries](../src/loader/msg/sendToResourceEntries.c "[[sendToResourceEntries]]"), [dispatchResourceCommand](../src/loader/table/dispatchResourceCommand.c "[[dispatchResourceCommand]]"), … |
| `S_beginGfxTask_arg0` | 36 | 144 bytes | 0 | 34: [gfxSetupLights](../src/gfx/gfxSetupLights.c "[[gfxSetupLights]]"), [setScreenViewport](../src/gfx/setScreenViewport.c "[[setScreenViewport]]"), [gfxSendMatrix](../src/gfx/gfxSendMatrix.c "[[gfxSendMatrix]]"), [buildVertexBatch](../src/gfx/buildVertexBatch.c "[[buildVertexBatch]]"), [drawBillboardQuad](../src/gfx/drawBillboardQuad.c "[[drawBillboardQuad]]"), … |
| `S_initSoundPlayer_arg0` | 32 | 136 bytes | 0 | 29: [synthFindNearestCmd](../src/audio/synthFindNearestCmd.c "[[synthFindNearestCmd]]"), [initSoundPlayer](../src/audio/initSoundPlayer.c "[[initSoundPlayer]]"), [seqpRunEventQueue](../src/audio/seq/seqpRunEventQueue.c "[[seqpRunEventQueue]]"), [seqScheduleNextEvent](../src/audio/seq/seqScheduleNextEvent.c "[[seqScheduleNextEvent]]"), [seqProcessNextEvent](../src/audio/seqProcessNextEvent.c "[[seqProcessNextEvent]]"), … |
| `S_gOverlayState` | 39 | 680 bytes | 0 | 22: [preloadOverlayTextures](../src/loader/overlay/preloadOverlayTextures.c "[[preloadOverlayTextures]]"), [loadOverlayChunks](../src/loader/loadOverlayChunks.c "[[loadOverlayChunks]]"), [loadOverlayImages](../src/loader/overlay/loadOverlayImages.c "[[loadOverlayImages]]"), [releaseOverlayImages](../src/loader/overlay/releaseOverlayImages.c "[[releaseOverlayImages]]"), [relocateOverlayNodes](../src/loader/overlay/relocateOverlayNodes.c "[[relocateOverlayNodes]]"), … |
| `S_initSynthOnce_arg0` | 19 | 76 bytes | 0 | 20: [alSynNew](../src/audio/alSynNew.c "[[alSynNew]]"), [synthBuildCmdList](../src/audio/synthBuildCmdList.c "[[synthBuildCmdList]]"), `__allocParam`, [pushSynthDrvrNode](../src/audio/pushSynthDrvrNode.c "[[pushSynthDrvrNode]]"), `_collectPVoices`, … |
| `S_heapBins` | 9 | 32 bytes | 0 | 18: [initHeapLists](../src/loader/initHeapLists.c "[[initHeapLists]]"), [addHeapRegion](../src/loader/addHeapRegion.c "[[addHeapRegion]]"), [reportHeapBlocks](../src/loader/reportHeapBlocks.c "[[reportHeapBlocks]]"), [dumpHeapBlocks](../src/loader/dumpHeapBlocks.c "[[dumpHeapBlocks]]"), [heapAllocInBlock](../src/loader/heapAllocInBlock.c "[[heapAllocInBlock]]"), … |
| `S_drawGlyphNode_arg0` | 14 | 72 bytes | 0 | 17: [drawGlyphNode](../src/gfx/font/drawGlyphNode.c "[[drawGlyphNode]]"), [drawTintedGlyph](../src/gfx/font/drawTintedGlyph.c "[[drawTintedGlyph]]"), [drawSceneNode](../src/gfx/font/drawSceneNode.c "[[drawSceneNode]]"), [updateFlaggedEntry](../src/loader/updateFlaggedEntry.c "[[updateFlaggedEntry]]"), [visitFlaggedNodes](../src/loader/visitFlaggedNodes.c "[[visitFlaggedNodes]]"), … |
| `S_initResourceTable_ret_C` | 4 | 24 bytes | 0 | 17: [layerSelectNext](../src/gfx/layerSelectNext.c "[[layerSelectNext]]"), [routeResourceMsg](../src/loader/routeResourceMsg.c "[[routeResourceMsg]]"), [resourceDispatch](../src/loader/msg/resourceDispatch.c "[[resourceDispatch]]"), [sendToResourceEntries](../src/loader/msg/sendToResourceEntries.c "[[sendToResourceEntries]]"), [dispatchResourceCommand](../src/loader/table/dispatchResourceCommand.c "[[dispatchResourceCommand]]"), … |
| `S_calcVoiceVolume_arg0` | 17 | 56 bytes | 0 | 15: [seqpRunEventQueue](../src/audio/seq/seqpRunEventQueue.c "[[seqpRunEventQueue]]"), [seqpDispatchMidiEvent](../src/audio/seq/seqpDispatchMidiEvent.c "[[seqpDispatchMidiEvent]]"), [seqpProcessEvents](../src/audio/seq/seqpProcessEvents.c "[[seqpProcessEvents]]"), [seqpHandleMidiEvent](../src/audio/seq/seqpHandleMidiEvent.c "[[seqpHandleMidiEvent]]"), [calcVoiceVolume](../src/audio/seq/calcVoiceVolume.c "[[calcVoiceVolume]]"), … |
| `S_saveSlots` | 11 | 148 bytes | 0 | 14: [queueSaveSlotEvent](../src/loader/queueSaveSlotEvent.c "[[queueSaveSlotEvent]]"), [updateSaveSlotState](../src/loader/pak/updateSaveSlotState.c "[[updateSaveSlotState]]"), [updateControllerSlot](../src/loader/updateControllerSlot.c "[[updateControllerSlot]]"), [updateSaveSlots](../src/loader/updateSaveSlots.c "[[updateSaveSlots]]"), [validateSaveSlot](../src/loader/pak/validateSaveSlot.c "[[validateSaveSlot]]"), … |
| `S_getFaultedThread_ret` | 61 | 432 bytes | 0 | 12: `func_8010A750`, `func_8010ADB4`, `func_8010AF14`, `osDestroyThread`, `osJamMesg`, … |
| `S_screenGrid` | 53 | 388 bytes | 0 | 12: [updateScreenGrid](../src/gfx/updateScreenGrid.c "[[updateScreenGrid]]"), [setScreenGridViMode](../src/gfx/setScreenGridViMode.c "[[setScreenGridViMode]]"), [beginGfxTask](../src/gfx/beginGfxTask.c "[[beginGfxTask]]"), [appendScreenScissorState](../src/gfx/appendScreenScissorState.c "[[appendScreenScissorState]]"), [gfxFillRect](../src/gfx/gfxFillRect.c "[[gfxFillRect]]"), … |
| `S_swayVoiceTemplates` | 41 | 6,968 bytes | 0 | 11: [setSwayVoicePosition](../src/audio/setSwayVoicePosition.c "[[setSwayVoicePosition]]"), [findVoiceBySound](../src/audio/findVoiceBySound.c "[[findVoiceBySound]]"), [swayVoiceFindTemplate](../src/audio/swayVoiceFindTemplate.c "[[swayVoiceFindTemplate]]"), [resetSwayVoice](../src/audio/resetSwayVoice.c "[[resetSwayVoice]]"), [playSoundVoice](../src/audio/playSoundVoice.c "[[playSoundVoice]]"), … |
| `S_sDefaultObject_0` | 60 | 432 bytes | 0 | 10: `func_80300E40`, `func_803014A4`, `func_80301604`, `func_80301790`, [getObjectField4OrDefault](../src/loader/getObjectField4OrDefault.c "[[getObjectField4OrDefault]]"), … |
| `S_blockTemplate` | 35 | 6,518 bytes | 1 | 10: [initRomLoader](../src/loader/initRomLoader.c "[[initRomLoader]]"), [startSystemThreads](../src/loader/startSystemThreads.c "[[startSystemThreads]]"), [pageLoaderLoop](../src/loader/pageLoaderLoop.c "[[pageLoaderLoop]]"), [handleTlbFault](../src/loader/handleTlbFault.c "[[handleTlbFault]]"), [allocTlbSlot](../src/loader/allocTlbSlot.c "[[allocTlbSlot]]"), … |
| `S_sndCalcClampedLevel_arg0` | 14 | 56 bytes | 0 | 10: [initSoundPlayer](../src/audio/initSoundPlayer.c "[[initSoundPlayer]]"), [seqpRunEventQueue](../src/audio/seq/seqpRunEventQueue.c "[[seqpRunEventQueue]]"), [seqpDispatchMidiEvent](../src/audio/seq/seqpDispatchMidiEvent.c "[[seqpDispatchMidiEvent]]"), [initSynthPlayer](../src/audio/seq/initSynthPlayer.c "[[initSynthPlayer]]"), [seqpProcessEvents](../src/audio/seq/seqpProcessEvents.c "[[seqpProcessEvents]]"), … |
| `S_applyInstChanStates_ret` | 9 | 16 bytes | 0 | 10: [seqpRunEventQueue](../src/audio/seq/seqpRunEventQueue.c "[[seqpRunEventQueue]]"), [seqpDispatchMidiEvent](../src/audio/seq/seqpDispatchMidiEvent.c "[[seqpDispatchMidiEvent]]"), [seqpProcessEvents](../src/audio/seq/seqpProcessEvents.c "[[seqpProcessEvents]]"), [seqpHandleMidiEvent](../src/audio/seq/seqpHandleMidiEvent.c "[[seqpHandleMidiEvent]]"), [findRangeEntry](../src/audio/findRangeEntry.c "[[findRangeEntry]]"), … |
| `S_renderModeFlags` | 5 | 20 bytes | 0 | 10: [drawBillboardQuad](../src/gfx/drawBillboardQuad.c "[[drawBillboardQuad]]"), [drawClippedScreenQuad](../src/gfx/drawClippedScreenQuad.c "[[drawClippedScreenQuad]]"), [setRenderMode](../src/gfx/setRenderMode.c "[[setRenderMode]]"), [emitRenderMode](../src/gfx/emitRenderMode.c "[[emitRenderMode]]"), [drawPolyVertexBatch](../src/gfx/drawPolyVertexBatch.c "[[drawPolyVertexBatch]]"), … |
| `S_swayState` | 17 | 7,268 bytes | 0 | 9: [playSwayTrackGroup](../src/audio/playSwayTrackGroup.c "[[playSwayTrackGroup]]"), [startSwayGroup](../src/audio/startSwayGroup.c "[[startSwayGroup]]"), [updateSwayVoice](../src/audio/updateSwayVoice.c "[[updateSwayVoice]]"), [setSwayVoicePosition](../src/audio/setSwayVoicePosition.c "[[setSwayVoicePosition]]"), [startSwayVoice](../src/audio/startSwayVoice.c "[[startSwayVoice]]"), … |
| `S_pixelFormatTable` | 12 | 52 bytes | 0 | 9: [findPixelFormatIndex](../src/gfx/findPixelFormatIndex.c "[[findPixelFormatIndex]]"), [packPixelFields](../src/gfx/packPixelFields.c "[[packPixelFields]]"), [loadPairedDescriptors](../src/loader/loadPairedDescriptors.c "[[loadPairedDescriptors]]"), [getPixelFormatWord](../src/gfx/getPixelFormatWord.c "[[getPixelFormatWord]]"), [getPixelFormatValue](../src/gfx/getPixelFormatValue.c "[[getPixelFormatValue]]"), … |
| `S_D_800C42F8` | 11 | 48 bytes | 0 | 9: `osViBlack`, `__osViInit`, [getViFrameCount](../src/loader/getViFrameCount.c "[[getViFrameCount]]"), `osViSetEvent`, `osViSwapBuffer`, … |
| `S_pifRxBuf` | 8 | 64 bytes | 2 | 9: [readControllerPakBlock](../src/loader/readControllerPakBlock.c "[[readControllerPakBlock]]"), [contPakReadBlock](../src/loader/contPakReadBlock.c "[[contPakReadBlock]]"), `__osContRamRead`, `__osPackRamReadData`, `__osContRamWrite`, … |
| `S_freeOverlaySlot_ret` | 8 | 1,168 bytes | 0 | 9: [queueTextNode](../src/gfx/font/queueTextNode.c "[[queueTextNode]]"), [measureTextWidth](../src/gfx/font/measureTextWidth.c "[[measureTextWidth]]"), [freeOverlaySlot](../src/loader/freeOverlaySlot.c "[[freeOverlaySlot]]"), [getGlyphByte9](../src/gfx/font/getGlyphByte9.c "[[getGlyphByte9]]"), [getGlyphByteA](../src/gfx/font/getGlyphByteA.c "[[getGlyphByteA]]"), … |
| `S_releaseResourceEntry_ret` | 2 | 6 bytes | 0 | 9: [preloadOverlayTextures](../src/loader/overlay/preloadOverlayTextures.c "[[preloadOverlayTextures]]"), [loadOverlayFile](../src/loader/overlay/loadOverlayFile.c "[[loadOverlayFile]]"), [unloadOverlayState](../src/loader/unloadOverlayState.c "[[unloadOverlayState]]"), [sweepOverlayCache](../src/loader/overlay/sweepOverlayCache.c "[[sweepOverlayCache]]"), [loadOverlayTexture](../src/loader/overlay/loadOverlayTexture.c "[[loadOverlayTexture]]"), … |
| `S_D_800D61D0` | 43 | 64 bytes | 8 | 8: [gfxSetupLights](../src/gfx/gfxSetupLights.c "[[gfxSetupLights]]"), [setScreenViewport](../src/gfx/setScreenViewport.c "[[setScreenViewport]]"), [buildVertexBatch](../src/gfx/buildVertexBatch.c "[[buildVertexBatch]]"), [drawBillboardQuad](../src/gfx/drawBillboardQuad.c "[[drawBillboardQuad]]"), [drawPolyVertexBatch](../src/gfx/drawPolyVertexBatch.c "[[drawPolyVertexBatch]]"), … |
| `S_debugViewport` | 20 | 456 bytes | 0 | 8: [initScreenGrid](../src/gfx/initScreenGrid.c "[[initScreenGrid]]"), [setScreenViewport](../src/gfx/setScreenViewport.c "[[setScreenViewport]]"), [setScreenRectAndViewport](../src/gfx/setScreenRectAndViewport.c "[[setScreenRectAndViewport]]"), [fillScreenRegion](../src/gfx/fillScreenRegion.c "[[fillScreenRegion]]"), [setViewportForMode](../src/gfx/setViewportForMode.c "[[setViewportForMode]]"), … |
| `S_sndPlayer` | 19 | 7,050 bytes | 0 | 8: [allocSoundVoice](../src/audio/allocSoundVoice.c "[[allocSoundVoice]]"), `alSndpSetPitch`, [updateSwayVoice](../src/audio/updateSwayVoice.c "[[updateSwayVoice]]"), `alSndpSetFXMix`, [updateVoiceEnvelope](../src/audio/updateVoiceEnvelope.c "[[updateVoiceEnvelope]]"), … |
| `S_gfxTaskQueues` | 11 | 644 bytes | 0 | 8: [initGfxTaskSystem](../src/gfx/initGfxTaskSystem.c "[[initGfxTaskSystem]]"), [finishGfxTask](../src/gfx/finishGfxTask.c "[[finishGfxTask]]"), [gfxRunTaskQueue](../src/gfx/gfxRunTaskQueue.c "[[gfxRunTaskQueue]]"), [gfxDispatchTasks](../src/gfx/gfxDispatchTasks.c "[[gfxDispatchTasks]]"), [gfxTaskQueuePush](../src/gfx/gfxTaskQueuePush.c "[[gfxTaskQueuePush]]"), … |
| `S_setMsgHook_ret` | 10 | 3,453 bytes | 2 | 8: [handleResourceMsg](../src/loader/handleResourceMsg.c "[[handleResourceMsg]]"), [handleToggleResourceMsg](../src/loader/msg/handleToggleResourceMsg.c "[[handleToggleResourceMsg]]"), [handleNoteMsg](../src/loader/msg/handleNoteMsg.c "[[handleNoteMsg]]"), [applyObjEvent](../src/loader/msg/applyObjEvent.c "[[applyObjEvent]]"), [handleFadeMsg](../src/loader/msg/handleFadeMsg.c "[[handleFadeMsg]]"), … |
| `S_gOverlayState_260` | 9 | 28 bytes | 0 | 8: [preloadOverlayTextures](../src/loader/overlay/preloadOverlayTextures.c "[[preloadOverlayTextures]]"), [loadOverlayFile](../src/loader/overlay/loadOverlayFile.c "[[loadOverlayFile]]"), [unloadOverlayState](../src/loader/unloadOverlayState.c "[[unloadOverlayState]]"), [sweepOverlayCache](../src/loader/overlay/sweepOverlayCache.c "[[sweepOverlayCache]]"), [loadOverlayTexture](../src/loader/overlay/loadOverlayTexture.c "[[loadOverlayTexture]]"), … |
| `S_gOverlayState_278` | 14 | 1,178 bytes | 0 | 7: [loadOverlayImages](../src/loader/overlay/loadOverlayImages.c "[[loadOverlayImages]]"), [releaseOverlayImages](../src/loader/overlay/releaseOverlayImages.c "[[releaseOverlayImages]]"), [loadOverlayFile](../src/loader/overlay/loadOverlayFile.c "[[loadOverlayFile]]"), [unloadOverlayState](../src/loader/unloadOverlayState.c "[[unloadOverlayState]]"), [sweepOverlayCache](../src/loader/overlay/sweepOverlayCache.c "[[sweepOverlayCache]]"), … |
| `S_getPixelFormatWord_arg0` | 9 | 28 bytes | 0 | 7: [getPixelFormatWord](../src/gfx/getPixelFormatWord.c "[[getPixelFormatWord]]"), [isPixelFormatFlagSet](../src/gfx/isPixelFormatFlagSet.c "[[isPixelFormatFlagSet]]"), [setGlyphImage](../src/gfx/font/setGlyphImage.c "[[setGlyphImage]]"), [loadGlyphTexture](../src/gfx/font/loadGlyphTexture.c "[[loadGlyphTexture]]"), [drawGlyphStrips](../src/gfx/font/drawGlyphStrips.c "[[drawGlyphStrips]]"), … |
| `S_sndVoices` | 16 | 7,058 bytes | 0 | 6: [findFreeMusicVoice](../src/audio/findFreeMusicVoice.c "[[findFreeMusicVoice]]"), [refreshSoundVoiceParams](../src/audio/refreshSoundVoiceParams.c "[[refreshSoundVoiceParams]]"), [stopSoundsById](../src/audio/stopSoundsById.c "[[stopSoundsById]]"), [stopSoundVoices](../src/audio/stopSoundVoices.c "[[stopSoundVoices]]"), [updateSoundVoices](../src/audio/updateSoundVoices.c "[[updateSoundVoices]]"), … |
| `S_spawnTrackEntry_arg0` | 10 | 32 bytes | 0 | 6: [spawnTrackEntry](../src/gfx/spawnTrackEntry.c "[[spawnTrackEntry]]"), [playSwaySound](../src/audio/playSwaySound.c "[[playSwaySound]]"), [playSwayActorSound](../src/audio/playSwayActorSound.c "[[playSwayActorSound]]"), [updateTrack](../src/gfx/updateTrack.c "[[updateTrack]]"), [initSwayTrack](../src/audio/initSwayTrack.c "[[initSwayTrack]]"), … |
| `S_handleResourceMsg_arg0` | 8 | 20 bytes | 0 | 6: [handleResourceMsg](../src/loader/handleResourceMsg.c "[[handleResourceMsg]]"), [handleToggleResourceMsg](../src/loader/msg/handleToggleResourceMsg.c "[[handleToggleResourceMsg]]"), [handleNoteMsg](../src/loader/msg/handleNoteMsg.c "[[handleNoteMsg]]"), [applyObjEvent](../src/loader/msg/applyObjEvent.c "[[applyObjEvent]]"), [handleFadeMsg](../src/loader/msg/handleFadeMsg.c "[[handleFadeMsg]]"), … |
| `S_validateSaveSlot_arg0` | 7 | 56 bytes | 1 | 6: [validateSaveSlot](../src/loader/pak/validateSaveSlot.c "[[validateSaveSlot]]"), [readSaveEntry](../src/loader/readSaveEntry.c "[[readSaveEntry]]"), [refreshSaveSlotStatus](../src/loader/refreshSaveSlotStatus.c "[[refreshSaveSlotStatus]]"), [initFileSlot](../src/loader/initFileSlot.c "[[initFileSlot]]"), [checkSaveSlot](../src/loader/checkSaveSlot.c "[[checkSaveSlot]]"), … |
| `S_bindPageToSlot_arg1` | 6 | 16 bytes | 0 | 6: [pageLoaderLoop](../src/loader/pageLoaderLoop.c "[[pageLoaderLoop]]"), [bindPageToSlot](../src/loader/heap/bindPageToSlot.c "[[bindPageToSlot]]"), [updateSlotStats](../src/loader/updateSlotStats.c "[[updateSlotStats]]"), [lruAppend](../src/loader/lruAppend.c "[[lruAppend]]"), [listPushFront](../src/util/listPushFront.c "[[listPushFront]]"), … |
| `S_gOverlayState_274` | 5 | 32 bytes | 0 | 6: [loadOverlayImages](../src/loader/overlay/loadOverlayImages.c "[[loadOverlayImages]]"), [releaseOverlayImages](../src/loader/overlay/releaseOverlayImages.c "[[releaseOverlayImages]]"), [loadOverlayFile](../src/loader/overlay/loadOverlayFile.c "[[loadOverlayFile]]"), [sweepOverlayCache](../src/loader/overlay/sweepOverlayCache.c "[[sweepOverlayCache]]"), [getFontGlyph](../src/gfx/font/getFontGlyph.c "[[getFontGlyph]]"), … |
| `S_func_8010BB80_arg0` | 18 | 96 bytes | 0 | 5: `func_8010B4F0`, `func_8010B9FC`, `func_8010BB80`, [piReadDeviceWord](../src/loader/piReadDeviceWord.c "[[piReadDeviceWord]]"), [startPiAccess](../src/loader/startPiAccess.c "[[startPiAccess]]") |
| `S_func_80301FC0_arg0` | 18 | 96 bytes | 0 | 5: `func_80301930`, `func_80301E3C`, `func_80301FC0`, [osEPiRawReadIo](../src/loader/osEPiRawReadIo.c "[[osEPiRawReadIo]]"), [piAccessDevice](../src/loader/piAccessDevice.c "[[piAccessDevice]]") |
| `S_synAllocVoice_arg1` | 13 | 48 bytes | 0 | 5: [handleSndVoiceEvent](../src/audio/handleSndVoiceEvent.c "[[handleSndVoiceEvent]]"), [synAllocVoice](../src/audio/synAllocVoice.c "[[synAllocVoice]]"), [queueStartVoiceEvent](../src/audio/queueStartVoiceEvent.c "[[queueStartVoiceEvent]]"), [synSetVoiceParam](../src/audio/synSetVoiceParam.c "[[synSetVoiceParam]]"), [synSetVoicePan](../src/audio/synSetVoicePan.c "[[synSetVoicePan]]") |
| `S_updateListWindow_arg0` | 10 | 82 bytes | 0 | 5: [updateListWindow](../src/gfx/updateListWindow.c "[[updateListWindow]]"), [listClampSelection](../src/loader/listClampSelection.c "[[listClampSelection]]"), [advanceListCursor](../src/loader/advanceListCursor.c "[[advanceListCursor]]"), [retreatListCursor](../src/loader/retreatListCursor.c "[[retreatListCursor]]"), [listAdvanceCursor](../src/loader/listAdvanceCursor.c "[[listAdvanceCursor]]") |
| `S_updateFrameStats_arg0` | 7 | 88 bytes | 0 | 5: [finishGfxTask](../src/gfx/finishGfxTask.c "[[finishGfxTask]]"), [updateFrameStats](../src/loader/updateFrameStats.c "[[updateFrameStats]]"), [gfxDispatchTasks](../src/gfx/gfxDispatchTasks.c "[[gfxDispatchTasks]]"), [signalGfxTaskWaiters](../src/gfx/signalGfxTaskWaiters.c "[[signalGfxTaskWaiters]]"), [retireGfxFrame](../src/gfx/retireGfxFrame.c "[[retireGfxFrame]]") |
| `S_findPageEntry_ret` | 7 | 24 bytes | 0 | 5: [bindPageRange](../src/loader/bindPageRange.c "[[bindPageRange]]"), [createPageTable](../src/loader/createPageTable.c "[[createPageTable]]"), [releasePageEntry](../src/loader/releasePageEntry.c "[[releasePageEntry]]"), [handleTlbFault](../src/loader/handleTlbFault.c "[[handleTlbFault]]"), [reclaimSlot](../src/loader/reclaimSlot.c "[[reclaimSlot]]") |
| `S_slotTable` | 6 | 48 bytes | 0 | 5: [initScreenGrid](../src/gfx/initScreenGrid.c "[[initScreenGrid]]"), [storeInFirstNonZeroSlot](../src/loader/table/storeInFirstNonZeroSlot.c "[[storeInFirstNonZeroSlot]]"), [getActiveSlotValue](../src/gfx/getActiveSlotValue.c "[[getActiveSlotValue]]"), [setGfxUcodeFromSlot](../src/gfx/setGfxUcodeFromSlot.c "[[setGfxUcodeFromSlot]]"), [setActiveView](../src/gfx/setActiveView.c "[[setActiveView]]") |
| `S_D_800BF4C0` | 3 | 12 bytes | 0 | 5: [initMemoryPools](../src/loader/initMemoryPools.c "[[initMemoryPools]]"), [initPoolTableDescriptor](../src/loader/heap/initPoolTableDescriptor.c "[[initPoolTableDescriptor]]"), [initScreenGridState](../src/gfx/initScreenGridState.c "[[initScreenGridState]]"), [bootThreadEntry](../src/loader/bootThreadEntry.c "[[bootThreadEntry]]"), [resetHeapsAndGfx](../src/loader/resetHeapsAndGfx.c "[[resetHeapsAndGfx]]") |
| `S_pixelWriteValue` | 3 | 4 bytes | 0 | 5: [pixelWritePacked](../src/gfx/pixelWritePacked.c "[[pixelWritePacked]]"), [writePixelWordBytes](../src/gfx/writePixelWordBytes.c "[[writePixelWordBytes]]"), [writePixelAtIndex](../src/loader/writePixelAtIndex.c "[[writePixelAtIndex]]"), [flushPixelWrite](../src/loader/flushPixelWrite.c "[[flushPixelWrite]]"), [writePixel24](../src/gfx/writePixel24.c "[[writePixel24]]") |
| `S_audioQueueStats` | 3 | 12 bytes | 0 | 5: [resetAudioBufferCursors](../src/audio/resetAudioBufferCursors.c "[[resetAudioBufferCursors]]"), [audioAccountRead](../src/audio/audioAccountRead.c "[[audioAccountRead]]"), [audioConsumeNextBlock](../src/audio/audioConsumeNextBlock.c "[[audioConsumeNextBlock]]"), [audioAccountBytes](../src/audio/audioAccountBytes.c "[[audioAccountBytes]]"), [audioStatsReplicateValue](../src/audio/audioStatsReplicateValue.c "[[audioStatsReplicateValue]]") |
| `S_releaseResourceRef_ret` | 3 | 12 bytes | 0 | 5: [loadOverlayChunks](../src/loader/loadOverlayChunks.c "[[loadOverlayChunks]]"), [loadOverlayFile](../src/loader/overlay/loadOverlayFile.c "[[loadOverlayFile]]"), [acquireOverlayEntry](../src/loader/acquireOverlayEntry.c "[[acquireOverlayEntry]]"), [releaseResourceRef](../src/loader/releaseResourceRef.c "[[releaseResourceRef]]"), [releaseOverlayRecords](../src/loader/releaseOverlayRecords.c "[[releaseOverlayRecords]]") |
| `S_gridBufs` | 2 | 8 bytes | 0 | 5: [initGridBuffers](../src/gfx/initGridBuffers.c "[[initGridBuffers]]"), [swapAndClearGrid](../src/audio/swapAndClearGrid.c "[[swapAndClearGrid]]"), [redrawConsoleGrid](../src/gfx/console/redrawConsoleGrid.c "[[redrawConsoleGrid]]"), [drawGridString](../src/gfx/drawGridString.c "[[drawGridString]]"), [releaseGridBuffers](../src/gfx/releaseGridBuffers.c "[[releaseGridBuffers]]") |
| `S___setInstChanState_arg1` | 14 | 20 bytes | 0 | 4: [seqpDispatchMidiEvent](../src/audio/seq/seqpDispatchMidiEvent.c "[[seqpDispatchMidiEvent]]"), [seqpHandleMidiEvent](../src/audio/seq/seqpHandleMidiEvent.c "[[seqpHandleMidiEvent]]"), [findRangeEntry](../src/audio/findRangeEntry.c "[[findRangeEntry]]"), `__setInstChanState` |
| `S_gfxViMode` | 13 | 60 bytes | 0 | 4: `__osViInit`, [viSwapContext](../src/gfx/viSwapContext.c "[[viSwapContext]]"), `osViSetMode`, `osViSetSpecialFeatures` |
| `S_pushSynthDrvrNode_arg0` | 11 | 28 bytes | 0 | 4: [alSynNew](../src/audio/alSynNew.c "[[alSynNew]]"), `__allocParam`, [pushSynthDrvrNode](../src/audio/pushSynthDrvrNode.c "[[pushSynthDrvrNode]]"), [envMixerProcessEvents](../src/audio/envMixerProcessEvents.c "[[envMixerProcessEvents]]") |
| `S_musicSeqInitTracks_arg0` | 11 | 188 bytes | 0 | 4: [musicSeqInitTracks](../src/audio/musicSeqInitTracks.c "[[musicSeqInitTracks]]"), [seqNextEvent](../src/audio/seqNextEvent.c "[[seqNextEvent]]"), [seqReadEvent](../src/audio/seqReadEvent.c "[[seqReadEvent]]"), [seqReadTrackByte](../src/audio/seqReadTrackByte.c "[[seqReadTrackByte]]") |
| `S_initTextureSlot_arg0` | 9 | 32 bytes | 0 | 4: [initTextureSlot](../src/loader/initTextureSlot.c "[[initTextureSlot]]"), [freeImageDesc](../src/gfx/freeImageDesc.c "[[freeImageDesc]]"), [getSecondaryBufferSize](../src/gfx/getSecondaryBufferSize.c "[[getSecondaryBufferSize]]"), [getPrimaryBufferSize](../src/gfx/getPrimaryBufferSize.c "[[getPrimaryBufferSize]]") |
| `S___osInsertTimer_arg0` | 8 | 32 bytes | 0 | 4: `__osTimerServicesInit`, `__osTimerInterrupt`, `__osInsertTimer`, `osSetTimer` |
| `S_reverbProcess_arg0` | 6 | 37 bytes | 0 | 4: [reverbProcess](../src/audio/reverbProcess.c "[[reverbProcess]]"), [reverbApplyDelay](../src/audio/reverbApplyDelay.c "[[reverbApplyDelay]]"), [reverbLoadBuffer](../src/audio/reverbLoadBuffer.c "[[reverbLoadBuffer]]"), [reverbSaveBuffer](../src/audio/reverbSaveBuffer.c "[[reverbSaveBuffer]]") |
| `S_textBatch` | 6 | 24 bytes | 0 | 4: [flushTextBatch](../src/gfx/font/flushTextBatch.c "[[flushTextBatch]]"), [drawGlyphNode](../src/gfx/font/drawGlyphNode.c "[[drawGlyphNode]]"), [drawTintedGlyph](../src/gfx/font/drawTintedGlyph.c "[[drawTintedGlyph]]"), [queueTextNode](../src/gfx/font/queueTextNode.c "[[queueTextNode]]") |
| `S_D_800CEB80` | 4 | 16 bytes | 0 | 4: [applyChannelEvent](../src/audio/applyChannelEvent.c "[[applyChannelEvent]]"), [initSoundThread](../src/audio/initSoundThread.c "[[initSoundThread]]"), [testFlagBit](../src/util/testFlagBit.c "[[testFlagBit]]"), [clearBuffer16](../src/audio/clearBuffer16.c "[[clearBuffer16]]") |
| `S_dpCounterValues` | 4 | 16 bytes | 0 | 4: [finishGfxTask](../src/gfx/finishGfxTask.c "[[finishGfxTask]]"), [updateFrameStats](../src/loader/updateFrameStats.c "[[updateFrameStats]]"), [gfxRunTaskQueue](../src/gfx/gfxRunTaskQueue.c "[[gfxRunTaskQueue]]"), `osDpGetCounters` |
| `S_textDefaultClip` | 4 | 16 bytes | 0 | 4: [flushTextBatch](../src/gfx/font/flushTextBatch.c "[[flushTextBatch]]"), [queueTextNode](../src/gfx/font/queueTextNode.c "[[queueTextNode]]"), [resetTextDefaultClip](../src/gfx/font/resetTextDefaultClip.c "[[resetTextDefaultClip]]"), [setTextClipBounds](../src/gfx/font/setTextClipBounds.c "[[setTextClipBounds]]") |
| `S_audioReadStats` | 3 | 12 bytes | 0 | 4: [resetAudioBufferCursors](../src/audio/resetAudioBufferCursors.c "[[resetAudioBufferCursors]]"), [audioAccountRead](../src/audio/audioAccountRead.c "[[audioAccountRead]]"), [audioConsumeNextBlock](../src/audio/audioConsumeNextBlock.c "[[audioConsumeNextBlock]]"), [audioStatsReplicateValue](../src/audio/audioStatsReplicateValue.c "[[audioStatsReplicateValue]]") |
| `S_drawGlyphNode_arg0_44` | 3 | 48 bytes | 0 | 4: [layerSelectNext](../src/gfx/layerSelectNext.c "[[layerSelectNext]]"), [resourceFlushPending](../src/gfx/resourceFlushPending.c "[[resourceFlushPending]]"), [activateResourceId](../src/loader/table/activateResourceId.c "[[activateResourceId]]"), [layerSelectNode](../src/loader/layerSelectNode.c "[[layerSelectNode]]") |
| `S_viTimeAccum` | 2 | 8 bytes | 0 | 4: `osGetTime`, `__osTimerServicesInit`, [initViTimeState](../src/loader/initViTimeState.c "[[initViTimeState]]"), [viMgrMain](../src/loader/viMgrMain.c "[[viMgrMain]]") |
| `S_audioBuffers` | 2 | 8 bytes | 0 | 4: [resetAudioBufferCursors](../src/audio/resetAudioBufferCursors.c "[[resetAudioBufferCursors]]"), [initAudioBuffers](../src/audio/initAudioBuffers.c "[[initAudioBuffers]]"), [freeAudioBuffers](../src/audio/freeAudioBuffers.c "[[freeAudioBuffers]]"), [flipAudioBuffers](../src/audio/flipAudioBuffers.c "[[flipAudioBuffers]]") |
| `S_gridHalfBufs` | 2 | 8 bytes | 0 | 4: [initGridBuffers](../src/gfx/initGridBuffers.c "[[initGridBuffers]]"), [swapAndClearGrid](../src/audio/swapAndClearGrid.c "[[swapAndClearGrid]]"), [redrawConsoleGrid](../src/gfx/console/redrawConsoleGrid.c "[[redrawConsoleGrid]]"), [releaseGridBuffers](../src/gfx/releaseGridBuffers.c "[[releaseGridBuffers]]") |
| `S_sndCurrentVoice` | 2 | 4 bytes | 0 | 4: [updateSoundRequests](../src/audio/updateSoundRequests.c "[[updateSoundRequests]]"), [requestSoundPlay](../src/audio/requestSoundPlay.c "[[requestSoundPlay]]"), [soundMuteAll](../src/audio/soundMuteAll.c "[[soundMuteAll]]"), [setSoundVolume](../src/audio/setSoundVolume.c "[[setSoundVolume]]") |
| `S_type3613` | 2 | 10 bytes | 0 | 4: [releaseOverlayImages](../src/loader/overlay/releaseOverlayImages.c "[[releaseOverlayImages]]"), [sweepOverlayCache](../src/loader/overlay/sweepOverlayCache.c "[[sweepOverlayCache]]"), [getFontGlyph](../src/gfx/font/getFontGlyph.c "[[getFontGlyph]]"), [freeOverlaySlot](../src/loader/freeOverlaySlot.c "[[freeOverlaySlot]]") |
| `S_updateCameraFrustumPlanes_arg0` | 31 | 456 bytes | 0 | 3: [updateCameraFrustumPlanes](../src/gfx/updateCameraFrustumPlanes.c "[[updateCameraFrustumPlanes]]"), [isPointVisible](../src/gfx/isPointVisible.c "[[isPointVisible]]"), [boxContainsOrClip](../src/gfx/boxContainsOrClip.c "[[boxContainsOrClip]]") |
| `S_D_80305238` | 18 | 304 bytes | 0 | 3: `func_80301790`, `func_80302530`, `func_80303530` |
| `S_reverbApplyDelay_arg1` | 11 | 40 bytes | 0 | 3: [reverbProcess](../src/audio/reverbProcess.c "[[reverbProcess]]"), [reverbApplyDelay](../src/audio/reverbApplyDelay.c "[[reverbApplyDelay]]"), [reverbSweepOffset](../src/audio/reverbSweepOffset.c "[[reverbSweepOffset]]") |
| `S_bindPageRange_arg0` | 10 | 36 bytes | 0 | 3: [bindPageRange](../src/loader/bindPageRange.c "[[bindPageRange]]"), [openFileEntry](../src/loader/openFileEntry.c "[[openFileEntry]]"), [dataStreamRead](../src/loader/rom/dataStreamRead.c "[[dataStreamRead]]") |
| `S_frameTimeSamples` | 8 | 64 bytes | 0 | 3: [audioResetFrameTimes](../src/audio/audioResetFrameTimes.c "[[audioResetFrameTimes]]"), [audioRecordFrameTime](../src/audio/audioRecordFrameTime.c "[[audioRecordFrameTime]]"), [getFrameRateEstimate](../src/loader/getFrameRateEstimate.c "[[getFrameRateEstimate]]") |
| `S_readMidiHeader_arg0` | 8 | 28 bytes | 0 | 3: [readMidiHeader](../src/audio/readMidiHeader.c "[[readMidiHeader]]"), [readBe16](../src/audio/seq/readBe16.c "[[readBe16]]"), [readBe32](../src/util/readBe32.c "[[readBe32]]") |
| `S_gLightingState` | 7 | 28 bytes | 0 | 3: [initScreenGrid](../src/gfx/initScreenGrid.c "[[initScreenGrid]]"), [gfxSetupLights](../src/gfx/gfxSetupLights.c "[[gfxSetupLights]]"), [saveStateSnapshot](../src/loader/saveStateSnapshot.c "[[saveStateSnapshot]]") |
| `S_pageMsgQueue` | 7 | 28 bytes | 0 | 3: [createPageTable](../src/loader/createPageTable.c "[[createPageTable]]"), [releasePageEntry](../src/loader/releasePageEntry.c "[[releasePageEntry]]"), [servicePageFault](../src/loader/servicePageFault.c "[[servicePageFault]]") |
| `S_gMemRegions` | 6 | 204 bytes | 0 | 3: [initTlbMemRegions](../src/loader/initTlbMemRegions.c "[[initTlbMemRegions]]"), [transferCartBlock](../src/loader/transferCartBlock.c "[[transferCartBlock]]"), [initMemoryRegions](../src/loader/initMemoryRegions.c "[[initMemoryRegions]]") |
| `S_findPrevTreeNodeById_arg0` | 6 | 24 bytes | 0 | 3: [findPrevTreeNodeById](../src/loader/findPrevTreeNodeById.c "[[findPrevTreeNodeById]]"), [insertTreeNodeBefore](../src/loader/insertTreeNodeBefore.c "[[insertTreeNodeBefore]]"), [replaceTreeNode](../src/loader/replaceTreeNode.c "[[replaceTreeNode]]") |
| `S_D_803063E8` | 6 | 24 bytes | 0 | 3: [osCreateMesgQueue](../src/loader/osCreateMesgQueue.c "[[osCreateMesgQueue]]"), `piQueueReceive`, `piQueueSend` |
| `S_gPoolSlotMap` | 5 | 40 bytes | 0 | 3: [initMemoryPools](../src/loader/initMemoryPools.c "[[initMemoryPools]]"), [initScreenGridState](../src/gfx/initScreenGridState.c "[[initScreenGridState]]"), [resetHeapsAndGfx](../src/loader/resetHeapsAndGfx.c "[[resetHeapsAndGfx]]") |
| `S_alSaveNew_arg0` | 5 | 28 bytes | 0 | 3: [synthBuildCmdList](../src/audio/synthBuildCmdList.c "[[synthBuildCmdList]]"), `alSaveNew`, [setSynthField](../src/audio/setSynthField.c "[[setSynthField]]") |
| `S_saveSlots_90` | 5 | 15 bytes | 0 | 3: [readSaveEntry](../src/loader/readSaveEntry.c "[[readSaveEntry]]"), [refreshSaveSlotStatus](../src/loader/refreshSaveSlotStatus.c "[[refreshSaveSlotStatus]]"), [checkSaveSlot](../src/loader/checkSaveSlot.c "[[checkSaveSlot]]") |
| `S_emitTextureLoadCommands_arg0` | 5 | 28 bytes | 0 | 3: [spriteEmitRenderState](../src/gfx/spriteEmitRenderState.c "[[spriteEmitRenderState]]"), [emitTextureLoadCommands](../src/gfx/emitTextureLoadCommands.c "[[emitTextureLoadCommands]]"), [setTextureTile](../src/gfx/setTextureTile.c "[[setTextureTile]]") |
| `S_loadPairedDescriptors_arg0` | 4 | 28 bytes | 0 | 3: [loadPairedDescriptors](../src/loader/loadPairedDescriptors.c "[[loadPairedDescriptors]]"), [pixelWritePacked](../src/gfx/pixelWritePacked.c "[[pixelWritePacked]]"), [setNibbleCursor](../src/gfx/setNibbleCursor.c "[[setNibbleCursor]]") |
| `S_loadPairedDescriptors_arg1` | 4 | 28 bytes | 0 | 3: [loadPairedDescriptors](../src/loader/loadPairedDescriptors.c "[[loadPairedDescriptors]]"), [texelFetchRgba](../src/gfx/texelFetchRgba.c "[[texelFetchRgba]]"), [getPackedNibbleAt](../src/gfx/getPackedNibbleAt.c "[[getPackedNibbleAt]]") |
| `S_D_8000031C` | 4 | 80 bytes | 0 | 3: [initRomLoader](../src/loader/initRomLoader.c "[[initRomLoader]]"), [initFileSystem](../src/loader/initFileSystem.c "[[initFileSystem]]"), [bootGameCode](../src/loader/bootGameCode.c "[[bootGameCode]]") |
| `S_sndCalcClampedLevel_arg0_20` | 4 | 13 bytes | 0 | 3: [seqpDispatchMidiEvent](../src/audio/seq/seqpDispatchMidiEvent.c "[[seqpDispatchMidiEvent]]"), [seqpHandleMidiEvent](../src/audio/seq/seqpHandleMidiEvent.c "[[seqpHandleMidiEvent]]"), [sndCalcClampedLevel](../src/audio/sndCalcClampedLevel.c "[[sndCalcClampedLevel]]") |
| `S_findFileEntry_ret` | 4 | 36 bytes | 0 | 3: [openFileEntry](../src/loader/openFileEntry.c "[[openFileEntry]]"), [findFileEntry](../src/loader/findFileEntry.c "[[findFileEntry]]"), [buildFileTree](../src/loader/rom/buildFileTree.c "[[buildFileTree]]") |
| `S_spriteStep_arg0` | 4 | 80 bytes | 0 | 3: [spriteStep](../src/gfx/spriteStep.cpp "[[spriteStep]]"), [drawObjectParts](../src/gfx/drawObjectParts.c "[[drawObjectParts]]"), [spriteGroupStep](../src/gfx/spriteGroupStep.c "[[spriteGroupStep]]") |
| `S_D_800C0524` | 3 | 12 bytes | 0 | 3: [resetAudioBufferCursors](../src/audio/resetAudioBufferCursors.c "[[resetAudioBufferCursors]]"), [audioAccountBytes](../src/audio/audioAccountBytes.c "[[audioAccountBytes]]"), [audioStatsReplicateValue](../src/audio/audioStatsReplicateValue.c "[[audioStatsReplicateValue]]") |
| `S_pageEntryList` | 3 | 8 bytes | 0 | 3: [findPageEntry](../src/loader/heap/findPageEntry.c "[[findPageEntry]]"), [createPageTable](../src/loader/createPageTable.c "[[createPageTable]]"), [releasePageEntry](../src/loader/releasePageEntry.c "[[releasePageEntry]]") |
| `S_pageSlotTable` | 3 | 12 bytes | 0 | 3: [initRomLoader](../src/loader/initRomLoader.c "[[initRomLoader]]"), [releasePageEntry](../src/loader/releasePageEntry.c "[[releasePageEntry]]"), [releaseSlotMapping](../src/loader/releaseSlotMapping.c "[[releaseSlotMapping]]") |
| `S_D_800D5AB0` | 3 | 16 bytes | 0 | 3: [audioThreadMain](../src/audio/audioThreadMain.c "[[audioThreadMain]]"), [audioFrameUpdate](../src/audio/audioFrameUpdate.c "[[audioFrameUpdate]]"), [loadAdpcmBook](../src/audio/loadAdpcmBook.c "[[loadAdpcmBook]]") |
| `S_dmaBufState` | 3 | 12 bytes | 0 | 3: [amDmaGetBuffer](../src/audio/amDmaGetBuffer.c "[[amDmaGetBuffer]]"), [reclaimDmaBuffers](../src/audio/reclaimDmaBuffers.c "[[reclaimDmaBuffers]]"), [initDmaBufState](../src/loader/pi/initDmaBufState.c "[[initDmaBufState]]") |
| `S_fileRootDir` | 3 | 36 bytes | 0 | 3: [findFileEntry](../src/loader/findFileEntry.c "[[findFileEntry]]"), [buildFileTree](../src/loader/rom/buildFileTree.c "[[buildFileTree]]"), [freeAllFiles](../src/loader/heap/freeAllFiles.c "[[freeAllFiles]]") |
| `S_freeFileList_arg0` | 3 | 36 bytes | 0 | 3: [findFileEntry](../src/loader/findFileEntry.c "[[findFileEntry]]"), [buildFileTree](../src/loader/rom/buildFileTree.c "[[buildFileTree]]"), [freeFileList](../src/loader/heap/freeFileList.c "[[freeFileList]]") |
| `S_renderOffset` | 3 | 12 bytes | 0 | 3: [objAddPosition](../src/math/objAddPosition.c "[[objAddPosition]]"), [drawBillboardQuad](../src/gfx/drawBillboardQuad.c "[[drawBillboardQuad]]"), [emitRenderMode](../src/gfx/emitRenderMode.c "[[emitRenderMode]]") |
| `S_contPadRecs` | 2 | 4 bytes | 0 | 3: [updateSaveSlotState](../src/loader/pak/updateSaveSlotState.c "[[updateSaveSlotState]]"), [updateControllerSlot](../src/loader/updateControllerSlot.c "[[updateControllerSlot]]"), [controllerThreadEntry](../src/loader/si/controllerThreadEntry.c "[[controllerThreadEntry]]") |
| `S_gfxTaskQueuePush_arg0` | 2 | 8 bytes | 0 | 3: [gfxTaskQueuePush](../src/gfx/gfxTaskQueuePush.c "[[gfxTaskQueuePush]]"), [removeQueuedEntry](../src/gfx/removeQueuedEntry.c "[[removeQueuedEntry]]"), [signalGfxTaskWaiters](../src/gfx/signalGfxTaskWaiters.c "[[signalGfxTaskWaiters]]") |
| `S_D_800D29A8` | 2 | 8 bytes | 0 | 3: [bindPageToSlot](../src/loader/heap/bindPageToSlot.c "[[bindPageToSlot]]"), [lruAppend](../src/loader/lruAppend.c "[[lruAppend]]"), [listPushFront](../src/util/listPushFront.c "[[listPushFront]]") |
| `S_insertTreeNodeBefore_arg0` | 2 | 14 bytes | 0 | 3: [findPrevTreeNodeById](../src/loader/findPrevTreeNodeById.c "[[findPrevTreeNodeById]]"), [insertTreeNodeBefore](../src/loader/insertTreeNodeBefore.c "[[insertTreeNodeBefore]]"), [replaceTreeNode](../src/loader/replaceTreeNode.c "[[replaceTreeNode]]") |
| `S_envMixerProcessEvents_arg0` | 21 | 76 bytes | 0 | 2: [envMixerProcessEvents](../src/audio/envMixerProcessEvents.c "[[envMixerProcessEvents]]"), [envMixerBuildCmds](../src/audio/envMixerBuildCmds.c "[[envMixerBuildCmds]]") |
| `S_osCreateThread_arg0` | 18 | 304 bytes | 0 | 2: `osCreateThread`, `osDestroyThread` |
| `S_buildRotationMatrix_arg0` | 16 | 64 bytes | 0 | 2: [buildRotationMatrix](../src/gfx/buildRotationMatrix.c "[[buildRotationMatrix]]"), [buildScaledTransform](../src/gfx/buildScaledTransform.c "[[buildScaledTransform]]") |
| `S_layerTreeReplaceNode_arg3` | 16 | 82 bytes | 0 | 2: [layerTreeReplaceNode](../src/loader/layerTreeReplaceNode.c "[[layerTreeReplaceNode]]"), [layerRebuildGrid](../src/gfx/layerRebuildGrid.c "[[layerRebuildGrid]]") |
| `S_adpcmLoadFilterPull_arg0` | 14 | 72 bytes | 0 | 2: [adpcmLoadFilterPull](../src/audio/adpcmLoadFilterPull.c "[[adpcmLoadFilterPull]]"), [adpcmDecodeCmd](../src/audio/adpcmDecodeCmd.c "[[adpcmDecodeCmd]]") |
| `S_adpcmDecodeCmd_arg0` | 10 | 40 bytes | 0 | 2: [adpcmLoadFilterPull](../src/audio/adpcmLoadFilterPull.c "[[adpcmLoadFilterPull]]"), [adpcmDecodeCmd](../src/audio/adpcmDecodeCmd.c "[[adpcmDecodeCmd]]") |
| `S_seqNextEvent_arg1` | 8 | 16 bytes | 0 | 2: [seqNextEvent](../src/audio/seqNextEvent.c "[[seqNextEvent]]"), [seqReadEvent](../src/audio/seqReadEvent.c "[[seqReadEvent]]") |
| `S_initSynthOnce_arg1` | 7 | 36 bytes | 0 | 2: [alSynNew](../src/audio/alSynNew.c "[[alSynNew]]"), [fxDelayInit](../src/audio/fxDelayInit.c "[[fxDelayInit]]") |
| `S_renderMatrix` | 6 | 60 bytes | 0 | 2: [setThreeFloatFields](../src/math/setThreeFloatFields.c "[[setThreeFloatFields]]"), [objAddPosition](../src/math/objAddPosition.c "[[objAddPosition]]") |
| `S_textBatch_10` | 6 | 22 bytes | 0 | 2: [flushTextBatch](../src/gfx/font/flushTextBatch.c "[[flushTextBatch]]"), [queueTextNode](../src/gfx/font/queueTextNode.c "[[queueTextNode]]") |
| `S_entryRing` | 5 | 20 bytes | 0 | 2: [enqueueEventSorted](../src/audio/enqueueEventSorted.c "[[enqueueEventSorted]]"), [dequeueEntry](../src/loader/dequeueEntry.c "[[dequeueEntry]]") |
| `S_D_800D50E0` | 5 | 20 bytes | 0 | 2: [amDmaGetBuffer](../src/audio/amDmaGetBuffer.c "[[amDmaGetBuffer]]"), [reclaimDmaBuffers](../src/audio/reclaimDmaBuffers.c "[[reclaimDmaBuffers]]") |
| `S_blankBlock64` | 4 | 16 bytes | 0 | 2: [resetBlock64](../src/loader/resetBlock64.c "[[resetBlock64]]"), [gfxSendMatrix](../src/gfx/gfxSendMatrix.c "[[gfxSendMatrix]]") |
| `S_readMidiHeader_arg1` | 4 | 4 bytes | 0 | 2: [readBe16](../src/audio/seq/readBe16.c "[[readBe16]]"), [readBe32](../src/util/readBe32.c "[[readBe32]]") |
| `S_alAuxBusNew_arg0` | 3 | 32 bytes | 0 | 2: `alAuxBusNew`, [synHandleMsg](../src/audio/synHandleMsg.c "[[synHandleMsg]]") |
| `S_alMainBusNew_arg0` | 3 | 32 bytes | 0 | 2: `alMainBusNew`, [listAppendEntry](../src/audio/listAppendEntry.c "[[listAppendEntry]]") |
| `S_contPifRam` | 3 | 64 bytes | 0 | 2: `__osPackReadData`, `__osPackRequestData` |
| `S_seqpGetProgress_arg0` | 3 | 48 bytes | 0 | 2: [seqpGetProgress](../src/audio/seq/seqpGetProgress.c "[[seqpGetProgress]]"), [seqpIsPlaying](../src/audio/seq/seqpIsPlaying.c "[[seqpIsPlaying]]") |
| `S_spawnTrackEntry_arg1` | 3 | 12 bytes | 0 | 2: [spawnTrackEntry](../src/gfx/spawnTrackEntry.c "[[spawnTrackEntry]]"), [startSwayTrack](../src/gfx/startSwayTrack.c "[[startSwayTrack]]") |
| `S_D_800C5028` | 3 | 12 bytes | 0 | 2: [spriteEmitRenderState](../src/gfx/spriteEmitRenderState.c "[[spriteEmitRenderState]]"), [resetSpriteStats](../src/audio/resetSpriteStats.c "[[resetSpriteStats]]") |
| `S_spriteTimer` | 3 | 12 bytes | 0 | 2: [spriteStep](../src/gfx/spriteStep.cpp "[[spriteStep]]"), [resetSpriteStats](../src/audio/resetSpriteStats.c "[[resetSpriteStats]]") |
| `S_spriteX` | 3 | 12 bytes | 0 | 2: [spriteStep](../src/gfx/spriteStep.cpp "[[spriteStep]]"), [resetSpriteStats](../src/audio/resetSpriteStats.c "[[resetSpriteStats]]") |
| `S_spriteY` | 3 | 12 bytes | 0 | 2: [spriteStep](../src/gfx/spriteStep.cpp "[[spriteStep]]"), [resetSpriteStats](../src/audio/resetSpriteStats.c "[[resetSpriteStats]]") |
| `S_spriteZ` | 3 | 12 bytes | 0 | 2: [spriteStep](../src/gfx/spriteStep.cpp "[[spriteStep]]"), [resetSpriteStats](../src/audio/resetSpriteStats.c "[[resetSpriteStats]]") |
| `S_gOverlayState_280` | 3 | 12 bytes | 0 | 2: [loadOverlayTextChunk](../src/loader/overlay/loadOverlayTextChunk.c "[[loadOverlayTextChunk]]"), [getOverlayTableValue](../src/loader/getOverlayTableValue.c "[[getOverlayTableValue]]") |
| `S_slotFlagTable` | 2 | 8 bytes | 0 | 2: [initHeapLists](../src/loader/initHeapLists.c "[[initHeapLists]]"), [allocSlot](../src/loader/allocSlot.c "[[allocSlot]]") |
| `S_heapTagLists` | 2 | 8 bytes | 0 | 2: [initHeapLists](../src/loader/initHeapLists.c "[[initHeapLists]]"), [heapAllocInBlock](../src/loader/heapAllocInBlock.c "[[heapAllocInBlock]]") |
| `S_timeTicksPerSecond` | 2 | 8 bytes | 0 | 2: `func_8010B170`, [getTimeSeconds](../src/util/getTimeSeconds.c "[[getTimeSeconds]]") |
| `S_sndVoiceSlot` | 2 | 14 bytes | 0 | 2: [updateSoundRequests](../src/audio/updateSoundRequests.c "[[updateSoundRequests]]"), [allocSoundVoice](../src/audio/allocSoundVoice.c "[[allocSoundVoice]]") |
| `S_sndRequestVolume` | 2 | 4 bytes | 0 | 2: [updateSoundRequests](../src/audio/updateSoundRequests.c "[[updateSoundRequests]]"), [requestSoundPlay](../src/audio/requestSoundPlay.c "[[requestSoundPlay]]") |
| `S_sndRequestPan` | 2 | 4 bytes | 0 | 2: [updateSoundRequests](../src/audio/updateSoundRequests.c "[[updateSoundRequests]]"), [requestSoundPlay](../src/audio/requestSoundPlay.c "[[requestSoundPlay]]") |
| `S_musicSavedVolume` | 2 | 4 bytes | 0 | 2: [musicUpdate](../src/audio/musicUpdate.c "[[musicUpdate]]"), [updateMusicFade](../src/audio/updateMusicFade.c "[[updateMusicFade]]") |
| `S_synReleaseVoice_arg1` | 2 | 24 bytes | 0 | 2: [synReleaseVoice](../src/audio/synReleaseVoice.c "[[synReleaseVoice]]"), [setVoiceParam16](../src/audio/setVoiceParam16.c "[[setVoiceParam16]]") |
| `S_D_800CBD58` | 77 | 832 bytes | 0 | 1: `func_8010D740` |
| `S_updateCameraProjection_arg0` | 30 | 456 bytes | 0 | 1: [updateCameraProjection](../src/gfx/updateCameraProjection.c "[[updateCameraProjection]]") |
| `S_getCameraFrustumCorners_arg0` | 22 | 456 bytes | 0 | 1: [getCameraFrustumCorners](../src/gfx/getCameraFrustumCorners.c "[[getCameraFrustumCorners]]") |
| `S_type2797` | 20 | 140 bytes | 0 | 1: [spawnTrackEntry](../src/gfx/spawnTrackEntry.c "[[spawnTrackEntry]]") |
| `S_sampleGridCellSums_arg0` | 20 | 96 bytes | 0 | 1: [sampleGridCellSums](../src/loader/table/sampleGridCellSums.c "[[sampleGridCellSums]]") |
| `S_getLocalToWorldMatrix_arg0` | 18 | 456 bytes | 0 | 1: [getLocalToWorldMatrix](../src/gfx/getLocalToWorldMatrix.c "[[getLocalToWorldMatrix]]") |
| `S_initSynthState_arg0` | 18 | 76 bytes | 0 | 1: [initSynthState](../src/audio/initSynthState.c "[[initSynthState]]") |
| `S_buildEulerMatrix_arg0` | 16 | 64 bytes | 0 | 1: [buildEulerMatrix](../src/gfx/buildEulerMatrix.c "[[buildEulerMatrix]]") |
| `S_matrixInverseAffine_arg0` | 16 | 64 bytes | 0 | 1: [matrixInverseAffine](../src/gfx/matrixInverseAffine.c "[[matrixInverseAffine]]") |
| `S_objSetParams_arg0` | 16 | 80 bytes | 0 | 1: [objSetParams](../src/math/objSetParams.c "[[objSetParams]]") |
| `S_matrixFromAxisAngle_arg0` | 16 | 64 bytes | 0 | 1: [matrixFromAxisAngle](../src/math/matrixFromAxisAngle.c "[[matrixFromAxisAngle]]") |
| `S_getWorldToLocalMatrix_arg0` | 15 | 456 bytes | 0 | 1: [getWorldToLocalMatrix](../src/math/getWorldToLocalMatrix.c "[[getWorldToLocalMatrix]]") |
| `S_projectWorldSize_arg0` | 13 | 456 bytes | 0 | 1: [projectWorldSize](../src/gfx/projectWorldSize.c "[[projectWorldSize]]") |
| `S_computeCameraFrustum_arg0` | 13 | 456 bytes | 0 | 1: [computeCameraFrustum](../src/gfx/computeCameraFrustum.c "[[computeCameraFrustum]]") |
| `S_sampleGridCellSums_arg1` | 13 | 60 bytes | 0 | 1: [sampleGridCellSums](../src/loader/table/sampleGridCellSums.c "[[sampleGridCellSums]]") |
| `S_scaleMatrixColumns_arg0` | 12 | 60 bytes | 0 | 1: [scaleMatrixColumns](../src/math/scaleMatrixColumns.c "[[scaleMatrixColumns]]") |
| `S_mtxScaleElements_arg0` | 12 | 60 bytes | 0 | 1: [mtxScaleElements](../src/math/mtxScaleElements.c "[[mtxScaleElements]]") |
| `S_transformVec3Array_arg0` | 12 | 60 bytes | 0 | 1: [transformVec3Array](../src/math/transformVec3Array.c "[[transformVec3Array]]") |
| `S_newAudioEmitter_ret` | 12 | 12 bytes | 0 | 1: [newAudioEmitter](../src/audio/newAudioEmitter.c "[[newAudioEmitter]]") |
| `S_renormalizeObjAxes_arg0` | 12 | 456 bytes | 0 | 1: [renormalizeObjAxes](../src/gfx/renormalizeObjAxes.c "[[renormalizeObjAxes]]") |
| `S_initImageDesc_arg0` | 11 | 28 bytes | 0 | 1: [initImageDesc](../src/gfx/initImageDesc.c "[[initImageDesc]]") |
| `S_isSphereInFrustum_arg0` | 11 | 456 bytes | 0 | 1: [isSphereInFrustum](../src/gfx/isSphereInFrustum.c "[[isSphereInFrustum]]") |
| `S_fxDelayInit_arg0_20` | 11 | 40 bytes | 0 | 1: [fxDelayInit](../src/audio/fxDelayInit.c "[[fxDelayInit]]") |
| `S_type2768` | 10 | 28 bytes | 0 | 1: [queueVoiceUpdate](../src/audio/queueVoiceUpdate.c "[[queueVoiceUpdate]]") |
| `S_queueTextNode_arg0` | 10 | 60 bytes | 0 | 1: [queueTextNode](../src/gfx/font/queueTextNode.c "[[queueTextNode]]") |
| `S_calcNodeRect_arg2` | 10 | 40 bytes | 0 | 1: [calcNodeRect](../src/gfx/font/calcNodeRect.c "[[calcNodeRect]]") |
| `S_calcNodeRect_arg3` | 10 | 40 bytes | 0 | 1: [calcNodeRect](../src/gfx/font/calcNodeRect.c "[[calcNodeRect]]") |
| `S_relocateOverlayNodes_arg0` | 10 | 72 bytes | 0 | 1: [relocateOverlayNodes](../src/loader/overlay/relocateOverlayNodes.c "[[relocateOverlayNodes]]") |
| `S_orthonormalizeAxes_arg0` | 9 | 44 bytes | 0 | 1: [orthonormalizeAxes](../src/math/orthonormalizeAxes.c "[[orthonormalizeAxes]]") |
| `S_matrix3x3SetColumns_arg0` | 9 | 44 bytes | 0 | 1: [matrix3x3SetColumns](../src/math/matrix3x3SetColumns.c "[[matrix3x3SetColumns]]") |
| `S_matrix3x3GetColumns_arg0` | 9 | 44 bytes | 0 | 1: [matrix3x3GetColumns](../src/math/matrix3x3GetColumns.c "[[matrix3x3GetColumns]]") |
| `S_matrix3x3SetRows_arg0` | 9 | 44 bytes | 0 | 1: [matrix3x3SetRows](../src/math/matrix3x3SetRows.c "[[matrix3x3SetRows]]") |
| `S_unpackThreeVec3_arg0` | 9 | 44 bytes | 0 | 1: [unpackThreeVec3](../src/math/unpackThreeVec3.c "[[unpackThreeVec3]]") |
| `S_initRecordFields_arg0` | 9 | 32 bytes | 0 | 1: [initRecordFields](../src/loader/table/initRecordFields.c "[[initRecordFields]]") |
| `S_updateViewScale_arg0` | 9 | 456 bytes | 0 | 1: [updateViewScale](../src/gfx/updateViewScale.c "[[updateViewScale]]") |
| `S_loadFilterSetParam_arg0` | 9 | 72 bytes | 0 | 1: [loadFilterSetParam](../src/audio/loadFilterSetParam.c "[[loadFilterSetParam]]") |
| `S_bcopy_arg0` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_bcopy_arg1` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_initSeqPlayer_arg0` | 9 | 80 bytes | 0 | 1: [initSeqPlayer](../src/audio/initSeqPlayer.c "[[initSeqPlayer]]") |
| `S_drawPolyBatch_arg2` | 9 | 18 bytes | 0 | 1: [drawPolyBatch](../src/gfx/drawPolyBatch.c "[[drawPolyBatch]]") |
| `S_replaceNodeRefs_arg0` | 9 | 72 bytes | 0 | 1: [replaceNodeRefs](../src/loader/replaceNodeRefs.c "[[replaceNodeRefs]]") |
| `S_heapAllocInBlock_arg0` | 8 | 32 bytes | 0 | 1: [heapAllocInBlock](../src/loader/heapAllocInBlock.c "[[heapAllocInBlock]]") |
| `S_parseDouble_arg0` | 8 | 8 bytes | 0 | 1: [parseDouble](../src/loader/parseDouble.c "[[parseDouble]]") |
| `S_alSynInit_arg0` | 8 | 52 bytes | 0 | 1: [alSynInit](../src/audio/alSynInit.c "[[alSynInit]]") |
| `S_buildLoadFilterCmds_arg0` | 8 | 72 bytes | 0 | 1: [buildLoadFilterCmds](../src/audio/buildLoadFilterCmds.c "[[buildLoadFilterCmds]]") |
| `S_musicSeqSnapshot_arg1` | 8 | 176 bytes | 0 | 1: [musicSeqSnapshot](../src/audio/musicSeqSnapshot.c "[[musicSeqSnapshot]]") |
| `S_restoreStateSnapshot_arg1` | 8 | 176 bytes | 0 | 1: [restoreStateSnapshot](../src/audio/restoreStateSnapshot.c "[[restoreStateSnapshot]]") |
| `S_restoreStateSnapshot_arg0` | 8 | 188 bytes | 0 | 1: [restoreStateSnapshot](../src/audio/restoreStateSnapshot.c "[[restoreStateSnapshot]]") |
| `S_copyStateSnapshot_arg0` | 8 | 188 bytes | 0 | 1: [copyStateSnapshot](../src/audio/copyStateSnapshot.c "[[copyStateSnapshot]]") |
| `S_copyStateSnapshot_arg1` | 8 | 176 bytes | 0 | 1: [copyStateSnapshot](../src/audio/copyStateSnapshot.c "[[copyStateSnapshot]]") |
| `S_initSynthPlayer_arg1` | 8 | 28 bytes | 0 | 1: [initSynthPlayer](../src/audio/seq/initSynthPlayer.c "[[initSynthPlayer]]") |
| `S_parseMidiEvent_arg1` | 8 | 14 bytes | 0 | 1: [parseMidiEvent](../src/audio/parseMidiEvent.c "[[parseMidiEvent]]") |
| `S_drawPolyVertexBatch_arg0` | 8 | 24 bytes | 0 | 1: [drawPolyVertexBatch](../src/gfx/drawPolyVertexBatch.c "[[drawPolyVertexBatch]]") |
| `S_drawPolyBatch_arg0` | 8 | 24 bytes | 0 | 1: [drawPolyBatch](../src/gfx/drawPolyBatch.c "[[drawPolyBatch]]") |
| `S_findEntryAtPoint_arg1` | 8 | 28 bytes | 0 | 1: [findEntryAtPoint](../src/loader/table/findEntryAtPoint.c "[[findEntryAtPoint]]") |
| `S_matrixToEulerAngles_arg0` | 7 | 44 bytes | 0 | 1: [matrixToEulerAngles](../src/gfx/matrixToEulerAngles.c "[[matrixToEulerAngles]]") |
| `S_matrixToAngles_arg0` | 7 | 44 bytes | 0 | 1: [matrixToAngles](../src/math/matrixToAngles.c "[[matrixToAngles]]") |
| `S_romDmaQueue` | 7 | 24 bytes | 0 | 1: `osPiStartDma` |
| `S_fxDelayInit_arg0` | 7 | 44 bytes | 0 | 1: [fxDelayInit](../src/audio/fxDelayInit.c "[[fxDelayInit]]") |
| `S_resamplerProcess_arg0` | 7 | 40 bytes | 0 | 1: [resamplerProcess](../src/audio/resamplerProcess.c "[[resamplerProcess]]") |
| `S_pifCmdBuf` | 7 | 64 bytes | 0 | 1: `osMotorInit` |
| `S_D_800CFBE0` | 7 | 64 bytes | 0 | 1: `osMotorInit` |
| `S_initSoundPlayer_arg1` | 7 | 28 bytes | 0 | 1: [initSoundPlayer](../src/audio/initSoundPlayer.c "[[initSoundPlayer]]") |
| `S_spriteEmitRenderState_arg0` | 7 | 76 bytes | 0 | 1: [spriteEmitRenderState](../src/gfx/spriteEmitRenderState.c "[[spriteEmitRenderState]]") |
| `S_findPixelFormatIndex_arg0` | 6 | 36 bytes | 0 | 1: [findPixelFormatIndex](../src/gfx/findPixelFormatIndex.c "[[findPixelFormatIndex]]") |
| `S_initMesgQueue_arg0` | 6 | 24 bytes | 0 | 1: [initMesgQueue](../src/loader/initMesgQueue.c "[[initMesgQueue]]") |
| `S_D_800C9848` | 6 | 288 bytes | 0 | 1: `func_8010A750` |
| `S_boxIsVisible_arg1` | 6 | 96 bytes | 0 | 1: [boxIsVisible](../src/gfx/boxIsVisible.c "[[boxIsVisible]]") |
| `S_buildPerspectiveMtx_arg0` | 6 | 64 bytes | 0 | 1: [buildPerspectiveMtx](../src/gfx/buildPerspectiveMtx.c "[[buildPerspectiveMtx]]") |
| `S_setLowPassCutoff_arg0` | 6 | 48 bytes | 0 | 1: [setLowPassCutoff](../src/audio/setLowPassCutoff.c "[[setLowPassCutoff]]") |
| `S_alLoadNew_arg0` | 6 | 72 bytes | 0 | 1: [alLoadNew](../src/audio/alLoadNew.c "[[alLoadNew]]") |
| `S_filterSetParam_arg0` | 6 | 76 bytes | 0 | 1: [filterSetParam](../src/audio/filterSetParam.c "[[filterSetParam]]") |
| `S_initAudioObjectBase_arg0` | 6 | 20 bytes | 0 | 1: [initAudioObjectBase](../src/audio/initAudioObjectBase.c "[[initAudioObjectBase]]") |
| `S_alResampleParam_arg0` | 6 | 52 bytes | 0 | 1: [alResampleParam](../src/audio/alResampleParam.c "[[alResampleParam]]") |
| `S_reverbLowPass_arg3` | 6 | 24 bytes | 0 | 1: [reverbLowPass](../src/audio/reverbLowPass.c "[[reverbLowPass]]") |
| `S_applyChannelEvent_arg0` | 6 | 18 bytes | 0 | 1: [applyChannelEvent](../src/audio/applyChannelEvent.c "[[applyChannelEvent]]") |
| `S_type2322` | 6 | 80 bytes | 0 | 1: [startSwayVoice](../src/audio/startSwayVoice.c "[[startSwayVoice]]") |
| `S_type2946` | 6 | 15 bytes | 0 | 1: [openFileEntry](../src/loader/openFileEntry.c "[[openFileEntry]]") |
| `S_setGfxRecordParams_arg0` | 6 | 24 bytes | 0 | 1: [setGfxRecordParams](../src/gfx/setGfxRecordParams.c "[[setGfxRecordParams]]") |
| `S_initRecord_arg0` | 6 | 24 bytes | 0 | 1: [initRecord](../src/gfx/initRecord.c "[[initRecord]]") |
| `S_initDrawParams_arg0` | 6 | 24 bytes | 0 | 1: [initDrawParams](../src/gfx/initDrawParams.c "[[initDrawParams]]") |
| `S_releaseResourceTree_arg0` | 6 | 56 bytes | 0 | 1: [releaseResourceTree](../src/loader/releaseResourceTree.c "[[releaseResourceTree]]") |
| `S_D_80304010` | 6 | 288 bytes | 0 | 1: `func_80300E40` |
| `S_heapUseBlock_arg0` | 5 | 32 bytes | 0 | 1: [heapUseBlock](../src/loader/heap/heapUseBlock.c "[[heapUseBlock]]") |
| `S_audioFrameMsgQueue` | 5 | 24 bytes | 0 | 1: `osJamMesg` |
| `S_devMgrMain_arg0` | 5 | 28 bytes | 0 | 1: [devMgrMain](../src/loader/pi/devMgrMain.c "[[devMgrMain]]") |
| `S_osRecvMesg_arg0` | 5 | 24 bytes | 0 | 1: `osRecvMesg` |
| `S_osSendMesg_arg0` | 5 | 24 bytes | 0 | 1: `osSendMesg` |
| `S_buildFilePath_arg0` | 5 | 5 bytes | 0 | 1: [buildFilePath](../src/loader/buildFilePath.c "[[buildFilePath]]") |
| `S_orientObjTowardTarget_arg0` | 5 | 456 bytes | 0 | 1: [orientObjTowardTarget](../src/gfx/orientObjTowardTarget.c "[[orientObjTowardTarget]]") |
| `S_setClipRect_arg0` | 5 | 456 bytes | 0 | 1: [setClipRect](../src/gfx/setClipRect.c "[[setClipRect]]") |
| `S_spanSlopeAngle_arg0` | 5 | 304 bytes | 0 | 1: [spanSlopeAngle](../src/gfx/spanSlopeAngle.c "[[spanSlopeAngle]]") |
| `S_alEvtqNew_arg0` | 5 | 20 bytes | 0 | 1: [alEvtqNew](../src/audio/alEvtqNew.c "[[alEvtqNew]]") |
| `S_enqueueEventSorted_arg0` | 5 | 20 bytes | 0 | 1: [enqueueEventSorted](../src/audio/enqueueEventSorted.c "[[enqueueEventSorted]]") |
| `S_dequeueEntry_arg0` | 5 | 20 bytes | 0 | 1: [dequeueEntry](../src/loader/dequeueEntry.c "[[dequeueEntry]]") |
| `S_seqApplyTempoEvent_arg1` | 5 | 14 bytes | 0 | 1: [seqApplyTempoEvent](../src/audio/seqApplyTempoEvent.c "[[seqApplyTempoEvent]]") |
| `S_seqpHandleTempoMeta_arg1` | 5 | 14 bytes | 0 | 1: [seqpHandleTempoMeta](../src/audio/seq/seqpHandleTempoMeta.c "[[seqpHandleTempoMeta]]") |
| `S_type2761` | 5 | 16 bytes | 0 | 1: [queueStartVoiceEvent](../src/audio/queueStartVoiceEvent.c "[[queueStartVoiceEvent]]") |
| `S_type2782` | 5 | 20 bytes | 0 | 1: [synSetVoiceVolume](../src/audio/synSetVoiceVolume.c "[[synSetVoiceVolume]]") |
| `S_D_800D55D8` | 5 | 20 bytes | 0 | 1: [queueDmaRequest](../src/loader/queueDmaRequest.c "[[queueDmaRequest]]") |
| `S_destroyObject_arg0` | 5 | 36 bytes | 0 | 1: [destroyObject](../src/loader/destroyObject.c "[[destroyObject]]") |
| `S_type2998` | 5 | 5 bytes | 0 | 1: [buildFileTree](../src/loader/rom/buildFileTree.c "[[buildFileTree]]") |
| `S_swapTreeNodes_arg0` | 5 | 16 bytes | 0 | 1: [swapTreeNodes](../src/loader/swapTreeNodes.c "[[swapTreeNodes]]") |
| `S___osDevMgrMain_arg0` | 5 | 28 bytes | 0 | 1: `__osDevMgrMain` |
| `S_D_800C6110` | 4 | 16 bytes | 0 | 1: [loadPairedDescriptors](../src/loader/loadPairedDescriptors.c "[[loadPairedDescriptors]]") |
| `S_D_800C60D0` | 4 | 16 bytes | 0 | 1: [loadPairedDescriptors](../src/loader/loadPairedDescriptors.c "[[loadPairedDescriptors]]") |
| `S_pixelFormatCopy_arg1` | 4 | 16 bytes | 0 | 1: [pixelFormatCopy](../src/gfx/pixelFormatCopy.c "[[pixelFormatCopy]]") |
| `S_mtxMultiply_arg0` | 4 | 16 bytes | 0 | 1: [mtxMultiply](../src/math/mtxMultiply.c "[[mtxMultiply]]") |
| `S_copyBlock64_arg1` | 4 | 16 bytes | 0 | 1: [copyBlock64](../src/util/copyBlock64.c "[[copyBlock64]]") |
| `S_copyBlock64_arg0` | 4 | 16 bytes | 0 | 1: [copyBlock64](../src/util/copyBlock64.c "[[copyBlock64]]") |
| `S_mtxIdentity_arg0` | 4 | 64 bytes | 0 | 1: [mtxIdentity](../src/math/mtxIdentity.c "[[mtxIdentity]]") |
| `S_coalesceFreeBlock_arg0` | 4 | 24 bytes | 0 | 1: [coalesceFreeBlock](../src/loader/coalesceFreeBlock.c "[[coalesceFreeBlock]]") |
| `S_storeBytes_arg1` | 4 | 4 bytes | 0 | 1: [storeBytes](../src/loader/storeBytes.c "[[storeBytes]]") |
| `S_copyToRamDma_arg1` | 4 | 4 bytes | 0 | 1: [copyToRamDma](../src/loader/copyToRamDma.c "[[copyToRamDma]]") |
| `S_D_0010A750` | 4 | 16 bytes | 0 | 1: `func_8010B170` |
| `S_func_8010B380_arg0` | 4 | 16 bytes | 0 | 1: `func_8010B380` |
| `S_D_800CC288` | 4 | 16 bytes | 0 | 1: `tlbDumpEntries` |
| `S_splitPathParts_arg0` | 4 | 4 bytes | 0 | 1: [splitPathParts](../src/loader/splitPathParts.c "[[splitPathParts]]") |
| `S_parseSignedInt_arg0` | 4 | 4 bytes | 0 | 1: [parseSignedInt](../src/loader/parseSignedInt.c "[[parseSignedInt]]") |
| `S_saveStateSnapshot_arg0` | 4 | 16 bytes | 0 | 1: [saveStateSnapshot](../src/loader/saveStateSnapshot.c "[[saveStateSnapshot]]") |
| `S_resetBlock64_arg0` | 4 | 16 bytes | 0 | 1: [resetBlock64](../src/loader/resetBlock64.c "[[resetBlock64]]") |
| `S_gfxSendMatrix_arg0` | 4 | 16 bytes | 0 | 1: [gfxSendMatrix](../src/gfx/gfxSendMatrix.c "[[gfxSendMatrix]]") |
| `S_updateCameraProjection_arg1` | 4 | 16 bytes | 0 | 1: [updateCameraProjection](../src/gfx/updateCameraProjection.c "[[updateCameraProjection]]") |
| `S_copyScreenRect_arg1` | 4 | 16 bytes | 0 | 1: [copyScreenRect](../src/gfx/copyScreenRect.c "[[copyScreenRect]]") |
| `S_copyScreenRect_arg0` | 4 | 16 bytes | 0 | 1: [copyScreenRect](../src/gfx/copyScreenRect.c "[[copyScreenRect]]") |
| `S_getObjectExtents_arg0` | 4 | 296 bytes | 0 | 1: [getObjectExtents](../src/loader/getObjectExtents.c "[[getObjectExtents]]") |
| `S_applyAxisRotation_arg0` | 4 | 456 bytes | 0 | 1: [applyAxisRotation](../src/loader/applyAxisRotation.c "[[applyAxisRotation]]") |
| `S_getLocalToWorldMatrix_arg1` | 4 | 16 bytes | 0 | 1: [getLocalToWorldMatrix](../src/gfx/getLocalToWorldMatrix.c "[[getLocalToWorldMatrix]]") |
| `S_getWorldToLocalMatrix_arg1` | 4 | 16 bytes | 0 | 1: [getWorldToLocalMatrix](../src/math/getWorldToLocalMatrix.c "[[getWorldToLocalMatrix]]") |
| `S_sndWave` | 4 | 16 bytes | 0 | 1: [updateSoundRequests](../src/audio/updateSoundRequests.c "[[updateSoundRequests]]") |
| `S_D_800C0828` | 4 | 8 bytes | 0 | 1: [fxDelayInit](../src/audio/fxDelayInit.c "[[fxDelayInit]]") |
| `S_expCoeffs` | 4 | 16 bytes | 0 | 1: [computeRatioStep](../src/audio/computeRatioStep.c "[[computeRatioStep]]") |
| `S_synthFindNearestCmd_ret` | 4 | 36 bytes | 0 | 1: [setDelayFxParam](../src/audio/setDelayFxParam.c "[[setDelayFxParam]]") |
| `S_type1718` | 4 | 16 bytes | 0 | 1: [reverbApplyDelay](../src/audio/reverbApplyDelay.c "[[reverbApplyDelay]]") |
| `S_reverbLowPass_arg0` | 4 | 48 bytes | 0 | 1: [reverbLowPass](../src/audio/reverbLowPass.c "[[reverbLowPass]]") |
| `S_loadFilterSetParam_arg2` | 4 | 20 bytes | 0 | 1: [loadFilterSetParam](../src/audio/loadFilterSetParam.c "[[loadFilterSetParam]]") |
| `S_postPadChanges_arg2` | 4 | 6 bytes | 0 | 1: [postPadChanges](../src/loader/si/postPadChanges.c "[[postPadChanges]]") |
| `S_D_800CEBB0` | 4 | 6 bytes | 0 | 1: [postPadChanges](../src/loader/si/postPadChanges.c "[[postPadChanges]]") |
| `S_osContGetReadData_arg0` | 4 | 5 bytes | 0 | 1: `osContGetReadData` |
| `S_osMotorInit_arg1` | 4 | 102 bytes | 0 | 1: `osMotorInit` |
| `S_gfxMsgQueue` | 4 | 508 bytes | 0 | 1: [queueGfxMessages](../src/gfx/queueGfxMessages.c "[[queueGfxMessages]]") |
| `S_copyBlockTemplate_arg0` | 4 | 16 bytes | 0 | 1: [copyBlockTemplate](../src/loader/heap/copyBlockTemplate.c "[[copyBlockTemplate]]") |
| `S_alHeapInit_arg0` | 4 | 16 bytes | 0 | 1: `alHeapInit` |
| `S_seqNextDelta_arg0` | 4 | 188 bytes | 0 | 1: [seqNextDelta](../src/audio/seqNextDelta.c "[[seqNextDelta]]") |
| `S_seqpDispatchMidiEvent_arg1` | 4 | 16 bytes | 0 | 1: [seqpDispatchMidiEvent](../src/audio/seq/seqpDispatchMidiEvent.c "[[seqpDispatchMidiEvent]]") |
| `S_seqpHandleMidiEvent_arg1` | 4 | 11 bytes | 0 | 1: [seqpHandleMidiEvent](../src/audio/seq/seqpHandleMidiEvent.c "[[seqpHandleMidiEvent]]") |
| `S_midiTrackSeek_arg1` | 4 | 14 bytes | 0 | 1: [midiTrackSeek](../src/audio/midiTrackSeek.c "[[midiTrackSeek]]") |
| `S_synAdvanceEvents_arg0` | 4 | 84 bytes | 0 | 1: [synAdvanceEvents](../src/audio/synAdvanceEvents.c "[[synAdvanceEvents]]") |
| `S_type2742` | 4 | 20 bytes | 0 | 1: [synAllocVoice](../src/audio/synAllocVoice.c "[[synAllocVoice]]") |
| `S_type2777` | 4 | 16 bytes | 0 | 1: [sendParamMessage](../src/audio/sendParamMessage.c "[[sendParamMessage]]") |
| `S_type2789` | 4 | 16 bytes | 0 | 1: [synSetVoiceParam](../src/audio/synSetVoiceParam.c "[[synSetVoiceParam]]") |
| `S_type2794` | 4 | 16 bytes | 0 | 1: [synSetVoicePan](../src/audio/synSetVoicePan.c "[[synSetVoicePan]]") |
| `S_audioFrameUpdate_arg0` | 4 | 80 bytes | 0 | 1: [audioFrameUpdate](../src/audio/audioFrameUpdate.c "[[audioFrameUpdate]]") |
| `S_D_800D5AB0_8` | 4 | 12 bytes | 0 | 1: [loadAdpcmBook](../src/audio/loadAdpcmBook.c "[[loadAdpcmBook]]") |
| `S_findPageEntry_ret_C` | 4 | 36 bytes | 0 | 1: [buildFileTree](../src/loader/rom/buildFileTree.c "[[buildFileTree]]") |
| `S_rncUnpackIfValid_arg0` | 4 | 12 bytes | 0 | 1: [rncUnpackIfValid](../src/util/rncUnpackIfValid.c "[[rncUnpackIfValid]]") |
| `S_copyDisplayMatrix_arg0` | 4 | 16 bytes | 0 | 1: [copyDisplayMatrix](../src/gfx/copyDisplayMatrix.c "[[copyDisplayMatrix]]") |
| `S_gDisplayMatrixCopy` | 4 | 16 bytes | 0 | 1: [copyDisplayMatrix](../src/gfx/copyDisplayMatrix.c "[[copyDisplayMatrix]]") |
| `S_copyObjectMatrix_ret` | 4 | 16 bytes | 0 | 1: [copyObjectMatrix](../src/gfx/copyObjectMatrix.c "[[copyObjectMatrix]]") |
| `S_copyObjectMatrix_arg1` | 4 | 16 bytes | 0 | 1: [copyObjectMatrix](../src/gfx/copyObjectMatrix.c "[[copyObjectMatrix]]") |
| `S_D_800C5EA8` | 4 | 8 bytes | 0 | 1: `func_80139574` |
| `S_calcNodeRect_arg0` | 4 | 16 bytes | 0 | 1: [calcNodeRect](../src/gfx/font/calcNodeRect.c "[[calcNodeRect]]") |
| `S_calcNodeRect_arg1` | 4 | 16 bytes | 0 | 1: [calcNodeRect](../src/gfx/font/calcNodeRect.c "[[calcNodeRect]]") |
| `S_setNodeRect_arg0` | 4 | 60 bytes | 0 | 1: [setNodeRect](../src/gfx/font/setNodeRect.c "[[setNodeRect]]") |
| `S_intersectRect_arg0` | 4 | 16 bytes | 0 | 1: [intersectRect](../src/gfx/intersectRect.c "[[intersectRect]]") |
| `S_intersectRect_arg1` | 4 | 16 bytes | 0 | 1: [intersectRect](../src/gfx/intersectRect.c "[[intersectRect]]") |
| `S_freeAllocSlot_arg0` | 4 | 16 bytes | 0 | 1: [freeAllocSlot](../src/loader/heap/freeAllocSlot.c "[[freeAllocSlot]]") |
| `S_type3885` | 4 | 16 bytes | 0 | 1: [layerRebuildGrid](../src/gfx/layerRebuildGrid.c "[[layerRebuildGrid]]") |
| `S_func_80300DA0_arg0` | 4 | 16 bytes | 0 | 1: `func_80300DA0` |
| `S_attitudeNormalize_arg0` | 3 | 12 bytes | 0 | 1: [attitudeNormalize](../src/loader/attitudeNormalize.c "[[attitudeNormalize]]") |
| `S_reorderEulerAngles_arg0` | 3 | 12 bytes | 0 | 1: [reorderEulerAngles](../src/math/reorderEulerAngles.c "[[reorderEulerAngles]]") |
| `S_decomposeEulerAngles_arg0` | 3 | 12 bytes | 0 | 1: [decomposeEulerAngles](../src/gfx/decomposeEulerAngles.c "[[decomposeEulerAngles]]") |
| `S_recomputeEulerAngles_arg0` | 3 | 12 bytes | 0 | 1: [recomputeEulerAngles](../src/loader/recomputeEulerAngles.c "[[recomputeEulerAngles]]") |
| `S_vectorAngle_arg0` | 3 | 12 bytes | 0 | 1: [vectorAngle](../src/math/vectorAngle.c "[[vectorAngle]]") |
| `S_vectorAngle_arg1` | 3 | 12 bytes | 0 | 1: [vectorAngle](../src/math/vectorAngle.c "[[vectorAngle]]") |
| `S_projectPointsToScreen_arg1` | 3 | 12 bytes | 0 | 1: [projectPointsToScreen](../src/gfx/projectPointsToScreen.c "[[projectPointsToScreen]]") |
| `S_projectPointsToScreen_arg0` | 3 | 12 bytes | 0 | 1: [projectPointsToScreen](../src/gfx/projectPointsToScreen.c "[[projectPointsToScreen]]") |
| `S_clipPolygonToPlane_arg2` | 3 | 12 bytes | 0 | 1: [clipPolygonToPlane](../src/math/clipPolygonToPlane.c "[[clipPolygonToPlane]]") |
| `S_clipPolygonToPlane_arg0` | 3 | 12 bytes | 0 | 1: [clipPolygonToPlane](../src/math/clipPolygonToPlane.c "[[clipPolygonToPlane]]") |
| `S_buildRotationMatrix_arg1` | 3 | 12 bytes | 0 | 1: [buildRotationMatrix](../src/gfx/buildRotationMatrix.c "[[buildRotationMatrix]]") |
| `S_buildEulerMatrix_arg1` | 3 | 12 bytes | 0 | 1: [buildEulerMatrix](../src/gfx/buildEulerMatrix.c "[[buildEulerMatrix]]") |
| `S_matrixToEulerAngles_arg1` | 3 | 12 bytes | 0 | 1: [matrixToEulerAngles](../src/gfx/matrixToEulerAngles.c "[[matrixToEulerAngles]]") |
| `S_matrixToAngles_arg1` | 3 | 12 bytes | 0 | 1: [matrixToAngles](../src/math/matrixToAngles.c "[[matrixToAngles]]") |
| `S_clearVec3_arg0` | 3 | 12 bytes | 0 | 1: [clearVec3](../src/math/clearVec3.cpp "[[clearVec3]]") |
| `S_setThreeWords_arg0` | 3 | 12 bytes | 0 | 1: [setThreeWords](../src/util/setThreeWords.c "[[setThreeWords]]") |
| `S_unpackVec3_arg0` | 3 | 12 bytes | 0 | 1: [unpackVec3](../src/math/unpackVec3.c "[[unpackVec3]]") |
| `S_copyVector3_arg1` | 3 | 12 bytes | 0 | 1: [copyVector3](../src/math/copyVector3.c "[[copyVector3]]") |
| `S_copyVector3_arg0` | 3 | 12 bytes | 0 | 1: [copyVector3](../src/math/copyVector3.c "[[copyVector3]]") |
| `S_vec3fAdd_arg1` | 3 | 12 bytes | 0 | 1: [vec3fAdd](../src/math/vec3fAdd.c "[[vec3fAdd]]") |
| `S_vec3fAdd_arg2` | 3 | 12 bytes | 0 | 1: [vec3fAdd](../src/math/vec3fAdd.c "[[vec3fAdd]]") |
| `S_vec3fAdd_arg0` | 3 | 12 bytes | 0 | 1: [vec3fAdd](../src/math/vec3fAdd.c "[[vec3fAdd]]") |
| `S_Vec3f_Sub_arg1` | 3 | 12 bytes | 0 | 1: [Vec3f\_Sub](../src/math/Vec3f_Sub.c "[[Vec3f_Sub]]") |
| `S_Vec3f_Sub_arg2` | 3 | 12 bytes | 0 | 1: [Vec3f\_Sub](../src/math/Vec3f_Sub.c "[[Vec3f_Sub]]") |
| `S_Vec3f_Sub_arg0` | 3 | 12 bytes | 0 | 1: [Vec3f\_Sub](../src/math/Vec3f_Sub.c "[[Vec3f_Sub]]") |
| `S_vec3fScale_arg1` | 3 | 12 bytes | 0 | 1: [vec3fScale](../src/math/vec3fScale.c "[[vec3fScale]]") |
| `S_vec3fScale_arg0` | 3 | 12 bytes | 0 | 1: [vec3fScale](../src/math/vec3fScale.c "[[vec3fScale]]") |
| `S_vec3fNegate_arg1` | 3 | 12 bytes | 0 | 1: [vec3fNegate](../src/math/vec3fNegate.c "[[vec3fNegate]]") |
| `S_vec3fNegate_arg0` | 3 | 12 bytes | 0 | 1: [vec3fNegate](../src/math/vec3fNegate.c "[[vec3fNegate]]") |
| `S_vec3Distance_arg0` | 3 | 12 bytes | 0 | 1: [vec3Distance](../src/math/vec3Distance.c "[[vec3Distance]]") |
| `S_vec3Distance_arg1` | 3 | 12 bytes | 0 | 1: [vec3Distance](../src/math/vec3Distance.c "[[vec3Distance]]") |
| `S_vec3Dot_arg0` | 3 | 12 bytes | 0 | 1: [vec3Dot](../src/math/vec3Dot.c "[[vec3Dot]]") |
| `S_vec3Dot_arg1` | 3 | 12 bytes | 0 | 1: [vec3Dot](../src/math/vec3Dot.c "[[vec3Dot]]") |
| `S_vec3Cross_arg1` | 3 | 12 bytes | 0 | 1: [vec3Cross](../src/math/vec3Cross.c "[[vec3Cross]]") |
| `S_vec3Cross_arg2` | 3 | 12 bytes | 0 | 1: [vec3Cross](../src/math/vec3Cross.c "[[vec3Cross]]") |
| `S_vec3Cross_arg0` | 3 | 12 bytes | 0 | 1: [vec3Cross](../src/math/vec3Cross.c "[[vec3Cross]]") |
| `S_vec3Length_arg0` | 3 | 12 bytes | 0 | 1: [vec3Length](../src/math/vec3Length.c "[[vec3Length]]") |
| `S_vec3Normalize_arg0` | 3 | 12 bytes | 0 | 1: [vec3Normalize](../src/math/vec3Normalize.c "[[vec3Normalize]]") |
| `S_vec3RotateX_arg1` | 3 | 12 bytes | 0 | 1: [vec3RotateX](../src/math/vec3RotateX.c "[[vec3RotateX]]") |
| `S_vec3RotateX_arg0` | 3 | 12 bytes | 0 | 1: [vec3RotateX](../src/math/vec3RotateX.c "[[vec3RotateX]]") |
| `S_rotateVec3Y_arg1` | 3 | 12 bytes | 0 | 1: [rotateVec3Y](../src/math/rotateVec3Y.c "[[rotateVec3Y]]") |
| `S_rotateVec3Y_arg0` | 3 | 12 bytes | 0 | 1: [rotateVec3Y](../src/math/rotateVec3Y.c "[[rotateVec3Y]]") |
| `S_rotateVec3Z_arg1` | 3 | 12 bytes | 0 | 1: [rotateVec3Z](../src/math/rotateVec3Z.c "[[rotateVec3Z]]") |
| `S_rotateVec3Z_arg0` | 3 | 12 bytes | 0 | 1: [rotateVec3Z](../src/math/rotateVec3Z.c "[[rotateVec3Z]]") |
| `S_vecToYawPitch_arg0` | 3 | 12 bytes | 0 | 1: [vecToYawPitch](../src/math/vecToYawPitch.c "[[vecToYawPitch]]") |
| `S_vectorToAngles_arg0` | 3 | 12 bytes | 0 | 1: [vectorToAngles](../src/math/vectorToAngles.c "[[vectorToAngles]]") |
| `S_intersectSegmentPlane_arg2` | 3 | 12 bytes | 0 | 1: [intersectSegmentPlane](../src/math/intersectSegmentPlane.c "[[intersectSegmentPlane]]") |
| `S_intersectSegmentPlane_arg1` | 3 | 12 bytes | 0 | 1: [intersectSegmentPlane](../src/math/intersectSegmentPlane.c "[[intersectSegmentPlane]]") |
| `S_intersectSegmentPlane_arg0` | 3 | 12 bytes | 0 | 1: [intersectSegmentPlane](../src/math/intersectSegmentPlane.c "[[intersectSegmentPlane]]") |
| `S_copyVector3Strided_arg1` | 3 | 12 bytes | 0 | 1: [copyVector3Strided](../src/math/copyVector3Strided.c "[[copyVector3Strided]]") |
| `S_copyVector3Strided_arg0` | 3 | 44 bytes | 0 | 1: [copyVector3Strided](../src/math/copyVector3Strided.c "[[copyVector3Strided]]") |
| `S_scaleMatrixColumns_arg1` | 3 | 12 bytes | 0 | 1: [scaleMatrixColumns](../src/math/scaleMatrixColumns.c "[[scaleMatrixColumns]]") |
| `S_matrix3x3Identity_arg0` | 3 | 44 bytes | 0 | 1: [matrix3x3Identity](../src/math/matrix3x3Identity.c "[[matrix3x3Identity]]") |
| `S_clearObjPosition_arg0` | 3 | 60 bytes | 0 | 1: [clearObjPosition](../src/loader/clearObjPosition.c "[[clearObjPosition]]") |
| `S_setMatrixTranslation_arg1` | 3 | 12 bytes | 0 | 1: [setMatrixTranslation](../src/math/setMatrixTranslation.c "[[setMatrixTranslation]]") |
| `S_setMatrixTranslation_arg0` | 3 | 60 bytes | 0 | 1: [setMatrixTranslation](../src/math/setMatrixTranslation.c "[[setMatrixTranslation]]") |
| `S_copyObjPosition_arg0` | 3 | 60 bytes | 0 | 1: [copyObjPosition](../src/math/copyObjPosition.c "[[copyObjPosition]]") |
| `S_copyObjPosition_arg1` | 3 | 12 bytes | 0 | 1: [copyObjPosition](../src/math/copyObjPosition.c "[[copyObjPosition]]") |
| `S_matrix3x3SetColumns_arg1` | 3 | 12 bytes | 0 | 1: [matrix3x3SetColumns](../src/math/matrix3x3SetColumns.c "[[matrix3x3SetColumns]]") |
| `S_matrix3x3SetColumns_arg2` | 3 | 12 bytes | 0 | 1: [matrix3x3SetColumns](../src/math/matrix3x3SetColumns.c "[[matrix3x3SetColumns]]") |
| `S_matrix3x3SetColumns_arg3` | 3 | 12 bytes | 0 | 1: [matrix3x3SetColumns](../src/math/matrix3x3SetColumns.c "[[matrix3x3SetColumns]]") |
| `S_matrix3x3GetColumns_arg1` | 3 | 12 bytes | 0 | 1: [matrix3x3GetColumns](../src/math/matrix3x3GetColumns.c "[[matrix3x3GetColumns]]") |
| `S_matrix3x3GetColumns_arg2` | 3 | 12 bytes | 0 | 1: [matrix3x3GetColumns](../src/math/matrix3x3GetColumns.c "[[matrix3x3GetColumns]]") |
| `S_matrix3x3GetColumns_arg3` | 3 | 12 bytes | 0 | 1: [matrix3x3GetColumns](../src/math/matrix3x3GetColumns.c "[[matrix3x3GetColumns]]") |
| `S_matrix3x3SetRows_arg1` | 3 | 12 bytes | 0 | 1: [matrix3x3SetRows](../src/math/matrix3x3SetRows.c "[[matrix3x3SetRows]]") |
| `S_matrix3x3SetRows_arg2` | 3 | 12 bytes | 0 | 1: [matrix3x3SetRows](../src/math/matrix3x3SetRows.c "[[matrix3x3SetRows]]") |
| `S_matrix3x3SetRows_arg3` | 3 | 12 bytes | 0 | 1: [matrix3x3SetRows](../src/math/matrix3x3SetRows.c "[[matrix3x3SetRows]]") |
| `S_unpackThreeVec3_arg1` | 3 | 12 bytes | 0 | 1: [unpackThreeVec3](../src/math/unpackThreeVec3.c "[[unpackThreeVec3]]") |
| `S_unpackThreeVec3_arg2` | 3 | 12 bytes | 0 | 1: [unpackThreeVec3](../src/math/unpackThreeVec3.c "[[unpackThreeVec3]]") |
| `S_unpackThreeVec3_arg3` | 3 | 12 bytes | 0 | 1: [unpackThreeVec3](../src/math/unpackThreeVec3.c "[[unpackThreeVec3]]") |
| `S_transformVec3Array_arg2` | 3 | 12 bytes | 0 | 1: [transformVec3Array](../src/math/transformVec3Array.c "[[transformVec3Array]]") |
| `S_transformVec3Array_arg1` | 3 | 12 bytes | 0 | 1: [transformVec3Array](../src/math/transformVec3Array.c "[[transformVec3Array]]") |
| `S_matrixFromAxisAngle_arg1` | 3 | 12 bytes | 0 | 1: [matrixFromAxisAngle](../src/math/matrixFromAxisAngle.c "[[matrixFromAxisAngle]]") |
| `S_buildScaledTransform_arg1` | 3 | 12 bytes | 0 | 1: [buildScaledTransform](../src/gfx/buildScaledTransform.c "[[buildScaledTransform]]") |
| `S_buildScaledTransform_arg3` | 3 | 12 bytes | 0 | 1: [buildScaledTransform](../src/gfx/buildScaledTransform.c "[[buildScaledTransform]]") |
| `S_rdramMapTable` | 3 | 28 bytes | 0 | 1: [initMemoryRegions](../src/loader/initMemoryRegions.c "[[initMemoryRegions]]") |
| `S_func_8010AEBC_arg1` | 3 | 12 bytes | 0 | 1: `func_8010AEBC` |
| `S_formatFloatText_arg0` | 3 | 3 bytes | 0 | 1: [formatFloatText](../src/util/formatFloatText.c "[[formatFloatText]]") |
| `S_audioFrameTimeStats` | 3 | 12 bytes | 0 | 1: [audioServiceFrame](../src/audio/audioServiceFrame.c "[[audioServiceFrame]]") |
| `S_newAudioEmitter_arg1` | 3 | 12 bytes | 0 | 1: [newAudioEmitter](../src/audio/newAudioEmitter.c "[[newAudioEmitter]]") |
| `S_guMtxL2F_arg1` | 3 | 36 bytes | 0 | 1: `guMtxL2F` |
| `S_convertPointSpace_arg2` | 3 | 12 bytes | 0 | 1: [convertPointSpace](../src/gfx/convertPointSpace.c "[[convertPointSpace]]") |
| `S_updateCameraFrustumPlanes_arg2` | 3 | 12 bytes | 0 | 1: [updateCameraFrustumPlanes](../src/gfx/updateCameraFrustumPlanes.c "[[updateCameraFrustumPlanes]]") |
| `S_getCameraFrustumCorners_arg2` | 3 | 12 bytes | 0 | 1: [getCameraFrustumCorners](../src/gfx/getCameraFrustumCorners.c "[[getCameraFrustumCorners]]") |
| `S_getCameraFrustumCorners_arg3` | 3 | 12 bytes | 0 | 1: [getCameraFrustumCorners](../src/gfx/getCameraFrustumCorners.c "[[getCameraFrustumCorners]]") |
| `S_orientObjTowardTarget_arg1` | 3 | 12 bytes | 0 | 1: [orientObjTowardTarget](../src/gfx/orientObjTowardTarget.c "[[orientObjTowardTarget]]") |
| `S_moveObjectBy_arg2` | 3 | 12 bytes | 0 | 1: [moveObjectBy](../src/gfx/moveObjectBy.c "[[moveObjectBy]]") |
| `S_copyVec3FromOffset4_arg1` | 3 | 12 bytes | 0 | 1: [copyVec3FromOffset4](../src/math/copyVec3FromOffset4.c "[[copyVec3FromOffset4]]") |
| `S_boxContainsOrClip_arg1` | 3 | 12 bytes | 0 | 1: [boxContainsOrClip](../src/gfx/boxContainsOrClip.c "[[boxContainsOrClip]]") |
| `S_boxContainsOrClip_arg2` | 3 | 12 bytes | 0 | 1: [boxContainsOrClip](../src/gfx/boxContainsOrClip.c "[[boxContainsOrClip]]") |
| `S_D_0013AE58` | 3 | 12 bytes | 0 | 1: [getNodeSpaceOffset](../src/math/getNodeSpaceOffset.c "[[getNodeSpaceOffset]]") |
| `S_type1593` | 3 | 40 bytes | 0 | 1: [fxDelayInit](../src/audio/fxDelayInit.c "[[fxDelayInit]]") |
| `S_filterSetParam_arg2` | 3 | 76 bytes | 0 | 1: [filterSetParam](../src/audio/filterSetParam.c "[[filterSetParam]]") |
| `S_alHeapDBAlloc_arg2` | 3 | 12 bytes | 0 | 1: [alHeapDBAlloc](../src/audio/alHeapDBAlloc.c "[[alHeapDBAlloc]]") |
| `S_osContReadReplies_arg1` | 3 | 4 bytes | 0 | 1: [osContReadReplies](../src/loader/osContReadReplies.c "[[osContReadReplies]]") |
| `S___osPfsGetOneChannelData_arg1` | 3 | 4 bytes | 0 | 1: `__osPfsGetOneChannelData` |
| `S_parseContReplies_arg1` | 3 | 4 bytes | 0 | 1: [parseContReplies](../src/loader/parseContReplies.c "[[parseContReplies]]") |

The 400 most used of 527 layouts.

```c
typedef struct S_initResourceTable_ret {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 22 functions */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ struct S_initResourceTable_ret_C *unk_0C; /* 19 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 7 functions */
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 4 functions */
    /* 0x28 */ s32 unk_28; /* 3 functions */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
    /* 0x30 */ u8 unk_30[0x4F0];
    /* 0x520 */ s32 unk_520; /* 9 functions */
    /* 0x524 */ f32 unk_524; /* 3 functions */
    /* 0x528 */ s32 unk_528; /* 4 functions */
    /* 0x52C */ s32 unk_52C; /* 2 functions */
    /* 0x530 */ s32 unk_530; /* 3 functions */
    /* 0x534 */ s32 unk_534; /* 4 functions */
    /* 0x538 */ s32 unk_538; /* 4 functions */
} S_initResourceTable_ret; /* at least 0x53C bytes */
```

```c
typedef struct S_beginGfxTask_arg0 {
    /* 0x00 */ s32 unk_00; /* 34 functions */
    /* 0x04 */ struct S_D_800D61D0 *unk_04; /* 34 functions */
    /* 0x08 */ s32 unk_08; /* 19 functions */
    /* 0x0C */ struct S_storeInFirstNonZeroSlot_arg0 *unk_0C; /* 19 functions */
    /* 0x10 */ s32 unk_10; /* 17 functions */
    /* 0x14 */ struct S_storeInFirstNonZeroSlot_arg0 *unk_14; /* 13 functions */
    /* 0x18 */ s32 unk_18; /* 12 functions */
    /* 0x1C */ struct S_D_800D61D0 *unk_1C; /* 12 functions */
    /* 0x20 */ s32 unk_20; /* 10 functions */
    /* 0x24 */ struct S_D_800D61D0 *unk_24; /* 10 functions */
    /* 0x28 */ s32 unk_28; /* 8 functions */
    /* 0x2C */ s32 unk_2C; /* 8 functions */
    /* 0x30 */ s32 unk_30; /* 7 functions */
    /* 0x34 */ s32 unk_34; /* 7 functions */
    /* 0x38 */ s32 unk_38; /* 5 functions */
    /* 0x3C */ struct S_storeInFirstNonZeroSlot_arg0 *unk_3C; /* 5 functions */
    /* 0x40 */ s32 unk_40; /* 4 functions */
    /* 0x44 */ s32 unk_44; /* 4 functions */
    /* 0x48 */ s32 unk_48; /* 3 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 3 functions */
    /* 0x54 */ s32 unk_54; /* 3 functions */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 2 functions */
    /* 0x60 */ s32 unk_60; /* 2 functions */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ s32 unk_68; /* 2 functions */
    /* 0x6C */ s32 unk_6C; /* 2 functions */
    /* 0x70 */ s32 unk_70; /* 2 functions */
    /* 0x74 */ struct S_storeInFirstNonZeroSlot_arg0 *unk_74; /* 2 functions */
    /* 0x78 */ s32 unk_78; /* 2 functions */
    /* 0x7C */ s32 unk_7C; /* 2 functions */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ struct S_storeInFirstNonZeroSlot_arg0 *unk_8C; /* 1 function */
} S_beginGfxTask_arg0; /* at least 0x90 bytes */
```

```c
typedef struct S_initSoundPlayer_arg0 {
    /* 0x00 */ struct S_initSoundPlayer_arg0 *unk_00; /* 5 functions */
    /* 0x04 */ struct S_initSoundPlayer_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ struct S_synthFindNearestCmd_ret *unk_10; /* 2 functions */
    /* 0x14 */ struct S_initSynthOnce_arg0 *unk_14; /* 7 functions */
    /* 0x18 */ struct S_calcVoiceVolume_arg0 *unk_18; /* 10 functions */
    /* 0x1C */ s32 unk_1C; /* 7 functions */
    /* 0x20 */ struct S_calcVoiceVolume_arg0 *unk_20; /* 6 functions */
    /* 0x24 */ f32 unk_24; /* 8 functions */
    /* 0x28 */ s32 unk_28; /* 4 functions */
    /* 0x2C */ s32 unk_2C; /* 10 functions */
    /* 0x30 */ s16 unk_30; /* 2 functions */
    /* 0x32 */ s16 unk_32; /* 5 functions */
    /* 0x34 */ u8 unk_34; /* 4 functions */
    /* 0x35 */ s8 unk_35; /* 1 function */
    /* 0x36 */ u8 unk_36[0x2];
    /* 0x38 */ s16 unk_38; /* 4 functions */
    /* 0x3A */ u8 unk_3A[0x2];
    /* 0x3C */ struct S_calcVoiceVolume_arg0 *unk_3C; /* 2 functions; also u8 at 0x3D */
    /* 0x40 */ struct S_initSoundPlayer_arg0_80 *unk_40; /* 2 functions */
    /* 0x44 */ u8 unk_44; /* 2 functions */
    /* 0x45 */ u8 unk_45[0xB];
    /* 0x50 */ struct S_initSoundPlayer_arg0_50 *unk_50; /* 4 functions */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ s32 unk_5C; /* 4 functions */
    /* 0x60 */ struct S_applyInstChanStates_ret *unk_60; /* 12 functions */
    /* 0x64 */ struct S_sndCalcClampedLevel_arg0 *unk_64; /* 9 functions */
    /* 0x68 */ struct S_sndCalcClampedLevel_arg0 *unk_68; /* 4 functions */
    /* 0x6C */ struct S_sndCalcClampedLevel_arg0 *unk_6C; /* 4 functions */
    /* 0x70 */ s32 unk_70; /* 4 functions */
    /* 0x74 */ s32 unk_74; /* 4 functions */
    /* 0x78 */ s32 unk_78; /* 3 functions */
    /* 0x7C */ struct S_calcVoiceVolume_arg0 *unk_7C; /* 3 functions */
    /* 0x80 */ struct S_initSoundPlayer_arg0_80 *unk_80; /* 3 functions */
    /* 0x84 */ s32 unk_84; /* 3 functions */
} S_initSoundPlayer_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_gOverlayState {
    /* 0x00 */ s32 unk_00; /* 10 functions */
    /* 0x04 */ u8 unk_04[0x200];
    /* 0x204 */ s32 unk_204; /* 1 function */
    /* 0x208 */ s32 unk_208; /* 1 function */
    /* 0x20C */ s32 unk_20C; /* 1 function */
    /* 0x210 */ s32 unk_210; /* 1 function */
    /* 0x214 */ s32 unk_214; /* 1 function */
    /* 0x218 */ s32 unk_218; /* 1 function */
    /* 0x21C */ s32 unk_21C; /* 1 function */
    /* 0x220 */ s32 unk_220; /* 1 function */
    /* 0x224 */ u8 unk_224[0x4];
    /* 0x228 */ s32 unk_228; /* 1 function */
    /* 0x22C */ s32 unk_22C; /* 1 function */
    /* 0x230 */ s32 unk_230; /* 1 function */
    /* 0x234 */ s32 unk_234; /* 1 function */
    /* 0x238 */ s32 unk_238; /* 1 function */
    /* 0x23C */ s32 unk_23C; /* 1 function */
    /* 0x240 */ s32 unk_240; /* 2 functions */
    /* 0x244 */ s32 unk_244; /* 1 function */
    /* 0x248 */ s32 unk_248; /* 3 functions */
    /* 0x24C */ u8 unk_24C[0x4];
    /* 0x250 */ s32 unk_250; /* 3 functions */
    /* 0x254 */ s32 unk_254; /* 1 function */
    /* 0x258 */ u8 unk_258[0x4];
    /* 0x25C */ s16 unk_25C; /* 7 functions */
    /* 0x25E */ u8 unk_25E[0x2];
    /* 0x260 */ struct S_gOverlayState_260 *unk_260; /* 8 functions */
    /* 0x264 */ s32 unk_264; /* 2 functions */
    /* 0x268 */ struct S_releaseResourceEntry_ret *unk_268; /* 9 functions */
    /* 0x26C */ struct S_initTextureSlot_arg0 *unk_26C; /* 2 functions */
    /* 0x270 */ s16 unk_270; /* 6 functions */
    /* 0x272 */ u8 unk_272[0x2];
    /* 0x274 */ struct S_gOverlayState_274 *unk_274; /* 2 functions */
    /* 0x278 */ struct S_gOverlayState_278 *unk_278; /* 7 functions */
    /* 0x27C */ s16 unk_27C; /* 3 functions */
    /* 0x27E */ u8 unk_27E[0x2];
    /* 0x280 */ struct S_gOverlayState_280 *unk_280; /* 4 functions */
    /* 0x284 */ s32 unk_284; /* 1 function */
    /* 0x288 */ struct S_getOverlayTableValue_ret *unk_288; /* 2 functions */
    /* 0x28C */ struct S_gOverlayState_28C *unk_28C; /* 3 functions */
    /* 0x290 */ s16 unk_290; /* 3 functions */
    /* 0x292 */ u8 unk_292[0x2];
    /* 0x294 */ struct S_releaseResourceRef_ret *unk_294; /* 6 functions */
    /* 0x298 */ struct S_gOverlayState_298 *unk_298; /* 3 functions */
    /* 0x29C */ struct S_gOverlayState_29C *unk_29C; /* 4 functions */
    /* 0x2A0 */ struct S_gOverlayState_2A0 *unk_2A0; /* 5 functions */
    /* 0x2A4 */ s32 unk_2A4; /* 3 functions */
} S_gOverlayState; /* at least 0x2A8 bytes */
```

```c
typedef struct S_initSynthOnce_arg0 {
    /* 0x00 */ struct S_initSoundPlayer_arg0 *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_initSynthOnce_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_synthFindNearestCmd_ret *unk_1C; /* 10 functions */
    /* 0x20 */ struct S_synthFindNearestCmd_ret *unk_20; /* 5 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_pushSynthDrvrNode_arg0 *unk_2C; /* 3 functions */
    /* 0x30 */ struct S_alMainBusNew_arg0 *unk_30; /* 2 functions */
    /* 0x34 */ struct S_alAuxBusNew_arg0 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_alSaveNew_arg0 *unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 3 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
} S_initSynthOnce_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_heapBins {
    /* 0x00 */ struct S_heapBins *unk_00; /* 13 functions */
    /* 0x04 */ struct S_heapBins *unk_04; /* 8 functions */
    /* 0x08 */ struct S_heapBins *unk_08; /* 11 functions */
    /* 0x0C */ struct S_heapBins *unk_0C; /* 6 functions */
    /* 0x10 */ struct S_heapBins *unk_10; /* 11 functions */
    /* 0x14 */ s32 unk_14; /* 16 functions */
    /* 0x18 */ struct S_heapBins *unk_18; /* 5 functions */
    /* 0x1C */ u16 unk_1C; /* 10 functions */
    /* 0x1E */ u16 unk_1E; /* 5 functions */
} S_heapBins; /* at least 0x20 bytes */
```

```c
typedef struct S_drawGlyphNode_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_drawGlyphNode_arg0 *unk_04; /* 4 functions */
    /* 0x08 */ struct S_drawGlyphNode_arg0 *unk_08; /* 4 functions */
    /* 0x0C */ s16 unk_0C; /* 3 functions */
    /* 0x0E */ u16 unk_0E; /* 4 functions */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ u16 unk_12; /* 12 functions */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0x14];
    /* 0x2C */ struct S_drawGlyphNode_arg0_2C *unk_2C; /* 3 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 4 functions */
    /* 0x40 */ s32 unk_40; /* 6 functions */
    /* 0x44 */ struct S_drawGlyphNode_arg0_44 *unk_44; /* 1 function */
} S_drawGlyphNode_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_initResourceTable_ret_C {
    /* 0x00 */ struct S_drawGlyphNode_arg0 *unk_00; /* 12 functions */
    /* 0x04 */ s32 unk_04; /* 6 functions */
    /* 0x08 */ struct S_drawGlyphNode_arg0_44 *unk_08; /* 7 functions */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_initResourceTable_ret_C; /* at least 0x18 bytes */
```

```c
typedef struct S_calcVoiceVolume_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_calcVoiceVolume_arg0_8 *unk_04; /* 1 function */
    /* 0x08 */ struct S_calcVoiceVolume_arg0_8 *unk_08; /* 6 functions */
    /* 0x0C */ struct S___setInstChanState_arg1 *unk_0C; /* 6 functions */
    /* 0x10 */ struct S_calcVoiceVolume_arg0 *unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x6];
    /* 0x1A */ u16 unk_1A; /* 3 functions; also u8 at 0x1B */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ struct S_calcVoiceVolume_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ u8 unk_30; /* 3 functions */
    /* 0x31 */ u8 unk_31; /* 1 function */
    /* 0x32 */ u8 unk_32[0x1];
    /* 0x33 */ u8 unk_33; /* 3 functions */
    /* 0x34 */ u8 unk_34; /* 2 functions */
    /* 0x35 */ u8 unk_35[0x1];
    /* 0x36 */ u8 unk_36; /* 3 functions */
    /* 0x37 */ u8 unk_37; /* 3 functions */
} S_calcVoiceVolume_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_saveSlots {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ u8 unk_08[0x68];
    /* 0x70 */ s32 unk_70; /* 2 functions */
    /* 0x74 */ s32 unk_74; /* 3 functions */
    /* 0x78 */ f32 unk_78; /* 3 functions */
    /* 0x7C */ f32 unk_7C; /* 2 functions */
    /* 0x80 */ f32 unk_80; /* 3 functions */
    /* 0x84 */ s32 unk_84; /* 3 functions */
    /* 0x88 */ s32 unk_88; /* 8 functions */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ struct S_saveSlots_90 *unk_90; /* 6 functions */
} S_saveSlots; /* at least 0x94 bytes */
```

```c
typedef struct S_getFaultedThread_ret {
    /* 0x00 */ struct S_getFaultedThread_ret *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S_func_8010D320_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 8 functions */
    /* 0x12 */ s16 unk_12; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x3];
    /* 0x17 */ u8 unk_17; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 2 functions */
    /* 0x28 */ u64 unk_28; /* 2 functions */
    /* 0x30 */ u64 unk_30; /* 2 functions */
    /* 0x38 */ u64 unk_38; /* 2 functions */
    /* 0x40 */ u64 unk_40; /* 2 functions */
    /* 0x48 */ u64 unk_48; /* 2 functions */
    /* 0x50 */ u64 unk_50; /* 2 functions */
    /* 0x58 */ u64 unk_58; /* 2 functions */
    /* 0x60 */ u64 unk_60; /* 2 functions */
    /* 0x68 */ u64 unk_68; /* 2 functions */
    /* 0x70 */ u64 unk_70; /* 2 functions */
    /* 0x78 */ u64 unk_78; /* 2 functions */
    /* 0x80 */ u64 unk_80; /* 2 functions */
    /* 0x88 */ u64 unk_88; /* 2 functions */
    /* 0x90 */ u64 unk_90; /* 2 functions */
    /* 0x98 */ u64 unk_98; /* 3 functions */
    /* 0xA0 */ u64 unk_A0; /* 3 functions */
    /* 0xA8 */ u64 unk_A8; /* 3 functions */
    /* 0xB0 */ u64 unk_B0; /* 3 functions */
    /* 0xB8 */ u64 unk_B8; /* 3 functions */
    /* 0xC0 */ u64 unk_C0; /* 3 functions */
    /* 0xC8 */ u64 unk_C8; /* 3 functions */
    /* 0xD0 */ u64 unk_D0; /* 3 functions */
    /* 0xD8 */ u64 unk_D8; /* 2 functions */
    /* 0xE0 */ u64 unk_E0; /* 2 functions */
    /* 0xE8 */ u64 unk_E8; /* 3 functions */
    /* 0xF0 */ u64 unk_F0; /* 3 functions */
    /* 0xF8 */ u64 unk_F8; /* 3 functions */
    /* 0x100 */ u64 unk_100; /* 3 functions */
    /* 0x108 */ u64 unk_108; /* 2 functions */
    /* 0x110 */ u64 unk_110; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 3 functions */
    /* 0x120 */ s32 unk_120; /* 2 functions */
    /* 0x124 */ s32 unk_124; /* 2 functions */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ f64 unk_130; /* 2 functions */
    /* 0x138 */ f64 unk_138; /* 2 functions */
    /* 0x140 */ f64 unk_140; /* 2 functions */
    /* 0x148 */ f64 unk_148; /* 2 functions */
    /* 0x150 */ f64 unk_150; /* 2 functions */
    /* 0x158 */ f64 unk_158; /* 2 functions */
    /* 0x160 */ f64 unk_160; /* 2 functions */
    /* 0x168 */ f64 unk_168; /* 2 functions */
    /* 0x170 */ f64 unk_170; /* 2 functions */
    /* 0x178 */ f64 unk_178; /* 2 functions */
    /* 0x180 */ f64 unk_180; /* 3 functions */
    /* 0x188 */ f64 unk_188; /* 3 functions */
    /* 0x190 */ f64 unk_190; /* 3 functions */
    /* 0x198 */ f64 unk_198; /* 3 functions */
    /* 0x1A0 */ f64 unk_1A0; /* 3 functions */
    /* 0x1A8 */ f64 unk_1A8; /* 3 functions */
} S_getFaultedThread_ret; /* at least 0x1B0 bytes */
```

```c
typedef struct S_screenGrid {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ struct S_storeInFirstNonZeroSlot_arg0 *unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 7 functions */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ struct S_storeInFirstNonZeroSlot_arg0 *unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ struct S_beginGfxTask_arg0 *unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x10];
    /* 0x90 */ struct S_storeInFirstNonZeroSlot_arg0 *unk_90; /* 7 functions */
    /* 0x94 */ struct S_beginGfxTask_arg0 *unk_94; /* 2 functions */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 2 functions */
    /* 0xA0 */ u8 unk_A0[0x68];
    /* 0x108 */ struct S_storeInFirstNonZeroSlot_arg0 *unk_108; /* 1 function */
    /* 0x10C */ u8 unk_10C[0xC];
    /* 0x118 */ s32 unk_118; /* 2 functions */
    /* 0x11C */ u8 unk_11C[0x8];
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ u8 unk_128[0x8];
    /* 0x130 */ s32 unk_130; /* 1 function */
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ s32 unk_138; /* 1 function */
    /* 0x13C */ s32 unk_13C; /* 1 function */
    /* 0x140 */ u8 unk_140[0x4];
    /* 0x144 */ s32 unk_144; /* 1 function */
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ s32 unk_14C; /* 1 function */
    /* 0x150 */ u8 unk_150[0x8];
    /* 0x158 */ s32 unk_158; /* 1 function */
    /* 0x15C */ s32 unk_15C; /* 1 function */
    /* 0x160 */ s32 unk_160; /* 1 function */
    /* 0x164 */ u8 unk_164[0x8];
    /* 0x16C */ f32 unk_16C; /* 2 functions */
    /* 0x170 */ f32 unk_170; /* 2 functions */
    /* 0x174 */ f32 unk_174; /* 2 functions */
    /* 0x178 */ f32 unk_178; /* 2 functions */
    /* 0x17C */ f32 unk_17C; /* 2 functions */
    /* 0x180 */ f32 unk_180; /* 2 functions */
} S_screenGrid; /* at least 0x184 bytes */
```

```c
typedef struct S_swayVoiceTemplates {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ f32 unk_14; /* 5 functions */
    /* 0x18 */ f32 unk_18; /* 5 functions */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0x2];
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ s16 unk_24; /* 2 functions */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ s32 unk_28; /* 3 functions */
    /* 0x2C */ s16 unk_2C; /* 2 functions */
    /* 0x2E */ s16 unk_2E; /* 2 functions */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ s8 unk_48; /* 2 functions */
    /* 0x49 */ u8 unk_49[0x3];
    /* 0x4C */ s16 unk_4C; /* 1 function */
    /* 0x4E */ s16 unk_4E; /* 1 function */
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ s16 unk_54; /* 1 function */
    /* 0x56 */ u8 unk_56[0x2];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ s16 unk_60; /* 2 functions */
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
    /* 0x66 */ s16 unk_66; /* 1 function */
    /* 0x68 */ s16 unk_68; /* 1 function */
    /* 0x6A */ u8 unk_6A[0x2];
    /* 0x6C */ f32 unk_6C; /* 2 functions */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 2 functions */
    /* 0x78 */ u8 unk_78[0x4];
    /* 0x7C */ s32 unk_7C; /* 4 functions */
    /* 0x80 */ f32 unk_80; /* 3 functions */
    /* 0x84 */ f32 unk_84; /* 3 functions */
    /* 0x88 */ u8 unk_88[0x1A80];
    /* 0x1B08 */ s16 unk_1B08; /* 1 function */
    /* 0x1B0A */ u8 unk_1B0A[0x2];
    /* 0x1B0C */ f32 unk_1B0C; /* 1 function */
    /* 0x1B10 */ f32 unk_1B10; /* 1 function */
    /* 0x1B14 */ f32 unk_1B14; /* 1 function */
    /* 0x1B18 */ u8 unk_1B18[0x1C];
    /* 0x1B34 */ s32 unk_1B34; /* 1 function */
} S_swayVoiceTemplates; /* at least 0x1B38 bytes */
```

```c
typedef struct S_sDefaultObject_0 {
    /* 0x00 */ struct S_sDefaultObject_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S_func_80303650_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_D_80305238 *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 7 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 2 functions */
    /* 0x28 */ u64 unk_28; /* 2 functions */
    /* 0x30 */ u64 unk_30; /* 2 functions */
    /* 0x38 */ u64 unk_38; /* 2 functions */
    /* 0x40 */ u64 unk_40; /* 2 functions */
    /* 0x48 */ u64 unk_48; /* 2 functions */
    /* 0x50 */ u64 unk_50; /* 2 functions */
    /* 0x58 */ u64 unk_58; /* 2 functions */
    /* 0x60 */ u64 unk_60; /* 2 functions */
    /* 0x68 */ u64 unk_68; /* 2 functions */
    /* 0x70 */ u64 unk_70; /* 2 functions */
    /* 0x78 */ u64 unk_78; /* 2 functions */
    /* 0x80 */ u64 unk_80; /* 2 functions */
    /* 0x88 */ u64 unk_88; /* 2 functions */
    /* 0x90 */ u64 unk_90; /* 2 functions */
    /* 0x98 */ u64 unk_98; /* 3 functions */
    /* 0xA0 */ u64 unk_A0; /* 3 functions */
    /* 0xA8 */ u64 unk_A8; /* 3 functions */
    /* 0xB0 */ u64 unk_B0; /* 3 functions */
    /* 0xB8 */ u64 unk_B8; /* 3 functions */
    /* 0xC0 */ u64 unk_C0; /* 3 functions */
    /* 0xC8 */ u64 unk_C8; /* 3 functions */
    /* 0xD0 */ u64 unk_D0; /* 3 functions */
    /* 0xD8 */ u64 unk_D8; /* 2 functions */
    /* 0xE0 */ u64 unk_E0; /* 2 functions */
    /* 0xE8 */ u64 unk_E8; /* 3 functions */
    /* 0xF0 */ u64 unk_F0; /* 3 functions */
    /* 0xF8 */ u64 unk_F8; /* 3 functions */
    /* 0x100 */ u64 unk_100; /* 3 functions */
    /* 0x108 */ u64 unk_108; /* 2 functions */
    /* 0x110 */ u64 unk_110; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 3 functions */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ f64 unk_130; /* 2 functions */
    /* 0x138 */ f64 unk_138; /* 2 functions */
    /* 0x140 */ f64 unk_140; /* 2 functions */
    /* 0x148 */ f64 unk_148; /* 2 functions */
    /* 0x150 */ f64 unk_150; /* 2 functions */
    /* 0x158 */ f64 unk_158; /* 2 functions */
    /* 0x160 */ f64 unk_160; /* 2 functions */
    /* 0x168 */ f64 unk_168; /* 2 functions */
    /* 0x170 */ f64 unk_170; /* 2 functions */
    /* 0x178 */ f64 unk_178; /* 2 functions */
    /* 0x180 */ f64 unk_180; /* 3 functions */
    /* 0x188 */ f64 unk_188; /* 3 functions */
    /* 0x190 */ f64 unk_190; /* 3 functions */
    /* 0x198 */ f64 unk_198; /* 3 functions */
    /* 0x1A0 */ f64 unk_1A0; /* 3 functions */
    /* 0x1A8 */ f64 unk_1A8; /* 3 functions */
} S_sDefaultObject_0; /* at least 0x1B0 bytes */
```

```c
typedef struct S_blockTemplate {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x7FE];
    /* 0x828 */ struct S_bindPageToSlot_arg1 *unk_828; /* 1 function */
    /* 0x82C */ struct S_bindPageToSlot_arg1 *unk_82C; /* 1 function */
    /* 0x830 */ u8 unk_830[0x2];
    /* 0x832 */ u8 unk_832; /* 2 functions */
    /* 0x833 */ u8 unk_833; /* 3 functions */
    /* 0x834 */ s32 unk_834; /* 1 function */
    /* 0x838 */ u8 unk_838[0xA88];
    /* 0x12C0 */ struct S_bindPageToSlot_arg1 *unk_12C0; /* 4 functions */
    /* 0x12C4 */ struct S_bindPageToSlot_arg1 *unk_12C4; /* 3 functions; 1 read it as s16 */
    /* 0x12C8 */ u8 unk_12C8[0x4];
    /* 0x12CC */ s32 unk_12CC; /* 1 function */
    /* 0x12D0 */ u8 unk_12D0[0x4];
    /* 0x12D4 */ s32 unk_12D4; /* 1 function */
    /* 0x12D8 */ u8 unk_12D8[0x1F0];
    /* 0x14C8 */ u16 unk_14C8; /* 3 functions */
    /* 0x14CA */ u8 unk_14CA; /* 4 functions */
    /* 0x14CB */ u8 unk_14CB; /* 4 functions */
    /* 0x14CC */ u8 unk_14CC[0x78];
    /* 0x1544 */ s32 unk_1544; /* 1 function */
    /* 0x1548 */ s16 unk_1548; /* 1 function */
    /* 0x154A */ u16 unk_154A; /* 1 function */
    /* 0x154C */ s32 unk_154C; /* 1 function */
    /* 0x1550 */ s32 unk_1550; /* 1 function */
    /* 0x1554 */ s32 unk_1554; /* 1 function */
    /* 0x1558 */ u8 unk_1558[0x4];
    /* 0x155C */ s32 unk_155C; /* 1 function */
    /* 0x1560 */ s16 unk_1560; /* 1 function */
    /* 0x1562 */ u16 unk_1562; /* 1 function */
    /* 0x1564 */ s32 unk_1564; /* 1 function */
    /* 0x1568 */ s32 unk_1568; /* 1 function */
    /* 0x156C */ s32 unk_156C; /* 1 function */
    /* 0x1570 */ u8 unk_1570[0x404];
    /* 0x1974 */ u16 unk_1974; /* 1 function */
} S_blockTemplate; /* at least 0x1976 bytes */
```

```c
typedef struct S_sndCalcClampedLevel_arg0 {
    /* 0x00 */ struct S_sndCalcClampedLevel_arg0 *unk_00; /* 9 functions */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ struct S_sndCalcClampedLevel_arg0 *unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ struct S_sndCalcClampedLevel_arg0_20 *unk_20; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ s8 unk_30; /* 2 functions */
    /* 0x31 */ u8 unk_31; /* 5 functions */
    /* 0x32 */ u8 unk_32; /* 2 functions */
    /* 0x33 */ s8 unk_33; /* 3 functions */
    /* 0x34 */ u8 unk_34; /* 2 functions */
    /* 0x35 */ u8 unk_35; /* 3 functions */
    /* 0x36 */ s8 unk_36; /* 2 functions */
    /* 0x37 */ u8 unk_37; /* 4 functions */
} S_sndCalcClampedLevel_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_applyInstChanStates_ret {
    /* 0x00 */ struct S___setInstChanState_arg1 *unk_00; /* 5 functions */
    /* 0x04 */ s16 unk_04; /* 4 functions */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 5 functions */
    /* 0x08 */ u8 unk_08; /* 6 functions */
    /* 0x09 */ u8 unk_09; /* 5 functions */
    /* 0x0A */ u8 unk_0A; /* 3 functions */
    /* 0x0B */ u8 unk_0B; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 5 functions */
} S_applyInstChanStates_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_renderModeFlags {
    /* 0x00 */ s32 unk_00; /* 6 functions */
    /* 0x04 */ s32 unk_04; /* 6 functions */
    /* 0x08 */ s32 unk_08; /* 5 functions */
    /* 0x0C */ s32 unk_0C; /* 5 functions */
    /* 0x10 */ s32 unk_10; /* 5 functions */
} S_renderModeFlags; /* at least 0x14 bytes */
```

```c
typedef struct S_swayState {
    /* 0x00 */ u8 unk_00[0x7C];
    /* 0x7C */ struct S_swayState_7C *unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0xF8];
    /* 0x178 */ s32 unk_178; /* 1 function */
    /* 0x17C */ u8 unk_17C[0x8];
    /* 0x184 */ f32 unk_184; /* 1 function */
    /* 0x188 */ u8 unk_188[0x800];
    /* 0x988 */ s32 unk_988; /* 1 function */
    /* 0x98C */ s32 unk_98C; /* 1 function */
    /* 0x990 */ u8 unk_990[0x20];
    /* 0x9B0 */ s16 unk_9B0; /* 1 function */
    /* 0x9B2 */ s16 unk_9B2; /* 1 function */
    /* 0x9B4 */ u8 unk_9B4[0x1258];
    /* 0x1C0C */ s16 unk_1C0C; /* 1 function */
    /* 0x1C0E */ u8 unk_1C0E[0x2];
    /* 0x1C10 */ f32 unk_1C10; /* 3 functions */
    /* 0x1C14 */ f32 unk_1C14; /* 3 functions */
    /* 0x1C18 */ f32 unk_1C18; /* 3 functions */
    /* 0x1C1C */ f32 unk_1C1C; /* 4 functions */
    /* 0x1C20 */ u8 unk_1C20[0x4];
    /* 0x1C24 */ f32 unk_1C24; /* 2 functions */
    /* 0x1C28 */ f32 unk_1C28; /* 2 functions */
    /* 0x1C2C */ u8 unk_1C2C[0x8];
    /* 0x1C34 */ s32 unk_1C34; /* 1 function */
    /* 0x1C38 */ u8 unk_1C38[0x4];
    /* 0x1C3C */ s32 unk_1C3C; /* 2 functions */
    /* 0x1C40 */ u8 unk_1C40[0x20];
    /* 0x1C60 */ s32 unk_1C60; /* 2 functions */
} S_swayState; /* at least 0x1C64 bytes */
```

```c
typedef struct S_pixelFormatTable {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 4 functions */
    /* 0x1C */ s32 unk_1C; /* 4 functions */
    /* 0x20 */ s32 unk_20; /* 5 functions */
    /* 0x24 */ s32 unk_24; /* 3 functions */
    /* 0x28 */ s32 unk_28; /* 3 functions */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
    /* 0x30 */ s32 unk_30; /* 3 functions */
} S_pixelFormatTable; /* at least 0x34 bytes */
```

```c
typedef struct S_D_800C42F8 {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ struct S_gfxViMode *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_D_800C42F8; /* at least 0x30 bytes */
```

```c
typedef struct S_pifRxBuf {
    /* 0x00 */ s32 unk_00; /* 6 functions; 2 read it as s8 */
    /* 0x04 */ s32 unk_04; /* 6 functions; 2 read it as s8; also s8 at 0x5; also s8 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ s32 unk_0C; /* 6 functions */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 2 functions */
    /* 0x29 */ u8 unk_29[0x13];
    /* 0x3C */ s32 unk_3C; /* 4 functions */
} S_pifRxBuf; /* at least 0x40 bytes */
```

```c
typedef struct S_freeOverlaySlot_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1];
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x481];
    /* 0x48C */ struct S_freeOverlaySlot_ret_48C *unk_48C; /* 4 functions */
} S_freeOverlaySlot_ret; /* at least 0x490 bytes */
```

```c
typedef struct S_releaseResourceEntry_ret {
    /* 0x00 */ s32 unk_00; /* 8 functions */
    /* 0x04 */ s16 unk_04; /* 9 functions */
} S_releaseResourceEntry_ret; /* at least 0x6 bytes */
```

```c
typedef struct S_D_800D61D0 {
    /* 0x00 */ u16 unk_00; /* 6 functions; 1 read it as s32; 1 read it as s8; also u8 at 0x1 */
    /* 0x02 */ u16 unk_02; /* 6 functions; 1 read it as s8; also s8 at 0x3 */
    /* 0x04 */ s16 unk_04; /* 6 functions; 1 read it as s8; also s8 at 0x5 */
    /* 0x06 */ s16 unk_06; /* 2 functions; 1 read it as s8; also s8 at 0x7 */
    /* 0x08 */ s16 unk_08; /* 6 functions; 1 read it as s8; also s8 at 0x9 */
    /* 0x0A */ s16 unk_0A; /* 6 functions; 1 read it as s8; also s8 at 0xB */
    /* 0x0C */ s8 unk_0C; /* 4 functions; 2 read it as s16 */
    /* 0x0D */ s8 unk_0D; /* 4 functions */
    /* 0x0E */ s8 unk_0E; /* 4 functions; 2 read it as s16 */
    /* 0x0F */ s8 unk_0F; /* 4 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ s8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ u8 unk_36[0x2];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s8 unk_3C; /* 1 function */
    /* 0x3D */ s8 unk_3D; /* 1 function */
    /* 0x3E */ s8 unk_3E; /* 1 function */
    /* 0x3F */ s8 unk_3F; /* 1 function */
} S_D_800D61D0; /* at least 0x40 bytes */
```

```c
typedef struct S_debugViewport {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x104];
    /* 0x118 */ s32 unk_118; /* 5 functions */
    /* 0x11C */ s32 unk_11C; /* 5 functions */
    /* 0x120 */ s32 unk_120; /* 5 functions */
    /* 0x124 */ s32 unk_124; /* 5 functions */
    /* 0x128 */ f32 unk_128; /* 2 functions */
    /* 0x12C */ f32 unk_12C; /* 2 functions */
    /* 0x130 */ f32 unk_130; /* 1 function */
    /* 0x134 */ f32 unk_134; /* 1 function */
    /* 0x138 */ f32 unk_138; /* 1 function */
    /* 0x13C */ f32 unk_13C; /* 1 function */
    /* 0x140 */ f32 unk_140; /* 1 function */
    /* 0x144 */ f32 unk_144; /* 1 function */
    /* 0x148 */ f32 unk_148; /* 1 function */
    /* 0x14C */ f32 unk_14C; /* 1 function */
    /* 0x150 */ u8 unk_150[0x76];
    /* 0x1C6 */ u16 unk_1C6; /* 2 functions */
} S_debugViewport; /* at least 0x1C8 bytes */
```

```c
typedef struct S_sndPlayer {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ struct S_sndPlayer_40 *unk_40; /* 3 functions */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4C];
    /* 0x94 */ f32 unk_94; /* 2 functions */
    /* 0x98 */ u8 unk_98[0x8];
    /* 0xA0 */ f32 unk_A0; /* 2 functions */
    /* 0xA4 */ u8 unk_A4[0x1];
    /* 0xA5 */ u8 unk_A5; /* 3 functions */
    /* 0xA6 */ u8 unk_A6[0x2A];
    /* 0xD0 */ s16 unk_D0; /* 1 function */
    /* 0xD2 */ u8 unk_D2[0x2];
    /* 0xD4 */ s16 unk_D4; /* 1 function */
    /* 0xD6 */ u8 unk_D6[0x2];
    /* 0xD8 */ f32 unk_D8; /* 1 function */
    /* 0xDC */ f32 unk_DC; /* 1 function */
    /* 0xE0 */ s16 unk_E0; /* 1 function */
    /* 0xE2 */ u8 unk_E2[0x2];
    /* 0xE4 */ s16 unk_E4; /* 1 function */
    /* 0xE6 */ u8 unk_E6[0x2];
    /* 0xE8 */ s16 unk_E8; /* 1 function */
    /* 0xEA */ u8 unk_EA[0x2];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ u8 unk_F4[0x8];
    /* 0xFC */ s32 unk_FC; /* 5 functions */
    /* 0x100 */ f32 unk_100; /* 1 function */
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x1A80];
    /* 0x1B88 */ s16 unk_1B88; /* 1 function */
} S_sndPlayer; /* at least 0x1B8A bytes */
```

```c
typedef struct S_gfxTaskQueues {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1E];
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x23E];
    /* 0x260 */ struct S_gfxTaskQueuePush_arg0 *unk_260; /* 4 functions */
    /* 0x264 */ struct S_updateFrameStats_arg0 *unk_264; /* 3 functions */
    /* 0x268 */ struct S_updateFrameStats_arg0 *unk_268; /* 3 functions */
    /* 0x26C */ s32 unk_26C; /* 2 functions */
    /* 0x270 */ struct S_updateFrameStats_arg0 *unk_270; /* 3 functions */
    /* 0x274 */ struct S_updateFrameStats_arg0 *unk_274; /* 4 functions */
    /* 0x278 */ struct S_updateFrameStats_arg0 *unk_278; /* 3 functions */
    /* 0x27C */ s32 unk_27C; /* 2 functions */
    /* 0x280 */ s32 unk_280; /* 1 function */
} S_gfxTaskQueues; /* at least 0x284 bytes */
```

```c
typedef struct S_setMsgHook_ret {
    /* 0x00 */ s32 unk_00; /* 2 functions; 1 read it as s16; also s16 at 0x2 */
    /* 0x04 */ struct S_setMsgHook_ret_4 *unk_04; /* 2 functions; 1 read it as s16; also u16 at 0x6 */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ struct S_D_80041178 *unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0xC68];
    /* 0xC78 */ s32 unk_C78; /* 1 function */
    /* 0xC7C */ u8 unk_C7C[0xFC];
    /* 0xD78 */ u8 unk_D78; /* 1 function */
    /* 0xD79 */ u8 unk_D79[0x3];
    /* 0xD7C */ s8 unk_D7C; /* 1 function */
} S_setMsgHook_ret; /* at least 0xD7D bytes */
```

```c
typedef struct S_gOverlayState_260 {
    /* 0x00 */ struct S_initTextureSlot_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 8 functions */
    /* 0x08 */ s16 unk_08; /* 3 functions */
    /* 0x0A */ s16 unk_0A; /* 3 functions */
    /* 0x0C */ s16 unk_0C; /* 3 functions */
    /* 0x0E */ s16 unk_0E; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
} S_gOverlayState_260; /* at least 0x1C bytes */
```

```c
typedef struct S_gOverlayState_278 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions; also s8 at 0x5; also s8 at 0x6 */
    /* 0x08 */ u8 unk_08[0x1];
    /* 0x09 */ s8 unk_09; /* 2 functions */
    /* 0x0A */ s8 unk_0A; /* 2 functions */
    /* 0x0B */ u8 unk_0B[0x265];
    /* 0x270 */ s16 unk_270; /* 1 function */
    /* 0x272 */ u8 unk_272[0x92];
    /* 0x304 */ s32 unk_304; /* 3 functions */
    /* 0x308 */ u8 unk_308[0x17C];
    /* 0x484 */ struct S_type3612 *unk_484; /* 6 functions */
    /* 0x488 */ struct S_type3607 *unk_488; /* 4 functions */
    /* 0x48C */ struct S_gOverlayState_274 *unk_48C; /* 6 functions */
    /* 0x490 */ u8 unk_490; /* 3 functions */
    /* 0x491 */ u8 unk_491[0x3];
    /* 0x494 */ s32 unk_494; /* 1 function */
    /* 0x498 */ s16 unk_498; /* 1 function */
} S_gOverlayState_278; /* at least 0x49A bytes */
```

```c
typedef struct S_getPixelFormatWord_arg0 {
    /* 0x00 */ u8 unk_00; /* 4 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s16 unk_04; /* 4 functions */
    /* 0x06 */ s16 unk_06; /* 4 functions */
    /* 0x08 */ s16 unk_08; /* 4 functions */
    /* 0x0A */ s16 unk_0A; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_storeInFirstNonZeroSlot_arg0 *unk_14; /* 2 functions */
    /* 0x18 */ struct S_D_800D61D0 *unk_18; /* 4 functions */
} S_getPixelFormatWord_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_sndVoices {
    /* 0x00 */ u8 unk_00[0x60];
    /* 0x60 */ s16 unk_60; /* 5 functions */
    /* 0x62 */ u8 unk_62[0x26];
    /* 0x88 */ s32 unk_88; /* 2 functions */
    /* 0x8C */ s32 unk_8C; /* 3 functions */
    /* 0x90 */ s32 unk_90; /* 2 functions */
    /* 0x94 */ u8 unk_94[0x8];
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x8];
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ u8 unk_AC[0x1];
    /* 0xAD */ u8 unk_AD; /* 1 function */
    /* 0xAE */ u8 unk_AE[0x2];
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s16 unk_B4; /* 3 functions */
    /* 0xB6 */ s16 unk_B6; /* 2 functions */
    /* 0xB8 */ s16 unk_B8; /* 1 function */
    /* 0xBA */ u8 unk_BA[0x42];
    /* 0xFC */ s32 unk_FC; /* 2 functions */
    /* 0x100 */ u8 unk_100[0x4];
    /* 0x104 */ s32 unk_104; /* 2 functions */
    /* 0x108 */ f32 unk_108; /* 1 function */
    /* 0x10C */ u8 unk_10C[0x804];
    /* 0x910 */ s32 unk_910; /* 1 function */
    /* 0x914 */ u8 unk_914[0x127C];
    /* 0x1B90 */ s16 unk_1B90; /* 1 function */
} S_sndVoices; /* at least 0x1B92 bytes */
```

```c
typedef struct S_spawnTrackEntry_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 4 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 4 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x6];
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E; /* 2 functions */
    /* 0x1F */ u8 unk_1F; /* 2 functions */
} S_spawnTrackEntry_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_handleResourceMsg_arg0 {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 6 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ u16 unk_06; /* 6 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s16 unk_0C; /* 6 functions */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
} S_handleResourceMsg_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_validateSaveSlot_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 6 functions */
    /* 0x08 */ u8 unk_08[0x1C];
    /* 0x24 */ f32 unk_24; /* 6 functions */
    /* 0x28 */ struct S_validateSaveSlot_arg0_28 *unk_28; /* 2 functions; 1 read it as f32 */
    /* 0x2C */ s32 unk_2C; /* 4 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_validateSaveSlot_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_bindPageToSlot_arg1 {
    /* 0x00 */ struct S_bindPageToSlot_arg1 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_bindPageToSlot_arg1 *unk_04; /* 4 functions */
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ u8 unk_0A; /* 2 functions */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_bindPageToSlot_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_gOverlayState_274 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s16 unk_08; /* 3 functions */
    /* 0x0A */ u8 unk_0A[0x4];
    /* 0x0E */ s16 unk_0E; /* 4 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
} S_gOverlayState_274; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8010BB80_arg0 {
    /* 0x00 */ u8 unk_00[0x5];
    /* 0x05 */ u8 unk_05; /* 3 functions */
    /* 0x06 */ u8 unk_06; /* 3 functions */
    /* 0x07 */ u8 unk_07; /* 3 functions */
    /* 0x08 */ u8 unk_08; /* 3 functions */
    /* 0x09 */ u8 unk_09; /* 3 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function; also u16 at 0x1A */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ struct S_func_8010BB80_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x14];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_func_8010BB80_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_func_80301FC0_arg0 {
    /* 0x00 */ u8 unk_00[0x5];
    /* 0x05 */ u8 unk_05; /* 3 functions */
    /* 0x06 */ u8 unk_06; /* 3 functions */
    /* 0x07 */ u8 unk_07; /* 3 functions */
    /* 0x08 */ u8 unk_08; /* 3 functions */
    /* 0x09 */ u8 unk_09; /* 3 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function; also u16 at 0x1A */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ struct S_func_80301FC0_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x14];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_func_80301FC0_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_synAllocVoice_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_synAllocVoice_arg1_8 *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 2 functions */
    /* 0x1C */ struct S_synAllocVoice_arg1_1C *unk_1C; /* 1 function */
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F; /* 1 function */
} S_synAllocVoice_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_updateListWindow_arg0 {
    /* 0x00 */ u8 unk_00[0x48];
    /* 0x48 */ u8 unk_48; /* 1 function */
    /* 0x49 */ u8 unk_49; /* 1 function */
    /* 0x4A */ u8 unk_4A; /* 2 functions */
    /* 0x4B */ u8 unk_4B; /* 2 functions */
    /* 0x4C */ u8 unk_4C; /* 3 functions */
    /* 0x4D */ u8 unk_4D; /* 3 functions */
    /* 0x4E */ u8 unk_4E; /* 1 function */
    /* 0x4F */ u8 unk_4F; /* 1 function */
    /* 0x50 */ u8 unk_50; /* 2 functions */
    /* 0x51 */ u8 unk_51; /* 2 functions */
} S_updateListWindow_arg0; /* at least 0x52 bytes */
```

```c
typedef struct S_updateFrameStats_arg0 {
    /* 0x00 */ struct S_updateFrameStats_arg0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ u8 unk_14[0x3C];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_updateFrameStats_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_findPageEntry_ret {
    /* 0x00 */ struct S_findPageEntry_ret *unk_00; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 4 functions */
    /* 0x06 */ u16 unk_06; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ struct S_findPageEntry_ret_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_bindPageToSlot_arg3 *unk_10; /* 5 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_findPageEntry_ret; /* at least 0x18 bytes */
```

```c
typedef struct S_slotTable {
    /* 0x00 */ struct S_storeInFirstNonZeroSlot_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_D_800D61D0 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x18];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_slotTable; /* at least 0x30 bytes */
```

```c
typedef struct S_D_800BF4C0 {
    /* 0x00 */ struct S_storeInFirstNonZeroSlot_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
} S_D_800BF4C0; /* at least 0xC bytes */
```

```c
typedef struct S_pixelWriteValue {
    /* 0x00 */ s32 unk_00; /* 4 functions; also u16 at 0x2; also u8 at 0x3 */
} S_pixelWriteValue; /* at least 0x4 bytes */
```

```c
typedef struct S_audioQueueStats {
    /* 0x00 */ f32 unk_00; /* 5 functions */
    /* 0x04 */ f32 unk_04; /* 5 functions */
    /* 0x08 */ f32 unk_08; /* 5 functions */
} S_audioQueueStats; /* at least 0xC bytes */
```

```c
typedef struct S_releaseResourceRef_ret {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ struct S_relocateOverlayNodes_arg0 *unk_08; /* 5 functions */
} S_releaseResourceRef_ret; /* at least 0xC bytes */
```

```c
typedef struct S_gridBufs {
    /* 0x00 */ struct S_gridBufs_0 *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_gridBufs; /* at least 0x8 bytes */
```

```c
typedef struct S___setInstChanState_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ u8 unk_04; /* 2 functions */
    /* 0x05 */ u8 unk_05; /* 2 functions */
    /* 0x06 */ u8 unk_06; /* 2 functions */
    /* 0x07 */ u8 unk_07; /* 2 functions */
    /* 0x08 */ u8 unk_08; /* 2 functions */
    /* 0x09 */ u8 unk_09; /* 2 functions */
    /* 0x0A */ u8 unk_0A; /* 2 functions */
    /* 0x0B */ u8 unk_0B; /* 2 functions */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ struct S___setInstChanState_arg1_10 *unk_10; /* 1 function */
} S___setInstChanState_arg1; /* at least 0x14 bytes */
```

```c
typedef struct S_gfxViMode {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_gfxViMode; /* at least 0x3C bytes */
```

```c
typedef struct S_pushSynthDrvrNode_arg0 {
    /* 0x00 */ struct S_pushSynthDrvrNode_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ struct S_pushSynthDrvrNode_arg0_C *unk_0C; /* 1 function; also u16 at 0xE */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_pushSynthDrvrNode_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_musicSeqInitTracks_arg0 {
    /* 0x00 */ struct S_musicSeqInitTracks_arg1 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ struct S_musicSeqInitTracks_arg0_18 *unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x3C];
    /* 0x58 */ struct S_musicSeqInitTracks_arg0_58 *unk_58; /* 2 functions */
    /* 0x5C */ u8 unk_5C[0x3C];
    /* 0x98 */ s8 unk_98; /* 1 function */
    /* 0x99 */ u8 unk_99[0xF];
    /* 0xA8 */ s8 unk_A8; /* 1 function */
    /* 0xA9 */ u8 unk_A9[0xF];
    /* 0xB8 */ s32 unk_B8; /* 2 functions */
} S_musicSeqInitTracks_arg0; /* at least 0xBC bytes */
```

```c
typedef struct S_initTextureSlot_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also u8 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_initTextureSlot_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S___osInsertTimer_arg0 {
    /* 0x00 */ struct S___osInsertTimer_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S___osInsertTimer_arg0 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S___osInsertTimer_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_reverbProcess_arg0 {
    /* 0x00 */ struct S_reverbProcess_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ struct S_reverbApplyDelay_arg1 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
} S_reverbProcess_arg0; /* at least 0x25 bytes */
```

```c
typedef struct S_textBatch {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ struct S_textBatch_10 *unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
} S_textBatch; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800CEB80 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800CEB80; /* at least 0x10 bytes */
```

```c
typedef struct S_dpCounterValues {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_dpCounterValues; /* at least 0x10 bytes */
```

```c
typedef struct S_textDefaultClip {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
} S_textDefaultClip; /* at least 0x10 bytes */
```

```c
typedef struct S_audioReadStats {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
} S_audioReadStats; /* at least 0xC bytes */
```

```c
typedef struct S_drawGlyphNode_arg0_44 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 3 functions */
    /* 0x0E */ u8 unk_0E[0x4];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x18];
    /* 0x2C */ struct S_type3736 *unk_2C; /* 1 function */
} S_drawGlyphNode_arg0_44; /* at least 0x30 bytes */
```

```c
typedef struct S_viTimeAccum {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
} S_viTimeAccum; /* at least 0x8 bytes */
```

```c
typedef struct S_audioBuffers {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
} S_audioBuffers; /* at least 0x8 bytes */
```

```c
typedef struct S_gridHalfBufs {
    /* 0x00 */ struct S_gridHalfBufs_0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_gridHalfBufs; /* at least 0x8 bytes */
```

```c
typedef struct S_sndCurrentVoice {
    /* 0x00 */ s32 unk_00; /* 2 functions; also s16 at 0x2 */
} S_sndCurrentVoice; /* at least 0x4 bytes */
```

```c
typedef struct S_type3613 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ u16 unk_08; /* 4 functions */
} S_type3613; /* at least 0xA bytes */
```

```c
typedef struct S_updateCameraFrustumPlanes_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x108];
    /* 0x118 */ s32 unk_118; /* 2 functions */
    /* 0x11C */ s32 unk_11C; /* 2 functions */
    /* 0x120 */ s32 unk_120; /* 2 functions */
    /* 0x124 */ s32 unk_124; /* 2 functions */
    /* 0x128 */ f32 unk_128; /* 2 functions */
    /* 0x12C */ f32 unk_12C; /* 2 functions */
    /* 0x130 */ f32 unk_130; /* 1 function */
    /* 0x134 */ f32 unk_134; /* 1 function */
    /* 0x138 */ u8 unk_138[0x10];
    /* 0x148 */ f32 unk_148; /* 2 functions */
    /* 0x14C */ f32 unk_14C; /* 2 functions */
    /* 0x150 */ u8 unk_150[0x34];
    /* 0x184 */ f32 unk_184; /* 1 function */
    /* 0x188 */ f32 unk_188; /* 1 function */
    /* 0x18C */ f32 unk_18C; /* 1 function */
    /* 0x190 */ f32 unk_190; /* 1 function */
    /* 0x194 */ f32 unk_194; /* 1 function */
    /* 0x198 */ f32 unk_198; /* 1 function */
    /* 0x19C */ f32 unk_19C; /* 1 function */
    /* 0x1A0 */ f32 unk_1A0; /* 1 function */
    /* 0x1A4 */ f32 unk_1A4; /* 1 function */
    /* 0x1A8 */ f32 unk_1A8; /* 1 function */
    /* 0x1AC */ f32 unk_1AC; /* 1 function */
    /* 0x1B0 */ f32 unk_1B0; /* 1 function */
    /* 0x1B4 */ f32 unk_1B4; /* 1 function */
    /* 0x1B8 */ f32 unk_1B8; /* 1 function */
    /* 0x1BC */ f32 unk_1BC; /* 1 function */
    /* 0x1C0 */ f32 unk_1C0; /* 1 function */
    /* 0x1C4 */ s16 unk_1C4; /* 1 function */
    /* 0x1C6 */ u16 unk_1C6; /* 2 functions */
} S_updateCameraFrustumPlanes_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_D_80305238 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_D_80305238 *unk_0C; /* 2 functions */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xB0];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x8];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_D_80305238; /* at least 0x130 bytes */
```

```c
typedef struct S_reverbApplyDelay_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_reverbLowPass_arg0 *unk_20; /* 1 function */
    /* 0x24 */ struct S_reverbApplyDelay_arg1_24 *unk_24; /* 2 functions */
} S_reverbApplyDelay_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S_bindPageRange_arg0 {
    /* 0x00 */ struct S_findPageEntry_ret_C *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_bindPageRange_arg0_C *unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ u16 unk_14; /* 2 functions */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 3 functions */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
} S_bindPageRange_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_frameTimeSamples {
    /* 0x00 */ f64 unk_00; /* 2 functions */
    /* 0x08 */ f64 unk_08; /* 1 function */
    /* 0x10 */ f64 unk_10; /* 1 function */
    /* 0x18 */ f64 unk_18; /* 1 function */
    /* 0x20 */ f64 unk_20; /* 1 function */
    /* 0x28 */ f64 unk_28; /* 1 function */
    /* 0x30 */ f64 unk_30; /* 1 function */
    /* 0x38 */ f64 unk_38; /* 2 functions */
} S_frameTimeSamples; /* at least 0x40 bytes */
```

```c
typedef struct S_readMidiHeader_arg0 {
    /* 0x00 */ struct S_readMidiHeader_arg1 *unk_00; /* 1 function */
    /* 0x04 */ struct S_readMidiHeader_arg1 *unk_04; /* 1 function */
    /* 0x08 */ struct S_readMidiHeader_arg1 *unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
} S_readMidiHeader_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_gLightingState {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
} S_gLightingState; /* at least 0x1C bytes */
```

```c
typedef struct S_pageMsgQueue {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_findPageEntry_ret *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function; also u16 at 0xE */
    /* 0x10 */ struct S_bindPageToSlot_arg1 *unk_10; /* 1 function */
    /* 0x14 */ struct S_pageMsgQueue_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_bindPageToSlot_arg3 *unk_18; /* 1 function */
} S_pageMsgQueue; /* at least 0x1C bytes */
```

```c
typedef struct S_gMemRegions {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0xB4];
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
} S_gMemRegions; /* at least 0xCC bytes */
```

```c
typedef struct S_findPrevTreeNodeById_arg0 {
    /* 0x00 */ struct S_findPrevTreeNodeById_arg0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_insertTreeNodeBefore_arg0 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_findPrevTreeNodeById_arg0 *unk_08; /* 3 functions */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x6];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
} S_findPrevTreeNodeById_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_803063E8 {
    /* 0x00 */ struct S_D_80303E90 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_80303E90 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ struct S_D_80306400 *unk_14; /* 3 functions */
} S_D_803063E8; /* at least 0x18 bytes */
```

```c
typedef struct S_gPoolSlotMap {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_gPoolSlotMap; /* at least 0x28 bytes */
```

```c
typedef struct S_alSaveNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_alSaveNew_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_saveSlots_90 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x3];
    /* 0x0E */ u8 unk_0E; /* 1 function */
} S_saveSlots_90; /* at least 0xF bytes */
```

```c
typedef struct S_emitTextureLoadCommands_arg0 {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01[0x7];
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ struct S_D_800D61D0 *unk_14; /* 1 function */
    /* 0x18 */ struct S_D_800D61D0 *unk_18; /* 1 function */
} S_emitTextureLoadCommands_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_loadPairedDescriptors_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x7];
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ u8 unk_0A[0xA];
    /* 0x14 */ struct S_writePixelAtIndex_ret *unk_14; /* 1 function */
    /* 0x18 */ struct S_writePixelAtIndex_ret *unk_18; /* 1 function */
} S_loadPairedDescriptors_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_loadPairedDescriptors_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x7];
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ u8 unk_0A[0xA];
    /* 0x14 */ struct S_gPackedNibbleData_0 *unk_14; /* 1 function */
    /* 0x18 */ struct S_gPackedNibbleData_0 *unk_18; /* 1 function */
} S_loadPairedDescriptors_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_D_8000031C {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
} S_D_8000031C; /* at least 0x50 bytes */
```

```c
typedef struct S_sndCalcClampedLevel_arg0_20 {
    /* 0x00 */ struct S_type2482 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_type2481 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C; /* 1 function */
} S_sndCalcClampedLevel_arg0_20; /* at least 0xD bytes */
```

```c
typedef struct S_findFileEntry_ret {
    /* 0x00 */ struct S_findFileEntry_ret *unk_00; /* 2 functions */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x17];
    /* 0x1C */ struct S_findPageEntry_ret_C *unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
} S_findFileEntry_ret; /* at least 0x24 bytes */
```

```c
typedef struct S_spriteStep_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ struct S_spriteStep_arg0_30 *unk_30; /* 3 functions */
    /* 0x34 */ struct S_spriteStep_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0xA];
    /* 0x42 */ s16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x8];
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_spriteStep_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_D_800C0524 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
} S_D_800C0524; /* at least 0xC bytes */
```

```c
typedef struct S_pageEntryList {
    /* 0x00 */ struct S_findPageEntry_ret *unk_00; /* 3 functions */
    /* 0x04 */ u16 unk_04; /* 3 functions */
    /* 0x06 */ u16 unk_06; /* 2 functions */
} S_pageEntryList; /* at least 0x8 bytes */
```

```c
typedef struct S_pageSlotTable {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x7];
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ u8 unk_0A[0x1];
    /* 0x0B */ u8 unk_0B; /* 1 function */
} S_pageSlotTable; /* at least 0xC bytes */
```

```c
typedef struct S_D_800D5AB0 {
    /* 0x00 */ struct S_synthBuildCmdList_arg0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_D_800D5AB0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_audioFrameUpdate_arg0 *unk_0C; /* 1 function */
} S_D_800D5AB0; /* at least 0x10 bytes */
```

```c
typedef struct S_dmaBufState {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_D_800D50E0 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_D_800D50E0 *unk_08; /* 3 functions */
} S_dmaBufState; /* at least 0xC bytes */
```

```c
typedef struct S_fileRootDir {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x18];
    /* 0x1C */ struct S_freeFileList_arg0 *unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_fileRootDir; /* at least 0x24 bytes */
```

```c
typedef struct S_freeFileList_arg0 {
    /* 0x00 */ struct S_freeFileList_arg0_0 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x18];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_freeFileList_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_renderOffset {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
} S_renderOffset; /* at least 0xC bytes */
```

```c
typedef struct S_contPadRecs {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_contPadRecs; /* at least 0x4 bytes */
```

```c
typedef struct S_gfxTaskQueuePush_arg0 {
    /* 0x00 */ struct S_gfxTaskQueuePush_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_gfxTaskQueuePush_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800D29A8 {
    /* 0x00 */ struct S_bindPageToSlot_arg1 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_bindPageToSlot_arg1 *unk_04; /* 3 functions */
} S_D_800D29A8; /* at least 0x8 bytes */
```

```c
typedef struct S_insertTreeNodeBefore_arg0 {
    /* 0x00 */ struct S_findPrevTreeNodeById_arg0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s16 unk_0C; /* 3 functions */
} S_insertTreeNodeBefore_arg0; /* at least 0xE bytes */
```

```c
typedef struct S_envMixerProcessEvents_arg0 {
    /* 0x00 */ struct S_envMixerProcessEvents_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 2 functions */
    /* 0x1A */ s16 unk_1A; /* 2 functions */
    /* 0x1C */ s16 unk_1C; /* 2 functions */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ u16 unk_20; /* 2 functions */
    /* 0x22 */ u16 unk_22; /* 2 functions */
    /* 0x24 */ u16 unk_24; /* 2 functions */
    /* 0x26 */ s16 unk_26; /* 2 functions */
    /* 0x28 */ u16 unk_28; /* 2 functions */
    /* 0x2A */ u16 unk_2A; /* 2 functions */
    /* 0x2C */ s16 unk_2C; /* 2 functions */
    /* 0x2E */ u16 unk_2E; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ struct S_pushSynthDrvrNode_arg0 *unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_envMixerProcessEvents_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_osCreateThread_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xB0];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x8];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_osCreateThread_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_buildRotationMatrix_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_buildRotationMatrix_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_layerTreeReplaceNode_arg3 {
    /* 0x00 */ struct S_layerTreeReplaceNode_arg3 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_layerTreeReplaceNode_arg3 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_layerTreeReplaceNode_arg3 *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function; also s16 at 0xE */
    /* 0x10 */ u8 unk_10[0x34];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s8 unk_48; /* 1 function */
    /* 0x49 */ s8 unk_49; /* 1 function */
    /* 0x4A */ s8 unk_4A; /* 1 function */
    /* 0x4B */ s8 unk_4B; /* 1 function */
    /* 0x4C */ s8 unk_4C; /* 1 function */
    /* 0x4D */ s8 unk_4D; /* 1 function */
    /* 0x4E */ s8 unk_4E; /* 1 function */
    /* 0x4F */ s8 unk_4F; /* 1 function */
    /* 0x50 */ s8 unk_50; /* 1 function */
    /* 0x51 */ s8 unk_51; /* 1 function */
} S_layerTreeReplaceNode_arg3; /* at least 0x52 bytes */
```

```c
typedef struct S_adpcmLoadFilterPull_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_adpcmLoadFilterPull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function; also u16 at 0x3E */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
} S_adpcmLoadFilterPull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_adpcmDecodeCmd_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_adpcmDecodeCmd_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_seqNextEvent_arg1 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function; also s8 at 0xD */
} S_seqNextEvent_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_initSynthOnce_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C; /* 2 functions */
    /* 0x1D */ u8 unk_1D[0x3];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_initSynthOnce_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_renderMatrix {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_renderMatrix; /* at least 0x3C bytes */
```

```c
typedef struct S_textBatch_10 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ u16 unk_14; /* 2 functions */
} S_textBatch_10; /* at least 0x16 bytes */
```

```c
typedef struct S_entryRing {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_entryRing; /* at least 0x14 bytes */
```

```c
typedef struct S_D_800D50E0 {
    /* 0x00 */ struct S_D_800D50E0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_800D50E0 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_D_800D50E0; /* at least 0x14 bytes */
```

```c
typedef struct S_blankBlock64 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_blankBlock64; /* at least 0x10 bytes */
```

```c
typedef struct S_readMidiHeader_arg1 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_readMidiHeader_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_alAuxBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alAuxBusNew_arg1 *unk_1C; /* 2 functions */
} S_alAuxBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_alMainBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alMainBusNew_arg1 *unk_1C; /* 2 functions */
} S_alMainBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_contPifRam {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x37];
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
} S_contPifRam; /* at least 0x40 bytes */
```

```c
typedef struct S_seqpGetProgress_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ struct S_seqpGetProgress_arg0_18 *unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_seqpGetProgress_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_spawnTrackEntry_arg1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_spawnTrackEntry_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_D_800C5028 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_D_800C5028; /* at least 0xC bytes */
```

```c
typedef struct S_spriteTimer {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_spriteTimer; /* at least 0xC bytes */
```

```c
typedef struct S_spriteX {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_spriteX; /* at least 0xC bytes */
```

```c
typedef struct S_spriteY {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_spriteY; /* at least 0xC bytes */
```

```c
typedef struct S_spriteZ {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_spriteZ; /* at least 0xC bytes */
```

```c
typedef struct S_gOverlayState_280 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_gOverlayState_280; /* at least 0xC bytes */
```

```c
typedef struct S_slotFlagTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_slotFlagTable; /* at least 0x8 bytes */
```

```c
typedef struct S_heapTagLists {
    /* 0x00 */ struct S_D_800C8308 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_heapTagLists; /* at least 0x8 bytes */
```

```c
typedef struct S_timeTicksPerSecond {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_timeTicksPerSecond; /* at least 0x8 bytes */
```

```c
typedef struct S_sndVoiceSlot {
    /* 0x00 */ struct S_sndVoiceSlot_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x9];
    /* 0x0D */ u8 unk_0D; /* 1 function */
} S_sndVoiceSlot; /* at least 0xE bytes */
```

```c
typedef struct S_sndRequestVolume {
    /* 0x00 */ f32 unk_00; /* 1 function; also s16 at 0x2 */
} S_sndRequestVolume; /* at least 0x4 bytes */
```

```c
typedef struct S_sndRequestPan {
    /* 0x00 */ s32 unk_00; /* 1 function; also u8 at 0x3 */
} S_sndRequestPan; /* at least 0x4 bytes */
```

```c
typedef struct S_musicSavedVolume {
    /* 0x00 */ s32 unk_00; /* 2 functions; also s16 at 0x2 */
} S_musicSavedVolume; /* at least 0x4 bytes */
```

```c
typedef struct S_synReleaseVoice_arg1 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ struct S_synReleaseVoice_arg1_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x2];
    /* 0x16 */ s16 unk_16; /* 1 function */
} S_synReleaseVoice_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800CBD58 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u64 unk_08; /* 1 function */
    /* 0x10 */ u64 unk_10; /* 1 function */
    /* 0x18 */ u64 unk_18; /* 1 function */
    /* 0x20 */ u64 unk_20; /* 1 function */
    /* 0x28 */ u64 unk_28; /* 1 function */
    /* 0x30 */ u64 unk_30; /* 1 function */
    /* 0x38 */ u64 unk_38; /* 1 function */
    /* 0x40 */ u64 unk_40; /* 1 function */
    /* 0x48 */ u64 unk_48; /* 1 function */
    /* 0x50 */ u64 unk_50; /* 1 function */
    /* 0x58 */ u64 unk_58; /* 1 function */
    /* 0x60 */ u64 unk_60; /* 1 function */
    /* 0x68 */ u64 unk_68; /* 1 function */
    /* 0x70 */ u64 unk_70; /* 1 function */
    /* 0x78 */ u64 unk_78; /* 1 function */
    /* 0x80 */ u64 unk_80; /* 1 function */
    /* 0x88 */ u64 unk_88; /* 1 function */
    /* 0x90 */ u64 unk_90; /* 1 function */
    /* 0x98 */ u64 unk_98; /* 1 function */
    /* 0xA0 */ u64 unk_A0; /* 1 function */
    /* 0xA8 */ u64 unk_A8; /* 1 function */
    /* 0xB0 */ u64 unk_B0; /* 1 function */
    /* 0xB8 */ u64 unk_B8; /* 1 function */
    /* 0xC0 */ u64 unk_C0; /* 1 function */
    /* 0xC8 */ u64 unk_C8; /* 1 function */
    /* 0xD0 */ u64 unk_D0; /* 1 function */
    /* 0xD8 */ u64 unk_D8; /* 1 function */
    /* 0xE0 */ u64 unk_E0; /* 1 function */
    /* 0xE8 */ u64 unk_E8; /* 1 function */
    /* 0xF0 */ u64 unk_F0; /* 1 function */
    /* 0xF8 */ u64 unk_F8; /* 1 function */
    /* 0x100 */ u64 unk_100; /* 1 function */
    /* 0x108 */ u64 unk_108; /* 1 function */
    /* 0x110 */ u64 unk_110; /* 1 function */
    /* 0x118 */ u8 unk_118[0x60];
    /* 0x178 */ u64 unk_178; /* 1 function */
    /* 0x180 */ u8 unk_180[0x28];
    /* 0x1A8 */ u64 unk_1A8; /* 1 function */
    /* 0x1B0 */ u64 unk_1B0; /* 1 function */
    /* 0x1B8 */ u8 unk_1B8[0x60];
    /* 0x218 */ f64 unk_218; /* 1 function */
    /* 0x220 */ f64 unk_220; /* 1 function */
    /* 0x228 */ f64 unk_228; /* 1 function */
    /* 0x230 */ f64 unk_230; /* 1 function */
    /* 0x238 */ f64 unk_238; /* 1 function */
    /* 0x240 */ f64 unk_240; /* 1 function */
    /* 0x248 */ f64 unk_248; /* 1 function */
    /* 0x250 */ f64 unk_250; /* 1 function */
    /* 0x258 */ f64 unk_258; /* 1 function */
    /* 0x260 */ f64 unk_260; /* 1 function */
    /* 0x268 */ f64 unk_268; /* 1 function */
    /* 0x270 */ f64 unk_270; /* 1 function */
    /* 0x278 */ f64 unk_278; /* 1 function */
    /* 0x280 */ f64 unk_280; /* 1 function */
    /* 0x288 */ f64 unk_288; /* 1 function */
    /* 0x290 */ f64 unk_290; /* 1 function */
    /* 0x298 */ f64 unk_298; /* 1 function */
    /* 0x2A0 */ f64 unk_2A0; /* 1 function */
    /* 0x2A8 */ f64 unk_2A8; /* 1 function */
    /* 0x2B0 */ f64 unk_2B0; /* 1 function */
    /* 0x2B8 */ f64 unk_2B8; /* 1 function */
    /* 0x2C0 */ f64 unk_2C0; /* 1 function */
    /* 0x2C8 */ f64 unk_2C8; /* 1 function */
    /* 0x2D0 */ f64 unk_2D0; /* 1 function */
    /* 0x2D8 */ f64 unk_2D8; /* 1 function */
    /* 0x2E0 */ f64 unk_2E0; /* 1 function */
    /* 0x2E8 */ f64 unk_2E8; /* 1 function */
    /* 0x2F0 */ f64 unk_2F0; /* 1 function */
    /* 0x2F8 */ f64 unk_2F8; /* 1 function */
    /* 0x300 */ f64 unk_300; /* 1 function */
    /* 0x308 */ f64 unk_308; /* 1 function */
    /* 0x310 */ f64 unk_310; /* 1 function */
    /* 0x318 */ s32 unk_318; /* 1 function */
    /* 0x31C */ s32 unk_31C; /* 1 function */
    /* 0x320 */ s8 unk_320; /* 1 function */
    /* 0x321 */ u8 unk_321[0x1];
    /* 0x322 */ s8 unk_322; /* 1 function */
    /* 0x323 */ u8 unk_323[0x5];
    /* 0x328 */ u64 unk_328; /* 1 function */
    /* 0x330 */ u64 unk_330; /* 1 function */
    /* 0x338 */ s32 unk_338; /* 1 function */
    /* 0x33C */ s32 unk_33C; /* 1 function */
} S_D_800CBD58; /* at least 0x340 bytes */
```

```c
typedef struct S_updateCameraProjection_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x70];
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ u8 unk_E4[0x30];
    /* 0x114 */ u16 unk_114; /* 1 function */
    /* 0x116 */ u8 unk_116[0x2];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ u8 unk_128[0x4];
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ f32 unk_130; /* 1 function */
    /* 0x134 */ f32 unk_134; /* 1 function */
    /* 0x138 */ u8 unk_138[0x8E];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_updateCameraProjection_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_getCameraFrustumCorners_arg0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x18];
    /* 0x148 */ f32 unk_148; /* 1 function */
    /* 0x14C */ f32 unk_14C; /* 1 function */
    /* 0x150 */ f32 unk_150; /* 1 function */
    /* 0x154 */ f32 unk_154; /* 1 function */
    /* 0x158 */ f32 unk_158; /* 1 function */
    /* 0x15C */ f32 unk_15C; /* 1 function */
    /* 0x160 */ f32 unk_160; /* 1 function */
    /* 0x164 */ f32 unk_164; /* 1 function */
    /* 0x168 */ f32 unk_168; /* 1 function */
    /* 0x16C */ f32 unk_16C; /* 1 function */
    /* 0x170 */ f32 unk_170; /* 1 function */
    /* 0x174 */ f32 unk_174; /* 1 function */
    /* 0x178 */ f32 unk_178; /* 1 function */
    /* 0x17C */ f32 unk_17C; /* 1 function */
    /* 0x180 */ s16 unk_180; /* 1 function */
    /* 0x182 */ u8 unk_182[0x44];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_getCameraFrustumCorners_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_type2797 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E[0x2];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ u8 unk_3A[0x6];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s8 unk_50; /* 1 function */
    /* 0x51 */ u8 unk_51[0x33];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ f32 unk_88; /* 1 function */
} S_type2797; /* at least 0x8C bytes */
```

```c
typedef struct S_sampleGridCellSums_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x34];
    /* 0x44 */ struct S_sampleGridCellSums_arg0_44 *unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x3];
    /* 0x4B */ u8 unk_4B; /* 1 function */
    /* 0x4C */ u8 unk_4C; /* 1 function */
    /* 0x4D */ u8 unk_4D; /* 1 function */
    /* 0x4E */ u8 unk_4E; /* 1 function */
    /* 0x4F */ u8 unk_4F; /* 1 function */
    /* 0x50 */ u8 unk_50; /* 1 function */
    /* 0x51 */ u8 unk_51; /* 1 function */
    /* 0x52 */ u8 unk_52; /* 1 function */
    /* 0x53 */ u8 unk_53; /* 1 function */
    /* 0x54 */ u8 unk_54; /* 1 function */
    /* 0x55 */ u8 unk_55; /* 1 function */
    /* 0x56 */ u8 unk_56; /* 1 function */
    /* 0x57 */ u8 unk_57; /* 1 function */
    /* 0x58 */ struct S_sampleGridCellSums_arg0_58 *unk_58; /* 1 function */
    /* 0x5C */ struct S_sampleGridCellSums_arg0_5C *unk_5C; /* 1 function */
} S_sampleGridCellSums_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_getLocalToWorldMatrix_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x162];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_getLocalToWorldMatrix_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_initSynthState_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x4];
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_initSynthState_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_buildEulerMatrix_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_buildEulerMatrix_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_matrixInverseAffine_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_matrixInverseAffine_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_objSetParams_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
} S_objSetParams_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_matrixFromAxisAngle_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_matrixFromAxisAngle_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_getWorldToLocalMatrix_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x40];
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x122];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_getWorldToLocalMatrix_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_projectWorldSize_arg0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x8];
    /* 0x138 */ f32 unk_138; /* 1 function */
    /* 0x13C */ f32 unk_13C; /* 1 function */
    /* 0x140 */ f32 unk_140; /* 1 function */
    /* 0x144 */ f32 unk_144; /* 1 function */
    /* 0x148 */ f32 unk_148; /* 1 function */
    /* 0x14C */ f32 unk_14C; /* 1 function */
    /* 0x150 */ u8 unk_150[0x76];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_projectWorldSize_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_computeCameraFrustum_arg0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x8];
    /* 0x138 */ f32 unk_138; /* 1 function */
    /* 0x13C */ f32 unk_13C; /* 1 function */
    /* 0x140 */ f32 unk_140; /* 1 function */
    /* 0x144 */ f32 unk_144; /* 1 function */
    /* 0x148 */ f32 unk_148; /* 1 function */
    /* 0x14C */ f32 unk_14C; /* 1 function */
    /* 0x150 */ u8 unk_150[0x76];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_computeCameraFrustum_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_sampleGridCellSums_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x10];
    /* 0x2C */ u8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_sampleGridCellSums_arg1; /* at least 0x3C bytes */
```

```c
typedef struct S_scaleMatrixColumns_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_scaleMatrixColumns_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_mtxScaleElements_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_mtxScaleElements_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_transformVec3Array_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_transformVec3Array_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_newAudioEmitter_ret {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
} S_newAudioEmitter_ret; /* at least 0xC bytes */
```

```c
typedef struct S_renormalizeObjAxes_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x8];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x172];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_renormalizeObjAxes_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_initImageDesc_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_initImageDesc_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_isSphereInFrustum_arg0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ f32 unk_130; /* 1 function */
    /* 0x134 */ f32 unk_134; /* 1 function */
    /* 0x138 */ u8 unk_138[0x10];
    /* 0x148 */ f32 unk_148; /* 1 function */
    /* 0x14C */ f32 unk_14C; /* 1 function */
    /* 0x150 */ u8 unk_150[0x76];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_isSphereInFrustum_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_fxDelayInit_arg0_20 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_type1594 *unk_20; /* 1 function */
    /* 0x24 */ struct S_type1593 *unk_24; /* 1 function */
} S_fxDelayInit_arg0_20; /* at least 0x28 bytes */
```

```c
typedef struct S_type2768 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s8 unk_12; /* 1 function */
    /* 0x13 */ s8 unk_13; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_type2768; /* at least 0x1C bytes */
```

```c
typedef struct S_queueTextNode_arg0 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x18];
    /* 0x2C */ u8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D; /* 1 function */
    /* 0x2E */ u8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F; /* 1 function */
    /* 0x30 */ u8 unk_30; /* 1 function */
    /* 0x31 */ u8 unk_31; /* 1 function */
    /* 0x32 */ u16 unk_32; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_queueTextNode_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_calcNodeRect_arg2 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ u8 unk_10; /* 1 function */
    /* 0x11 */ u8 unk_11[0x1];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
} S_calcNodeRect_arg2; /* at least 0x28 bytes */
```

```c
typedef struct S_calcNodeRect_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15[0x3];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_calcNodeRect_arg3; /* at least 0x28 bytes */
```

```c
typedef struct S_relocateOverlayNodes_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2];
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x18];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ struct S_getOverlayTableValue_ret *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_relocateOverlayNodes_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_orthonormalizeAxes_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_orthonormalizeAxes_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_matrix3x3SetColumns_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_matrix3x3SetColumns_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_matrix3x3GetColumns_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_matrix3x3GetColumns_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_matrix3x3SetRows_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_matrix3x3SetRows_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_unpackThreeVec3_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_unpackThreeVec3_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_initRecordFields_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
} S_initRecordFields_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_updateViewScale_arg0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x18];
    /* 0x148 */ f32 unk_148; /* 1 function */
    /* 0x14C */ f32 unk_14C; /* 1 function */
    /* 0x150 */ u8 unk_150[0x76];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_updateViewScale_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_loadFilterSetParam_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_loadFilterSetParam_arg2 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_loadFilterSetParam_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_bcopy_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_bcopy_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_initSeqPlayer_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_initSeqPlayer_arg0 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2C];
    /* 0x38 */ struct S_initSynthOnce_arg0 *unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ struct S_initSeqPlayer_arg0_40 *unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_initSeqPlayer_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_drawPolyBatch_arg2 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_drawPolyBatch_arg2; /* at least 0x12 bytes */
```

```c
typedef struct S_replaceNodeRefs_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2];
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x18];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_replaceNodeRefs_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_heapAllocInBlock_arg0 {
    /* 0x00 */ struct S_heapAllocInBlock_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_heapAllocInBlock_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_heapAllocInBlock_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_parseDouble_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
} S_parseDouble_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_alSynInit_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alSynInit_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_buildLoadFilterCmds_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_buildLoadFilterCmds_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_buildLoadFilterCmds_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_musicSeqSnapshot_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x3C];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x3C];
    /* 0x8C */ s8 unk_8C; /* 1 function */
    /* 0x8D */ u8 unk_8D[0xF];
    /* 0x9C */ s8 unk_9C; /* 1 function */
    /* 0x9D */ u8 unk_9D[0xF];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_musicSeqSnapshot_arg1; /* at least 0xB0 bytes */
```

```c
typedef struct S_restoreStateSnapshot_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x3C];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x3C];
    /* 0x8C */ u8 unk_8C; /* 1 function */
    /* 0x8D */ u8 unk_8D[0xF];
    /* 0x9C */ u8 unk_9C; /* 1 function */
    /* 0x9D */ u8 unk_9D[0xF];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_restoreStateSnapshot_arg1; /* at least 0xB0 bytes */
```

```c
typedef struct S_restoreStateSnapshot_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x3C];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x3C];
    /* 0x98 */ s8 unk_98; /* 1 function */
    /* 0x99 */ u8 unk_99[0xF];
    /* 0xA8 */ s8 unk_A8; /* 1 function */
    /* 0xA9 */ u8 unk_A9[0xF];
    /* 0xB8 */ s32 unk_B8; /* 1 function */
} S_restoreStateSnapshot_arg0; /* at least 0xBC bytes */
```

```c
typedef struct S_copyStateSnapshot_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x3C];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x3C];
    /* 0x98 */ u8 unk_98; /* 1 function */
    /* 0x99 */ u8 unk_99[0xF];
    /* 0xA8 */ u8 unk_A8; /* 1 function */
    /* 0xA9 */ u8 unk_A9[0xF];
    /* 0xB8 */ s32 unk_B8; /* 1 function */
} S_copyStateSnapshot_arg0; /* at least 0xBC bytes */
```

```c
typedef struct S_copyStateSnapshot_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x3C];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x3C];
    /* 0x8C */ s8 unk_8C; /* 1 function */
    /* 0x8D */ u8 unk_8D[0xF];
    /* 0x9C */ s8 unk_9C; /* 1 function */
    /* 0x9D */ u8 unk_9D[0xF];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_copyStateSnapshot_arg1; /* at least 0xB0 bytes */
```

```c
typedef struct S_initSynthPlayer_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_initSynthPlayer_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_parseMidiEvent_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
} S_parseMidiEvent_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_drawPolyVertexBatch_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function; also u8 at 0x16; also u8 at 0x17 */
} S_drawPolyVertexBatch_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_drawPolyBatch_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function; also u8 at 0x16; also u8 at 0x17 */
} S_drawPolyBatch_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_findEntryAtPoint_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
} S_findEntryAtPoint_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_matrixToEulerAngles_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_matrixToEulerAngles_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_matrixToAngles_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_matrixToAngles_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_romDmaQueue {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_romDmaQueue; /* at least 0x18 bytes */
```

```c
typedef struct S_fxDelayInit_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ struct S_fxDelayInit_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_fxDelayInit_arg0_14 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_fxDelayInit_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
    /* 0x25 */ u8 unk_25[0x3];
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_fxDelayInit_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_resamplerProcess_arg0 {
    /* 0x00 */ struct S_resamplerProcess_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function; also u8 at 0x27 */
} S_resamplerProcess_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_pifCmdBuf {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0xF];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_pifCmdBuf; /* at least 0x40 bytes */
```

```c
typedef struct S_D_800CFBE0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0xF];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_800CFBE0; /* at least 0x40 bytes */
```

```c
typedef struct S_initSoundPlayer_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_initSoundPlayer_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_spriteEmitRenderState_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x6];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_spriteEmitRenderState_arg0_1C *unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ struct S_spriteEmitRenderState_arg0_30 *unk_30; /* 1 function */
    /* 0x34 */ struct S_spriteEmitRenderState_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x10];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_spriteEmitRenderState_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_findPixelFormatIndex_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_findPixelFormatIndex_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_initMesgQueue_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_initMesgQueue_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800C9848 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 1 function */
    /* 0x28 */ u8 unk_28[0x30];
    /* 0x58 */ u64 unk_58; /* 1 function */
    /* 0x60 */ u64 unk_60; /* 1 function */
    /* 0x68 */ u64 unk_68; /* 1 function */
    /* 0x70 */ u8 unk_70[0xA8];
    /* 0x118 */ u64 unk_118; /* 1 function */
} S_D_800C9848; /* at least 0x120 bytes */
```

```c
typedef struct S_boxIsVisible_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x48];
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
} S_boxIsVisible_arg1; /* at least 0x60 bytes */
```

```c
typedef struct S_buildPerspectiveMtx_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_buildPerspectiveMtx_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_setLowPassCutoff_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x12];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x10];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_setLowPassCutoff_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_alLoadNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadNew_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_filterSetParam_arg0 {
    /* 0x00 */ struct S_filterSetParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S_filterSetParam_arg2 *unk_3C; /* 1 function */
    /* 0x40 */ struct S_filterSetParam_arg2 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_filterSetParam_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_initAudioObjectBase_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_initAudioObjectBase_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_alResampleParam_arg0 {
    /* 0x00 */ struct S_alResampleParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleParam_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_reverbLowPass_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_reverbLowPass_arg3; /* at least 0x18 bytes */
```

```c
typedef struct S_applyChannelEvent_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
} S_applyChannelEvent_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_type2322 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x18];
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ u8 unk_36[0xA];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
} S_type2322; /* at least 0x50 bytes */
```

```c
typedef struct S_type2946 {
    /* 0x00 */ s32 unk_00; /* 1 function; also u8 at 0x3 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
} S_type2946; /* at least 0xF bytes */
```

```c
typedef struct S_setGfxRecordParams_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_setGfxRecordParams_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_initRecord_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_initRecord_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_initDrawParams_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_initDrawParams_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_releaseResourceTree_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2];
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_releaseResourceTree_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_D_80304010 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 1 function */
    /* 0x28 */ u8 unk_28[0x30];
    /* 0x58 */ u64 unk_58; /* 1 function */
    /* 0x60 */ u64 unk_60; /* 1 function */
    /* 0x68 */ u64 unk_68; /* 1 function */
    /* 0x70 */ u8 unk_70[0xA8];
    /* 0x118 */ u64 unk_118; /* 1 function */
} S_D_80304010; /* at least 0x120 bytes */
```

```c
typedef struct S_heapUseBlock_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_heapUseBlock_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x2];
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S_heapUseBlock_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_audioFrameMsgQueue {
    /* 0x00 */ struct S_audioFrameMsgQueue_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_audioFrameMsgQueue_14 *unk_14; /* 1 function */
} S_audioFrameMsgQueue; /* at least 0x18 bytes */
```

```c
typedef struct S_devMgrMain_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_devMgrMain_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_osRecvMesg_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_osRecvMesg_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osRecvMesg_arg0_14 *unk_14; /* 1 function */
} S_osRecvMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_osSendMesg_arg0 {
    /* 0x00 */ struct S_osSendMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osSendMesg_arg0_14 *unk_14; /* 1 function */
} S_osSendMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_buildFilePath_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
} S_buildFilePath_arg0; /* at least 0x5 bytes */
```

```c
typedef struct S_orientObjTowardTarget_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x1B2];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_orientObjTowardTarget_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_setClipRect_arg0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ u8 unk_128[0x9E];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_setClipRect_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_spanSlopeAngle_arg0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ u8 unk_128[0x4];
    /* 0x12C */ f32 unk_12C; /* 1 function */
} S_spanSlopeAngle_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_alEvtqNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_alEvtqNew_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_enqueueEventSorted_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_enqueueEventSorted_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_dequeueEntry_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_dequeueEntry_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_seqApplyTempoEvent_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x1];
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
} S_seqApplyTempoEvent_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_seqpHandleTempoMeta_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x1];
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
} S_seqpHandleTempoMeta_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_type2761 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type2761; /* at least 0x10 bytes */
```

```c
typedef struct S_type2782 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type2782; /* at least 0x14 bytes */
```

```c
typedef struct S_D_800D55D8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_D_800D55D8; /* at least 0x14 bytes */
```

```c
typedef struct S_destroyObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x6];
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0x7];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_destroyObject_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_type2998 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
} S_type2998; /* at least 0x5 bytes */
```

```c
typedef struct S_swapTreeNodes_arg0 {
    /* 0x00 */ struct S_swapTreeNodes_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function; also u16 at 0xE */
} S_swapTreeNodes_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S___osDevMgrMain_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_D_803063E8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_D_803063E8 *unk_0C; /* 1 function */
    /* 0x10 */ struct S_D_803063E8 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S___osDevMgrMain_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_D_800C6110 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800C6110; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800C60D0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800C60D0; /* at least 0x10 bytes */
```

```c
typedef struct S_pixelFormatCopy_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_pixelFormatCopy_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_mtxMultiply_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_mtxMultiply_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_copyBlock64_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_copyBlock64_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_copyBlock64_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_copyBlock64_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_mtxIdentity_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x10];
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_mtxIdentity_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_coalesceFreeBlock_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_heapBins *unk_08; /* 1 function */
    /* 0x0C */ struct S_heapBins *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_coalesceFreeBlock_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_storeBytes_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_storeBytes_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_copyToRamDma_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_copyToRamDma_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_D_0010A750 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_0010A750; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8010B380_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_8010B380_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800CC288 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800CC288; /* at least 0x10 bytes */
```

```c
typedef struct S_splitPathParts_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_splitPathParts_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S_parseSignedInt_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_parseSignedInt_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S_saveStateSnapshot_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_saveStateSnapshot_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_resetBlock64_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_resetBlock64_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_gfxSendMatrix_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_gfxSendMatrix_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_updateCameraProjection_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_updateCameraProjection_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_copyScreenRect_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_copyScreenRect_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_copyScreenRect_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_copyScreenRect_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_getObjectExtents_arg0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
} S_getObjectExtents_arg0; /* at least 0x128 bytes */
```

```c
typedef struct S_applyAxisRotation_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1B6];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_applyAxisRotation_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_getLocalToWorldMatrix_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_getLocalToWorldMatrix_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_getWorldToLocalMatrix_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_getWorldToLocalMatrix_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_sndWave {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_sndWave; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800C0828 {
    /* 0x00 */ f32 unk_00; /* 1 function; also u16 at 0x2; also u8 at 0x3 */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_800C0828; /* at least 0x8 bytes */
```

```c
typedef struct S_expCoeffs {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_expCoeffs; /* at least 0x10 bytes */
```

```c
typedef struct S_synthFindNearestCmd_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x14];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_synthFindNearestCmd_ret_20 *unk_20; /* 1 function */
} S_synthFindNearestCmd_ret; /* at least 0x24 bytes */
```

```c
typedef struct S_type1718 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type1718; /* at least 0x10 bytes */
```

```c
typedef struct S_reverbLowPass_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function; also u8 at 0x2F */
} S_reverbLowPass_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_loadFilterSetParam_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ struct S_loadFilterSetParam_arg2_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_loadFilterSetParam_arg2_10 *unk_10; /* 1 function */
} S_loadFilterSetParam_arg2; /* at least 0x14 bytes */
```

```c
typedef struct S_postPadChanges_arg2 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function; also s8 at 0x3 */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_postPadChanges_arg2; /* at least 0x6 bytes */
```

```c
typedef struct S_D_800CEBB0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function; also s8 at 0x3 */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_D_800CEBB0; /* at least 0x6 bytes */
```

```c
typedef struct S_osContGetReadData_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
} S_osContGetReadData_arg0; /* at least 0x5 bytes */
```

```c
typedef struct S_osMotorInit_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x59];
    /* 0x65 */ s8 unk_65; /* 1 function */
} S_osMotorInit_arg1; /* at least 0x66 bytes */
```

```c
typedef struct S_gfxMsgQueue {
    /* 0x00 */ u8 unk_00[0x1EC];
    /* 0x1EC */ s32 unk_1EC; /* 1 function */
    /* 0x1F0 */ s32 unk_1F0; /* 1 function */
    /* 0x1F4 */ struct S_gfxMsgQueue_1F4 *unk_1F4; /* 1 function */
    /* 0x1F8 */ struct S_gfxMsgQueue_1F8 *unk_1F8; /* 1 function */
} S_gfxMsgQueue; /* at least 0x1FC bytes */
```

```c
typedef struct S_copyBlockTemplate_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_copyBlockTemplate_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_alHeapInit_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_alHeapInit_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_seqNextDelta_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0xA0];
    /* 0xB8 */ s32 unk_B8; /* 1 function */
} S_seqNextDelta_arg0; /* at least 0xBC bytes */
```

```c
typedef struct S_seqpDispatchMidiEvent_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x1];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_seqpDispatchMidiEvent_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_seqpHandleMidiEvent_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x6];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
} S_seqpHandleMidiEvent_arg1; /* at least 0xB bytes */
```

```c
typedef struct S_midiTrackSeek_arg1 {
    /* 0x00 */ struct S_calcVoiceVolume_arg0_8 *unk_00; /* 1 function */
    /* 0x04 */ struct S___setInstChanState_arg1 *unk_04; /* 1 function */
    /* 0x08 */ struct S___setInstChanState_arg1 *unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_midiTrackSeek_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_synAdvanceEvents_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x1E];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_synAdvanceEvents_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_type2742 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_synthFindNearestCmd_ret *unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type2742; /* at least 0x14 bytes */
```

```c
typedef struct S_type2777 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_type2777; /* at least 0x10 bytes */
```

```c
typedef struct S_type2789 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type2789; /* at least 0x10 bytes */
```

```c
typedef struct S_type2794 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type2794; /* at least 0x10 bytes */
```

```c
typedef struct S_audioFrameUpdate_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x42];
    /* 0x48 */ struct S_synthBuildCmdList_arg0 *unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_audioFrameUpdate_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_D_800D5AB0_8 {
    /* 0x00 */ struct S_D_800D5AB0_8 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
} S_D_800D5AB0_8; /* at least 0xC bytes */
```

```c
typedef struct S_findPageEntry_ret_C {
    /* 0x00 */ struct S_findPageEntry_ret_C *unk_00; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x17];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_findPageEntry_ret_C; /* at least 0x24 bytes */
```

```c
typedef struct S_rncUnpackIfValid_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also u8 at 0x3 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_rncUnpackIfValid_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_copyDisplayMatrix_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_copyDisplayMatrix_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_gDisplayMatrixCopy {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_gDisplayMatrixCopy; /* at least 0x10 bytes */
```

```c
typedef struct S_copyObjectMatrix_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_copyObjectMatrix_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_copyObjectMatrix_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_copyObjectMatrix_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800C5EA8 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_D_800C5EA8; /* at least 0x8 bytes */
```

```c
typedef struct S_calcNodeRect_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_calcNodeRect_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_calcNodeRect_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_calcNodeRect_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_setNodeRect_arg0 {
    /* 0x00 */ u8 unk_00[0x2C];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_setNodeRect_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_intersectRect_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_intersectRect_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_intersectRect_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_intersectRect_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_freeAllocSlot_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_freeAllocSlot_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_type3885 {
    /* 0x00 */ struct S_layerTreeReplaceNode_arg3 *unk_00; /* 1 function */
    /* 0x04 */ struct S_layerTreeReplaceNode_arg3 *unk_04; /* 1 function */
    /* 0x08 */ struct S_layerTreeReplaceNode_arg3 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type3885; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80300DA0_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_80300DA0_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_attitudeNormalize_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_attitudeNormalize_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_reorderEulerAngles_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_reorderEulerAngles_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_decomposeEulerAngles_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_decomposeEulerAngles_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_recomputeEulerAngles_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_recomputeEulerAngles_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_vectorAngle_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vectorAngle_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_vectorAngle_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vectorAngle_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_projectPointsToScreen_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_projectPointsToScreen_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_projectPointsToScreen_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_projectPointsToScreen_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_clipPolygonToPlane_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_clipPolygonToPlane_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_clipPolygonToPlane_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_clipPolygonToPlane_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_buildRotationMatrix_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_buildRotationMatrix_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_buildEulerMatrix_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_buildEulerMatrix_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_matrixToEulerAngles_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_matrixToEulerAngles_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_matrixToAngles_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_matrixToAngles_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_clearVec3_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_clearVec3_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_setThreeWords_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_setThreeWords_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_unpackVec3_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_unpackVec3_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_copyVector3_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_copyVector3_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_copyVector3_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_copyVector3_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_vec3fAdd_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3fAdd_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_vec3fAdd_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3fAdd_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_vec3fAdd_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3fAdd_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_Vec3f_Sub_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_Vec3f_Sub_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_Vec3f_Sub_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_Vec3f_Sub_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_Vec3f_Sub_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_Vec3f_Sub_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_vec3fScale_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3fScale_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_vec3fScale_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3fScale_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_vec3fNegate_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3fNegate_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_vec3fNegate_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3fNegate_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_vec3Distance_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3Distance_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_vec3Distance_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3Distance_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_vec3Dot_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3Dot_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_vec3Dot_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3Dot_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_vec3Cross_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3Cross_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_vec3Cross_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3Cross_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_vec3Cross_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_vec3Cross_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_vec3Length_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3Length_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_vec3Normalize_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3Normalize_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_vec3RotateX_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3RotateX_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_vec3RotateX_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_vec3RotateX_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_rotateVec3Y_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_rotateVec3Y_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_rotateVec3Y_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_rotateVec3Y_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_rotateVec3Z_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_rotateVec3Z_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_rotateVec3Z_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_rotateVec3Z_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_vecToYawPitch_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vecToYawPitch_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_vectorToAngles_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vectorToAngles_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_intersectSegmentPlane_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_intersectSegmentPlane_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_intersectSegmentPlane_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_intersectSegmentPlane_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_intersectSegmentPlane_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_intersectSegmentPlane_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_copyVector3Strided_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_copyVector3Strided_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_copyVector3Strided_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_copyVector3Strided_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_scaleMatrixColumns_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_scaleMatrixColumns_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_matrix3x3Identity_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_matrix3x3Identity_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_clearObjPosition_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_clearObjPosition_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_setMatrixTranslation_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_setMatrixTranslation_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_setMatrixTranslation_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_setMatrixTranslation_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_copyObjPosition_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_copyObjPosition_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_copyObjPosition_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_copyObjPosition_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_matrix3x3SetColumns_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_matrix3x3SetColumns_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_matrix3x3SetColumns_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_matrix3x3SetColumns_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_matrix3x3SetColumns_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_matrix3x3SetColumns_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_matrix3x3GetColumns_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_matrix3x3GetColumns_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_matrix3x3GetColumns_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_matrix3x3GetColumns_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_matrix3x3GetColumns_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_matrix3x3GetColumns_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_matrix3x3SetRows_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_matrix3x3SetRows_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_matrix3x3SetRows_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_matrix3x3SetRows_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_matrix3x3SetRows_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_matrix3x3SetRows_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_unpackThreeVec3_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_unpackThreeVec3_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_unpackThreeVec3_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_unpackThreeVec3_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_unpackThreeVec3_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_unpackThreeVec3_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_transformVec3Array_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_transformVec3Array_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_transformVec3Array_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_transformVec3Array_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_matrixFromAxisAngle_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_matrixFromAxisAngle_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_buildScaledTransform_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_buildScaledTransform_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_buildScaledTransform_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_buildScaledTransform_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_rdramMapTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_rdramMapTable; /* at least 0x1C bytes */
```

```c
typedef struct S_func_8010AEBC_arg1 {
    /* 0x00 */ struct S_func_8010AEBC_arg1 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_func_8010AEBC_arg0 *unk_08; /* 1 function */
} S_func_8010AEBC_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_formatFloatText_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S_formatFloatText_arg0; /* at least 0x3 bytes */
```

```c
typedef struct S_audioFrameTimeStats {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_audioFrameTimeStats; /* at least 0xC bytes */
```

```c
typedef struct S_newAudioEmitter_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_newAudioEmitter_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_guMtxL2F_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u16 unk_22; /* 1 function */
} S_guMtxL2F_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_convertPointSpace_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_convertPointSpace_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_updateCameraFrustumPlanes_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_updateCameraFrustumPlanes_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_getCameraFrustumCorners_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_getCameraFrustumCorners_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_getCameraFrustumCorners_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_getCameraFrustumCorners_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_orientObjTowardTarget_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_orientObjTowardTarget_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_moveObjectBy_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_moveObjectBy_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_copyVec3FromOffset4_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_copyVec3FromOffset4_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_boxContainsOrClip_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_boxContainsOrClip_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_boxContainsOrClip_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_boxContainsOrClip_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_D_0013AE58 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_0013AE58; /* at least 0xC bytes */
```

```c
typedef struct S_type1593 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type1593; /* at least 0x28 bytes */
```

```c
typedef struct S_filterSetParam_arg2 {
    /* 0x00 */ struct S_filterSetParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x3C];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_filterSetParam_arg2; /* at least 0x4C bytes */
```

```c
typedef struct S_alHeapDBAlloc_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_alHeapDBAlloc_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_osContReadReplies_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_osContReadReplies_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S___osPfsGetOneChannelData_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S___osPfsGetOneChannelData_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_parseContReplies_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_parseContReplies_arg1; /* at least 0x4 bytes */
```
