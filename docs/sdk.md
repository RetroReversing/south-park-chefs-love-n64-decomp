# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 75: `func_8010A680`, `func_8010B0A0`, `func_8010B4F0`, `func_8010B9FC`, `func_8010BACC`, … | 14,528 bytes |
| decompals/ultralib e24c836796df |  | 16: `func_8010BD50`, `func_8010C1F0`, `__osTimerInterrupt`, `osContStartReadData`, `__osPackReadData`, … | 4,852 bytes |
| libultra 2.0D |  | 15: `func_8010ADB4`, `func_8010B170`, `func_8010BB80`, `func_8010CB60`, `__osSiRawStartDma`, … | 4,376 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 15: `func_8010B420`, `func_8010B450`, `func_8010CF10`, `func_8010D000`, `func_8010D3C0`, … | 676 bytes |
| naudio |  | 11: [alEvtqNew](../progress/src/alEvtqNew.c "[[alEvtqNew]]"), [alEvtqNextEvent](../progress/src/alEvtqNextEvent.c "[[alEvtqNextEvent]]"), [alEvtqFlushType](../progress/src/alEvtqFlushType.c "[[alEvtqFlushType]]"), [alLoadNew](../progress/src/alLoadNew.c "[[alLoadNew]]"), [alSeqpPlay](../progress/src/alSeqpPlay.c "[[alSeqpPlay]]"), … | 1,168 bytes |
| libultra C library | libultra 2.0J | 4: `guMtxF2L`, `guMtxL2F`, `guMtxIdentF`, `guMtxIdent` | 640 bytes |
| libultra C library | libultra 2.0J–2.0L | 4: `alLink`, `alUnlink`, `osDpGetCounters`, `__setInstChanState` | 240 bytes |
| libultra handwritten assembly | scheduler priority enqueue | 2: `func_8010AEBC`, `func_803015AC` | 144 bytes |
| libultra handwritten assembly | scheduler queue pop | 2: `func_8010AF04`, `func_803015F4` | 32 bytes |
| libultra handwritten assembly | period and modern GNU assemblers | 2: `func_8010B380`, `func_80300DA0` | 320 bytes |
| libultra handwritten assembly | libultra 2.0I | 2: `func_8010B430`, `func_80301870` | 64 bytes |
| libultra handwritten assembly | scheduled instruction cache invalidation | 2: `func_8010B470`, `func_803018B0` | 232 bytes |
| libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 |  | 2: `func_8010C060`, `func_80302290` | 800 bytes |
| libultra handwritten assembly | scheduled data cache writeback | 2: `func_8010D480`, `func_803037B0` | 232 bytes |
| libgcc C runtime | libgcc build A | 2: `__udivdi3`, `func_80303880` | 2,824 bytes |
| libultra C library | libultra 2.0H | 2: `__osContAddressCrc`, `__osContDataCrc` | 172 bytes |
| libultra handwritten assembly | libultra 2.0H–2.0L | 1: `func_80106A88` | 8 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `osWritebackDCacheAll` | 40 bytes |
| n_audio 2.0J-2.0L |  | 1: `_n_timeToSamples` | 36 bytes |
| libultra handwritten assembly | scheduled data cache invalidation | 1: `osInvalDCache` | 176 bytes |
| libultra handwritten assembly | overlap-aware scheduled copy | 1: `bcopy` | 796 bytes |
| libultra |  | 1: `__alSeqNextDelta` | 104 bytes |

## Libraries that name themselves

Found by the version or copyright line they leave in the game. That proves the library is linked, not which functions are its.

None recognised.

## Library functions

| Address | Function | SDK name | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- | --- |
| `0x80106A88` | `func_80106A88` | `sqrtf` | libultra handwritten assembly |  | Exact bytes |
| `0x8010A680` | `func_8010A680` | `osCreateThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x8010ADB4` | `func_8010ADB4` | `__osEnqueueAndYield` | libultra 2.0D |  | Exact bytes |
| `0x8010AEBC` | `func_8010AEBC` | `__osEnqueueThread` | libultra handwritten assembly |  | Exact bytes |
| `0x8010AF04` | `func_8010AF04` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x8010B0A0` | `func_8010B0A0` | `osDestroyThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x8010B170` | `func_8010B170` | `osInitialize` | libultra 2.0D |  | Exact bytes |
| `0x8010B380` | `func_8010B380` | `bzero` | libultra handwritten assembly |  | Exact bytes |
| `0x8010B420` | `func_8010B420` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x8010B430` | `func_8010B430` | `__osDisableInt` | libultra handwritten assembly |  | Exact bytes |
| `0x8010B450` | `func_8010B450` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x8010B470` | `func_8010B470` | `osInvalICache` | libultra handwritten assembly |  | Exact bytes |
| `0x8010B4F0` | `func_8010B4F0` | `__osLeoInterrupt` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x8010B9FC` | `func_8010B9FC` | `__osLeoAbnormalResume` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x8010BACC` | `func_8010BACC` | `__osLeoResume` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x8010BB80` | `func_8010BB80` | `osEPiRawStartDma` | libultra 2.0D |  | Exact bytes |
| `0x8010BD50` | `func_8010BD50` | `osLeoDiskInit` | decompals/ultralib e24c836796df |  | Exact bytes |
| `0x8010BE50` | `osPiStartDma` | `osPiStartDma` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Queues a cartridge ROM DMA request with the PI manager; completion is reported to the request's message queue. | Exact bytes |
| `0x8010BF00` | `osJamMesg` | `osJamMesg` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Puts a message at the front of a message queue, optionally blocking while the queue is full; returns -1 if it would block. | Exact bytes |
| `0x8010C040` | `osPiGetCmdQueue` | `osPiGetCmdQueue` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns the PI manager's command queue, or NULL if the manager has not been created. | Exact bytes |
| `0x8010C060` | `func_8010C060` | `osCreatePiManager` | libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 |  | Exact bytes |
| `0x8010C1F0` | `func_8010C1F0` | `osCartRomInit` | decompals/ultralib e24c836796df |  | Exact bytes |
| `0x8010CB60` | `func_8010CB60` | `osPiRawReadIo` | libultra 2.0D |  | Exact bytes |
| `0x8010CC00` | `func_8010CC00` | `osRecvMesg` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x8010CD30` | `func_8010CD30` | `__osResetGlobalIntMask` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x8010CD80` | `func_8010CD80` | `osSendMesg` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x8010CEB0` | `func_8010CEB0` | `osSetEventMesg` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x8010CF10` | `func_8010CF10` | `__osSetFpcCsr` | libultra handwritten assembly |  | Exact bytes |
| `0x8010CF20` | `func_8010CF20` | `__osSetGlobalIntMask` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x8010D000` | `func_8010D000` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x8010D010` | `func_8010D010` | `osSetThreadPri` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x8010D200` | `func_8010D200` | `osStartThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x8010D320` | `func_8010D320` | `__osDequeueThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x8010D360` | `func_8010D360` | `osVirtualToPhysical` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x8010D3C0` | `func_8010D3C0` | `__osProbeTLB` | libultra handwritten assembly |  | Exact bytes |
| `0x8010D480` | `func_8010D480` | `osWritebackDCache` | libultra handwritten assembly |  | Exact bytes |
| `0x8010D500` | `func_8010D500` | `osYieldThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x8010D6A4` | `func_8010D6A4` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x8010DF98` | `__udivdi3` | `__udivdi3` | libgcc C runtime |  | Exact bytes |
| `0x80110108` | `osGetTime` | `osGetTime` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns the 64-bit system time in CPU count ticks since the clock was last set. | Exact bytes |
| `0x80110198` | `osGetCount` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x801101A8` | `__osTimerServicesInit` | `__osTimerServicesInit` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises the timer list and counters at boot. | Exact bytes |
| `0x801101FC` | `__osTimerInterrupt` | `__osTimerInterrupt` | decompals/ultralib e24c836796df | Handles the timer interrupt: fires expired timers and schedules the next. | Exact bytes |
| `0x80110338` | `__osSetTimerIntr` | `__osSetTimerIntr` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Programs the CPU compare register for the next timer interrupt. | Exact bytes |
| `0x80110398` | `__osInsertTimer` | `__osInsertTimer` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Inserts a timer into the timer list sorted by expiry and returns its time. | Exact bytes |
| `0x801104A8` | `__osSetCompare` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x801134A8` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x801134D8` | `guMtxF2L` | `guMtxF2L` | libultra C library | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x80113570` | `guMtxL2F` | `guMtxL2F` | libultra C library | Converts a fixed-point Mtx to a floating-point matrix. | Exact bytes |
| `0x80113618` | `guMtxIdentF` | `guMtxIdentF` | libultra C library | Sets a floating-point matrix to the identity. | Exact bytes |
| `0x80113668` | `guMtxIdent` | `guMtxIdent` | libultra C library | Sets a fixed-point matrix to the identity. | Exact bytes |
| `0x80118240` | `alSndpPlay` | `alSndpPlay` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Starts playing the sound player's current target sound. | Exact bytes |
| `0x801182A0` | [alEvtqNew](../progress/src/alEvtqNew.c "[[alEvtqNew]]") | `alEvtqNew` | naudio | Initialises an event queue with a pool of event items. | Its name |
| `0x8011831C` | [alEvtqNextEvent](../progress/src/alEvtqNextEvent.c "[[alEvtqNextEvent]]") | `alEvtqNextEvent` | naudio | Takes the next event off an event queue and returns the time until it. | Its name |
| `0x801184C0` | `alEvtqFlush` | `alEvtqFlush` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Removes all events from an event queue. | Exact bytes |
| `0x80118538` | [alEvtqFlushType](../progress/src/alEvtqFlushType.c "[[alEvtqFlushType]]") | `alEvtqFlushType` | naudio | Removes all events of a given type from an event queue. | Its name |
| `0x80118654` | `alLink` | `alLink` | libultra C library | Inserts an element into a doubly linked list after another. | Exact bytes |
| `0x80118674` | `alUnlink` | `alUnlink` | libultra C library | Removes an element from the audio library's doubly linked list. | Exact bytes |
| `0x801186D8` | `alSndpStop` | `alSndpStop` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Stops the sound player's current target sound. | Exact bytes |
| `0x80118748` | `alSndpSetPitch` | `alSndpSetPitch` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the pitch ratio of the sound player's current target sound. | Exact bytes |
| `0x801187C0` | `alSndpSetVol` | `alSndpSetVol` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the volume of the sound player's current target sound. | Exact bytes |
| `0x80118810` | `alSndpSetPan` | `alSndpSetPan` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the stereo pan of the sound player's current target sound. | Exact bytes |
| `0x80118CE8` | `__allocParam` | `__allocParam` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Takes a parameter-update record from the synthesizer's free list for scheduling voice changes. | Exact bytes |
| `0x80118D2C` | `_collectPVoices` | `_collectPVoices` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Synthesizer helper: returns physical voices whose release has finished to the free list. | Exact bytes |
| `0x80118D80` | `_freePVoice` | `_freePVoice` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Synthesizer helper: returns a physical voice to the free list. | Exact bytes |
| `0x80118E04` | `_n_timeToSamples` | `_n_timeToSamples` | n_audio 2.0J-2.0L | n_audio helper: converts microseconds to an output sample count, rounded to the frame granularity. | Exact bytes |
| `0x80119420` | [alLoadNew](../progress/src/alLoadNew.c "[[alLoadNew]]") | `alLoadNew` | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x8011955C` | `alAuxBusNew` | `alAuxBusNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises an auxiliary bus that sums voices before the effects. | Exact bytes |
| `0x801195B8` | `alMainBusNew` | `alMainBusNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises the main bus, which mixes dry voices and effect returns. | Exact bytes |
| `0x80119614` | `alSaveNew` | `alSaveNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises the save stage, which writes the final mix to the output buffer. | Exact bytes |
| `0x801202D8` | `osContStartQuery` | `osContStartQuery` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Starts reading controller status over the serial interface. | Exact bytes |
| `0x80120358` | `osContGetQuery` | `osContGetQuery` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Reads the controller status results after osContStartQuery completes. | Exact bytes |
| `0x80120378` | `osContStartReadData` | `osContStartReadData` | decompals/ultralib e24c836796df | Starts reading controller button and stick data over the serial interface. | Exact bytes |
| `0x80120400` | `osContGetReadData` | `osContGetReadData` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Reads the controller button and stick data after osContStartReadData completes. | Exact bytes |
| `0x8012049C` | `__osPackReadData` | `__osPackReadData` | decompals/ultralib e24c836796df | Builds the joybus command block to read controller buttons and sticks. | Exact bytes |
| `0x80120558` | `osContInit` | `osContInit` | decompals/ultralib e24c836796df | Initialises the serial interface and controllers, reporting which are present. | Exact bytes |
| `0x801207A8` | `__osPackRequestData` | `__osPackRequestData` | decompals/ultralib e24c836796df | Builds the joybus command block to query controllers' status. | Exact bytes |
| `0x80120BE8` | `osMotorInit` | `osMotorInit` | decompals/ultralib e24c836796df | Initialises the Rumble Pak on a controller port and fills in its handle; returns an error if absent. | Exact bytes |
| `0x801210B8` | `__osContRamRead` | `__osContRamRead` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Reads a 32-byte block from a controller accessory through the joybus, retrying on CRC errors. | Exact bytes |
| `0x801212EC` | `__osPackRamReadData` | `__osPackRamReadData` | decompals/ultralib e24c836796df | Builds the joybus command block to read Controller Pak memory. | Exact bytes |
| `0x80121488` | `__osContRamWrite` | `__osContRamWrite` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Writes a 32-byte block to a controller accessory through the joybus, checking its CRC. | Exact bytes |
| `0x801216A8` | `__osPackRamWriteData` | `__osPackRamWriteData` | decompals/ultralib e24c836796df | Builds the joybus command block to write Controller Pak memory. | Exact bytes |
| `0x80121848` | `__osContAddressCrc` | `__osContAddressCrc` | libultra C library | Computes the 5-bit CRC of a Controller Pak address sent with a read or write. | Exact bytes |
| `0x80121890` | `__osContDataCrc` | `__osContDataCrc` | libultra C library | Computes the 8-bit CRC of a 32-byte Controller Pak data block. | Exact bytes |
| `0x801218F8` | `__osPfsGetStatus` | `__osPfsGetStatus` | decompals/ultralib e24c836796df | Returns whether a Controller Pak is inserted in a controller. | Exact bytes |
| `0x801219D8` | `__osPfsRequestOneChannel` | `__osPfsRequestOneChannel` | decompals/ultralib e24c836796df | Builds the joybus query for one channel's Controller Pak status. | Exact bytes |
| `0x80121A68` | `__osPfsGetOneChannelData` | `__osPfsGetOneChannelData` | decompals/ultralib e24c836796df | Reads one channel's reply from a Controller Pak query. | Exact bytes |
| `0x80121AE8` | `osPfsIsPlug` | `osPfsIsPlug` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns a bit pattern of which controller ports have a pak inserted. | Exact bytes |
| `0x80121C64` | `__osPfsRequestData` | `__osPfsRequestData` | decompals/ultralib e24c836796df | Builds the joybus query for Controller Pak status. | Exact bytes |
| `0x80121DC8` | `osSetTimer` | `osSetTimer` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Starts a one-shot or repeating timer that sends a message to a queue when it expires. | Exact bytes |
| `0x80121F58` | `__osSiRawStartDma` | `__osSiRawStartDma` | libultra 2.0D | Starts an SI DMA to or from PIF RAM without locking. | Exact bytes |
| `0x80122018` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x801231C8` | `osDpGetCounters` | `osDpGetCounters` | libultra C library | Reads the RDP clock, command buffer busy, pipe busy and TMEM load counters into an array. | Exact bytes |
| `0x80123218` | `osDpSetNextBuffer` | `osDpSetNextBuffer` | libultra 2.0D | Points the RDP at a new command buffer by setting its start and end registers; returns -1 if the RDP is busy. | Exact bytes |
| `0x801232E8` | `osSpTaskLoad` | `osSpTaskLoad` | libultra 2.0D | Loads an RSP task's microcode and task structure into the RSP, ready to run. | Exact bytes |
| `0x801234F4` | `osSpTaskStartGo` | `osSpTaskStartGo` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Starts the RSP running the loaded task. | Exact bytes |
| `0x80123528` | `bcopy` | `bcopy` | libultra handwritten assembly | Copies a block of bytes from source to destination, handling overlapping buffers. | Exact bytes |
| `0x80123868` | `__osSpRawStartDma` | `__osSpRawStartDma` | libultra 2.0D | Starts a DMA between RDRAM and RSP memory. | Exact bytes |
| `0x80123968` | `__osSpSetPc` | `__osSpSetPc` | libultra 2.0D | Sets the RSP's program counter when it is halted. | Exact bytes |
| `0x801239C8` | `osSpTaskYielded` | `osSpTaskYielded` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns whether the RSP task yielded, marking the task so it can be resumed. | Exact bytes |
| `0x80123A28` | `osViBlack` | `osViBlack` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Blanks the screen (or restores it) from the next retrace. | Exact bytes |
| `0x80123A88` | `__osViInit` | `__osViInit` | libultra 2.0D | Initialises the video interface's contexts and default mode. | Exact bytes |
| `0x80123BD8` | `osViSetEvent` | `osViSetEvent` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Exact bytes |
| `0x80123C38` | `osViSwapBuffer` | `osViSwapBuffer` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Requests that the VI display the given framebuffer from the next retrace. | Exact bytes |
| `0x80125068` | `osUnmapTLBAll` | `osUnmapTLBAll` | libultra handwritten assembly | Invalidates all TLB entries. | Exact bytes |
| `0x80127B30` | `alHeapInit` | `alHeapInit` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises an audio heap over a block of memory. | Exact bytes |
| `0x801283D8` | `__readVarLen` | `__readVarLen` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Reads a MIDI variable-length number from a sequence. | Exact bytes |
| `0x80128498` | [alSeqpPlay](../progress/src/alSeqpPlay.c "[[alSeqpPlay]]") | `alSeqpPlay` | naudio | Starts a sequence player playing its attached sequence. | Its name |
| `0x801284C8` | [alSeqpSetBank](../progress/src/alSeqpSetBank.c "[[alSeqpSetBank]]") | `alSeqpSetBank` | naudio | Sets the instrument bank a sequence player uses. | Its name |
| `0x801284F8` | [alSeqpSetChlFXMix](../progress/src/alSeqpSetChlFXMix.c "[[alSeqpSetChlFXMix]]") | `alSeqpSetChlFXMix` | naudio | Sets a MIDI channel's effects mix on a sequence player by queuing the matching MIDI event. | Its name |
| `0x80128540` | [alSeqpSetSeq](../progress/src/alSeqpSetSeq.c "[[alSeqpSetSeq]]") | `alSeqpSetSeq` | naudio | Attaches a sequence to a sequence player, ready to play. | Its name |
| `0x80128570` | [alSeqpSetVol](../progress/src/alSeqpSetVol.c "[[alSeqpSetVol]]") | `alSeqpSetVol` | naudio | Sets a sequence player's overall volume. | Its name |
| `0x801285A0` | [alSeqpStop](../progress/src/alSeqpStop.c "[[alSeqpStop]]") | `alSeqpStop` | naudio | Stops a sequence player, releasing its playing notes. | Its name |
| `0x801297DC` | `__CSPRepostEvent` | `__CSPRepostEvent` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Re-queues a pending event for the compact sequence player, adjusting its time. | Exact bytes |
| `0x8012A9F0` | `__mapVoice` | `__mapVoice` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Records a newly allocated voice as playing a key on a channel of the sequence player. | Exact bytes |
| `0x8012AF84` | `__setInstChanState` | `__setInstChanState` | libultra C library | Sequence player helper: sets a channel's instrument and resets its pan, volume and effect settings from it. | Exact bytes |
| `0x8012B0BC` | [\_\_seqpStopOsc](../progress/src/__seqpStopOsc.c "[[__seqpStopOsc]]") | `__seqpStopOsc` | naudio | Sequence player helper: stops an oscillator attached to a voice and frees its state. | Its name |
| `0x8012B430` | `__alSeqNextDelta` | `__alSeqNextDelta` | libultra | Reads the delta time until the next event of a standard MIDI sequence. | Its name |
| `0x8012BEF0` | `alSndpDelete` | `alSndpDelete` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Removes a sound player from the synthesizer and frees its resources. | Exact bytes |
| `0x8012BF18` | `alSndpSetFXMix` | `alSndpSetFXMix` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the effects (wet/dry) mix of the sound player's current target sound. | Exact bytes |
| `0x8012BF68` | `alSynAddPlayer` | `alSynAddPlayer` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Exact bytes |
| `0x8012C050` | `alSynFreeVoice` | `alSynFreeVoice` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Releases a physical voice back to the synthesizer's free pool. | Exact bytes |
| `0x8012C2D8` | `alSynStopVoice` | `alSynStopVoice` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Stops a synthesizer voice. | Exact bytes |
| `0x801381D8` | `osViSetMode` | `osViSetMode` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Exact bytes |
| `0x80138228` | `osViSetSpecialFeatures` | `osViSetSpecialFeatures` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Exact bytes |
| `0x80139538` | `osUnmapTLB` | `osUnmapTLB` | libultra handwritten assembly | Invalidates one TLB entry. | Exact bytes |
| `0x80139D78` | `osCreateViManager` | `osCreateViManager` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Creates and starts the VI manager thread that handles retrace interrupts, framebuffer swaps and VI events. | Exact bytes |
| `0x80300A60` | `osAiSetFrequency` | `osAiSetFrequency` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the audio DAC output frequency, returning the rate actually used. | Exact bytes |
| `0x80300B90` | `func_80300B90` | `osInitialize` | libultra 2.0D |  | Exact bytes |
| `0x80300DA0` | `func_80300DA0` | `bzero` | libultra handwritten assembly |  | Exact bytes |
| `0x803014A4` | `func_803014A4` | `__osEnqueueAndYield` | libultra 2.0D |  | Exact bytes |
| `0x803015AC` | `func_803015AC` | `__osEnqueueThread` | libultra handwritten assembly |  | Exact bytes |
| `0x803015F4` | `func_803015F4` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x80301790` | `func_80301790` | `osDestroyThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x80301860` | `func_80301860` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80301870` | `func_80301870` | `__osDisableInt` | libultra handwritten assembly |  | Exact bytes |
| `0x80301890` | `func_80301890` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x803018B0` | `func_803018B0` | `osInvalICache` | libultra handwritten assembly |  | Exact bytes |
| `0x80301930` | `func_80301930` | `__osLeoInterrupt` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x80301E3C` | `func_80301E3C` | `__osLeoAbnormalResume` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x80301F0C` | `func_80301F0C` | `__osLeoResume` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x80301FC0` | `func_80301FC0` | `osEPiRawStartDma` | libultra 2.0D |  | Exact bytes |
| `0x80302190` | `func_80302190` | `osLeoDiskInit` | decompals/ultralib e24c836796df |  | Exact bytes |
| `0x80302290` | `func_80302290` | `osCreatePiManager` | libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 |  | Exact bytes |
| `0x80302420` | `func_80302420` | `osCartRomInit` | decompals/ultralib e24c836796df |  | Exact bytes |
| `0x80302530` | `func_80302530` | `osCreateThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x80302600` | `__osDevMgrMain` | `__osDevMgrMain` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | The PI/EPI device manager thread: takes I/O requests from its queue and performs the DMA or reads. | Exact bytes |
| `0x80302E90` | `func_80302E90` | `osPiRawReadIo` | libultra 2.0D |  | Exact bytes |
| `0x80302F30` | `func_80302F30` | `osRecvMesg` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x80303060` | `func_80303060` | `__osResetGlobalIntMask` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x803030B0` | `func_803030B0` | `osSendMesg` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x803031E0` | `func_803031E0` | `osSetEventMesg` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x80303240` | `func_80303240` | `__osSetFpcCsr` | libultra handwritten assembly |  | Exact bytes |
| `0x80303250` | `func_80303250` | `__osSetGlobalIntMask` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x80303290` | `func_80303290` | `osSetIntMask` | libultra 2.0D |  | Exact bytes |
| `0x80303330` | `func_80303330` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80303340` | `func_80303340` | `osSetThreadPri` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x80303530` | `func_80303530` | `osStartThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x80303650` | `func_80303650` | `__osDequeueThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x80303690` | `func_80303690` | `osVirtualToPhysical` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x803036F0` | `func_803036F0` | `__osProbeTLB` | libultra handwritten assembly |  | Exact bytes |
| `0x803037B0` | `func_803037B0` | `osWritebackDCache` | libultra handwritten assembly |  | Exact bytes |
| `0x80303830` | `func_80303830` | `osYieldThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x80303880` | `func_80303880` | `__udivdi3` | libgcc C runtime |  | Exact bytes |
