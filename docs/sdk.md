# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| libultra |  | 66: `osCreateThread`, `osDestroyThread`, `osPiStartDma`, `osJamMesg`, `osPiGetCmdQueue`, … | 13,768 bytes |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 21: `func_8010B4F0`, `func_8010B9FC`, `func_8010BACC`, `func_8010D320`, `func_8010D500`, … | 5,704 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 15: `func_8010B420`, `__osRestoreInt`, `func_8010CF10`, `func_8010D000`, `func_8010D3C0`, … | 676 bytes |
| libultra 2.0D |  | 9: `func_8010ADB4`, `func_8010B170`, `func_8010BB80`, `func_8010CB60`, `func_80300B90`, … | 2,960 bytes |
| naudio |  | 9: `alEvtqFlush`, `_collectPVoices`, `_freePVoice`, `_n_timeToSamples`, [alLoadNew](../src/audio/alLoadNew.c "[[alLoadNew]]"), … | 784 bytes |
| decompals/ultralib e24c836796df |  | 4: `func_8010BD50`, `func_8010C1F0`, `func_80302190`, `func_80302420` | 912 bytes |
| libultra C library | libultra 2.0J | 4: `guMtxF2L`, `guMtxL2F`, `guMtxIdentF`, `guMtxIdent` | 640 bytes |
| libultra C library | libultra 2.0J–2.0L | 4: `alLink`, `alUnlink`, `osDpGetCounters`, `__setInstChanState` | 240 bytes |
| libultra handwritten assembly | scheduler priority enqueue | 2: `func_8010AEBC`, `func_803015AC` | 144 bytes |
| libultra handwritten assembly | scheduler queue pop | 2: `func_8010AF04`, `func_803015F4` | 32 bytes |
| libultra handwritten assembly | period and modern GNU assemblers | 2: `func_8010B380`, `func_80300DA0` | 320 bytes |
| libultra handwritten assembly | libultra 2.0I | 2: `__osDisableInt`, `func_80301870` | 64 bytes |
| libultra handwritten assembly | scheduled instruction cache invalidation | 2: `func_8010B470`, `func_803018B0` | 232 bytes |
| libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 |  | 2: `func_8010C060`, `func_80302290` | 800 bytes |
| libultra handwritten assembly | scheduled data cache writeback | 2: `func_8010D480`, `func_803037B0` | 232 bytes |
| libgcc C runtime | libgcc build A | 2: `__udivdi3`, `func_80303880` | 2,824 bytes |
| libultra C library | libultra 2.0H | 2: `__osContAddressCrc`, `__osContDataCrc` | 172 bytes |
| libultra handwritten assembly | libultra 2.0H–2.0L | 1: `sdkSqrtf` | 8 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `osWritebackDCacheAll` | 40 bytes |
| libultra handwritten assembly | scheduled data cache invalidation | 1: `osInvalDCache` | 176 bytes |
| libultra handwritten assembly | overlap-aware scheduled copy | 1: `bcopy` | 796 bytes |

## Libraries that name themselves

Found by the version or copyright line they leave in the game. That proves the library is linked, not which functions are its.

None recognised.

## Library functions

| Address | Function | SDK name | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- | --- |
| `0x80106A88` | `sdkSqrtf` | `sqrtf` | libultra handwritten assembly |  | Exact bytes |
| `0x8010A680` | `osCreateThread` | `osCreateThread` | libultra | Initialises a thread control block with its entry point, argument, stack and priority, leaving it stopped until osStartThread. | Its name |
| `0x8010ADB4` | `func_8010ADB4` | `__osEnqueueAndYield` | libultra 2.0D |  | Its name |
| `0x8010AEBC` | `func_8010AEBC` | `__osEnqueueThread` | libultra handwritten assembly |  | Exact bytes |
| `0x8010AF04` | `func_8010AF04` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x8010B0A0` | `osDestroyThread` | `osDestroyThread` | libultra | Removes a thread from all scheduler queues so it never runs again; destroying the current thread switches to another. | Its name |
| `0x8010B170` | `func_8010B170` | `osInitialize` | libultra 2.0D |  | Its name |
| `0x8010B380` | `func_8010B380` | `bzero` | libultra handwritten assembly |  | Exact bytes |
| `0x8010B420` | `func_8010B420` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x8010B430` | `__osDisableInt` | `__osDisableInt` | libultra handwritten assembly | Disables interrupts and returns the previous interrupt state. | Exact bytes |
| `0x8010B450` | `__osRestoreInt` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x8010B470` | `func_8010B470` | `osInvalICache` | libultra handwritten assembly |  | Exact bytes |
| `0x8010B4F0` | `func_8010B4F0` | `__osLeoInterrupt` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x8010B9FC` | `func_8010B9FC` | `__osLeoAbnormalResume` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x8010BACC` | `func_8010BACC` | `__osLeoResume` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x8010BB80` | `func_8010BB80` | `osEPiRawStartDma` | libultra 2.0D |  | Its name |
| `0x8010BD50` | `func_8010BD50` | `osLeoDiskInit` | decompals/ultralib e24c836796df |  | Its name |
| `0x8010BE50` | `osPiStartDma` | `osPiStartDma` | libultra | Queues a cartridge ROM DMA request with the PI manager; completion is reported to the request's message queue. | Its name |
| `0x8010BF00` | `osJamMesg` | `osJamMesg` | libultra | Puts a message at the front of a message queue, optionally blocking while the queue is full; returns -1 if it would block. | Its name |
| `0x8010C040` | `osPiGetCmdQueue` | `osPiGetCmdQueue` | libultra | Returns the PI manager's command queue, or NULL if the manager has not been created. | Its name |
| `0x8010C060` | `func_8010C060` | `osCreatePiManager` | libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 |  | Its name |
| `0x8010C1F0` | `func_8010C1F0` | `osCartRomInit` | decompals/ultralib e24c836796df |  | Its name |
| `0x8010CB60` | `func_8010CB60` | `osPiRawReadIo` | libultra 2.0D |  | Its name |
| `0x8010CC00` | `osRecvMesg` | `osRecvMesg` | libultra | Takes the oldest message from a queue, optionally blocking until one arrives; returns -1 if empty and not blocking. | Its name |
| `0x8010CD30` | `__osResetGlobalIntMask` | `__osResetGlobalIntMask` | libultra | Clears bits in the global interrupt mask. | Its name |
| `0x8010CD80` | `osSendMesg` | `osSendMesg` | libultra | Appends a message to a queue, optionally blocking while it is full, and wakes a waiting receiver; returns -1 if full and not blocking. | Its name |
| `0x8010CEB0` | `osSetEventMesg` | `osSetEventMesg` | libultra | Associates a system event (SP, DP, VI, PI, SI, timer, pre-NMI...) with a message queue and message to send when it occurs. | Its name |
| `0x8010CF10` | `func_8010CF10` | `__osSetFpcCsr` | libultra handwritten assembly |  | Exact bytes |
| `0x8010CF20` | `__osSetGlobalIntMask` | `__osSetGlobalIntMask` | libultra | Sets bits in the global interrupt mask. | Its name |
| `0x8010CF60` | `osSetIntMask` | `osSetIntMask` | libultra | Sets the CPU and RCP interrupt mask; returns the previous mask. | Its name |
| `0x8010D000` | `func_8010D000` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x8010D010` | `osSetThreadPri` | `osSetThreadPri` | libultra | Changes a thread's priority, rescheduling if a higher-priority thread becomes runnable. | Its name |
| `0x8010D200` | `osStartThread` | `osStartThread` | libultra | Makes a stopped or new thread runnable, switching to it if it has higher priority than the caller. | Its name |
| `0x8010D320` | `func_8010D320` | `__osDequeueThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x8010D360` | `osVirtualToPhysical` | `osVirtualToPhysical` | libultra | Converts a virtual address (KSEG0, KSEG1 or TLB-mapped) to a physical address. | Its name |
| `0x8010D3C0` | `func_8010D3C0` | `__osProbeTLB` | libultra handwritten assembly |  | Exact bytes |
| `0x8010D480` | `func_8010D480` | `osWritebackDCache` | libultra handwritten assembly |  | Exact bytes |
| `0x8010D500` | `func_8010D500` | `osYieldThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x8010D6A4` | `__osGetSR` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x8010DF98` | `__udivdi3` | `__udivdi3` | libgcc C runtime |  | Exact bytes |
| `0x80110108` | `osGetTime` | `osGetTime` | libultra | Returns the 64-bit system time in CPU count ticks since the clock was last set. | Its name |
| `0x80110198` | `osGetCount` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x801101A8` | `__osTimerServicesInit` | `__osTimerServicesInit` | libultra | Initialises the timer list and counters at boot. | Its name |
| `0x801101FC` | `__osTimerInterrupt` | `__osTimerInterrupt` | libultra | Handles the timer interrupt: fires expired timers and schedules the next. | Its name |
| `0x80110338` | `__osSetTimerIntr` | `__osSetTimerIntr` | libultra | Programs the CPU compare register for the next timer interrupt. | Its name |
| `0x80110398` | `__osInsertTimer` | `__osInsertTimer` | libultra | Inserts a timer into the timer list sorted by expiry and returns its time. | Its name |
| `0x801104A8` | `__osSetCompare` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x801134A8` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x801134D8` | `guMtxF2L` | `guMtxF2L` | libultra C library | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x80113570` | `guMtxL2F` | `guMtxL2F` | libultra C library | Converts a fixed-point Mtx to a floating-point matrix. | Exact bytes |
| `0x80113618` | `guMtxIdentF` | `guMtxIdentF` | libultra C library | Sets a floating-point matrix to the identity. | Exact bytes |
| `0x80113668` | `guMtxIdent` | `guMtxIdent` | libultra C library | Sets a fixed-point matrix to the identity. | Exact bytes |
| `0x80118240` | `alSndpPlay` | `alSndpPlay` | libultra | Starts playing the sound player's current target sound. | Its name |
| `0x801184C0` | `alEvtqFlush` | `alEvtqFlush` | naudio | Removes all events from an event queue. | Its name |
| `0x80118654` | `alLink` | `alLink` | libultra C library | Inserts an element into a doubly linked list after another. | Exact bytes |
| `0x80118674` | `alUnlink` | `alUnlink` | libultra C library | Removes an element from the audio library's doubly linked list. | Exact bytes |
| `0x801186D8` | `alSndpStop` | `alSndpStop` | libultra | Stops the sound player's current target sound. | Its name |
| `0x80118748` | `alSndpSetPitch` | `alSndpSetPitch` | libultra | Sets the pitch ratio of the sound player's current target sound. | Its name |
| `0x801187C0` | `alSndpSetVol` | `alSndpSetVol` | libultra | Sets the volume of the sound player's current target sound. | Its name |
| `0x80118810` | `alSndpSetPan` | `alSndpSetPan` | libultra | Sets the stereo pan of the sound player's current target sound. | Its name |
| `0x80118CE8` | `__allocParam` | `__allocParam` | libultra | Takes a parameter-update record from the synthesizer's free list for scheduling voice changes. | Its name |
| `0x80118D2C` | `_collectPVoices` | `_collectPVoices` | naudio | Synthesizer helper: returns physical voices whose release has finished to the free list. | Its name |
| `0x80118D80` | `_freePVoice` | `_freePVoice` | naudio | Synthesizer helper: returns a physical voice to the free list. | Its name |
| `0x80118E04` | `_n_timeToSamples` | `_n_timeToSamples` | naudio | n_audio helper: converts microseconds to an output sample count, rounded to the frame granularity. | Its name |
| `0x80119420` | [alLoadNew](../src/audio/alLoadNew.c "[[alLoadNew]]") | `alLoadNew` | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x8011955C` | `alAuxBusNew` | `alAuxBusNew` | naudio | Initialises an auxiliary bus that sums voices before the effects. | Its name |
| `0x801195B8` | `alMainBusNew` | `alMainBusNew` | naudio | Initialises the main bus, which mixes dry voices and effect returns. | Its name |
| `0x80119614` | `alSaveNew` | `alSaveNew` | naudio | Initialises the save stage, which writes the final mix to the output buffer. | Its name |
| `0x801202D8` | `osContStartQuery` | `osContStartQuery` | libultra | Starts reading controller status over the serial interface. | Its name |
| `0x80120358` | `osContGetQuery` | `osContGetQuery` | libultra | Reads the controller status results after osContStartQuery completes. | Its name |
| `0x80120378` | `osContStartReadData` | `osContStartReadData` | libultra | Starts reading controller button and stick data over the serial interface. | Its name |
| `0x80120400` | `osContGetReadData` | `osContGetReadData` | libultra | Reads the controller button and stick data after osContStartReadData completes. | Its name |
| `0x8012049C` | `__osPackReadData` | `__osPackReadData` | libultra | Builds the joybus command block to read controller buttons and sticks. | Its name |
| `0x80120558` | `osContInit` | `osContInit` | libultra | Initialises the serial interface and controllers, reporting which are present. | Its name |
| `0x801207A8` | `__osPackRequestData` | `__osPackRequestData` | libultra | Builds the joybus command block to query controllers' status. | Its name |
| `0x80120BE8` | `osMotorInit` | `osMotorInit` | libultra | Initialises the Rumble Pak on a controller port and fills in its handle; returns an error if absent. | Its name |
| `0x801210B8` | `__osContRamRead` | `__osContRamRead` | libultra | Reads a 32-byte block from a controller accessory through the joybus, retrying on CRC errors. | Its name |
| `0x801212EC` | `__osPackRamReadData` | `__osPackRamReadData` | libultra | Builds the joybus command block to read Controller Pak memory. | Its name |
| `0x80121488` | `__osContRamWrite` | `__osContRamWrite` | libultra | Writes a 32-byte block to a controller accessory through the joybus, checking its CRC. | Its name |
| `0x801216A8` | `__osPackRamWriteData` | `__osPackRamWriteData` | libultra | Builds the joybus command block to write Controller Pak memory. | Its name |
| `0x80121848` | `__osContAddressCrc` | `__osContAddressCrc` | libultra C library | Computes the 5-bit CRC of a Controller Pak address sent with a read or write. | Exact bytes |
| `0x80121890` | `__osContDataCrc` | `__osContDataCrc` | libultra C library | Computes the 8-bit CRC of a 32-byte Controller Pak data block. | Exact bytes |
| `0x801218F8` | `__osPfsGetStatus` | `__osPfsGetStatus` | libultra | Returns whether a Controller Pak is inserted in a controller. | Its name |
| `0x801219D8` | `__osPfsRequestOneChannel` | `__osPfsRequestOneChannel` | libultra | Builds the joybus query for one channel's Controller Pak status. | Its name |
| `0x80121A68` | `__osPfsGetOneChannelData` | `__osPfsGetOneChannelData` | libultra | Reads one channel's reply from a Controller Pak query. | Its name |
| `0x80121AE8` | `osPfsIsPlug` | `osPfsIsPlug` | libultra | Returns a bit pattern of which controller ports have a pak inserted. | Its name |
| `0x80121C64` | `__osPfsRequestData` | `__osPfsRequestData` | libultra | Builds the joybus query for Controller Pak status. | Its name |
| `0x80121DC8` | `osSetTimer` | `osSetTimer` | libultra | Starts a one-shot or repeating timer that sends a message to a queue when it expires. | Its name |
| `0x80121F58` | `__osSiRawStartDma` | `__osSiRawStartDma` | libultra | Starts an SI DMA to or from PIF RAM without locking. | Its name |
| `0x80122018` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x801231C8` | `osDpGetCounters` | `osDpGetCounters` | libultra C library | Reads the RDP clock, command buffer busy, pipe busy and TMEM load counters into an array. | Exact bytes |
| `0x80123218` | `osDpSetNextBuffer` | `osDpSetNextBuffer` | libultra | Points the RDP at a new command buffer by setting its start and end registers; returns -1 if the RDP is busy. | Its name |
| `0x801232E8` | `osSpTaskLoad` | `osSpTaskLoad` | libultra | Loads an RSP task's microcode and task structure into the RSP, ready to run. | Its name |
| `0x801234F4` | `osSpTaskStartGo` | `osSpTaskStartGo` | libultra | Starts the RSP running the loaded task. | Its name |
| `0x80123528` | `bcopy` | `bcopy` | libultra handwritten assembly | Copies a block of bytes from source to destination, handling overlapping buffers. | Exact bytes |
| `0x80123868` | `__osSpRawStartDma` | `__osSpRawStartDma` | libultra | Starts a DMA between RDRAM and RSP memory. | Its name |
| `0x80123968` | `__osSpSetPc` | `__osSpSetPc` | libultra | Sets the RSP's program counter when it is halted. | Its name |
| `0x801239C8` | `osSpTaskYielded` | `osSpTaskYielded` | libultra | Returns whether the RSP task yielded, marking the task so it can be resumed. | Its name |
| `0x80123A28` | `osViBlack` | `osViBlack` | libultra | Blanks the screen (or restores it) from the next retrace. | Its name |
| `0x80123A88` | `__osViInit` | `__osViInit` | libultra | Initialises the video interface's contexts and default mode. | Its name |
| `0x80123BD8` | `osViSetEvent` | `osViSetEvent` | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
| `0x80123C38` | `osViSwapBuffer` | `osViSwapBuffer` | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
| `0x80125068` | `osUnmapTLBAll` | `osUnmapTLBAll` | libultra handwritten assembly | Invalidates all TLB entries. | Exact bytes |
| `0x80127B30` | `alHeapInit` | `alHeapInit` | naudio | Initialises an audio heap over a block of memory. | Its name |
| `0x801283D8` | `__readVarLen` | `__readVarLen` | libultra | Reads a MIDI variable-length number from a sequence. | Its name |
| `0x801297DC` | `__CSPRepostEvent` | `__CSPRepostEvent` | libultra | Re-queues a pending event for the compact sequence player, adjusting its time. | Its name |
| `0x8012A9F0` | `__mapVoice` | `__mapVoice` | libultra | Records a newly allocated voice as playing a key on a channel of the sequence player. | Its name |
| `0x8012AF84` | `__setInstChanState` | `__setInstChanState` | libultra C library | Sequence player helper: sets a channel's instrument and resets its pan, volume and effect settings from it. | Exact bytes |
| `0x8012BEF0` | `alSndpDelete` | `alSndpDelete` | libultra | Removes a sound player from the synthesizer and frees its resources. | Its name |
| `0x8012BF18` | `alSndpSetFXMix` | `alSndpSetFXMix` | libultra | Sets the effects (wet/dry) mix of the sound player's current target sound. | Its name |
| `0x8012BF68` | `alSynAddPlayer` | `alSynAddPlayer` | libultra | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Its name |
| `0x8012C050` | `alSynFreeVoice` | `alSynFreeVoice` | libultra | Releases a physical voice back to the synthesizer's free pool. | Its name |
| `0x8012C2D8` | `alSynStopVoice` | `alSynStopVoice` | libultra | Stops a synthesizer voice. | Its name |
| `0x801381D8` | `osViSetMode` | `osViSetMode` | libultra | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Its name |
| `0x80138228` | `osViSetSpecialFeatures` | `osViSetSpecialFeatures` | libultra | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Its name |
| `0x80139538` | `osUnmapTLB` | `osUnmapTLB` | libultra handwritten assembly | Invalidates one TLB entry. | Exact bytes |
| `0x80139D78` | `osCreateViManager` | `osCreateViManager` | libultra | Creates and starts the VI manager thread that handles retrace interrupts, framebuffer swaps and VI events. | Its name |
| `0x80300A60` | `osAiSetFrequency` | `osAiSetFrequency` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the audio DAC output frequency, returning the rate actually used. | Exact bytes |
| `0x80300B90` | `func_80300B90` | `osInitialize` | libultra 2.0D |  | Its name |
| `0x80300DA0` | `func_80300DA0` | `bzero` | libultra handwritten assembly |  | Exact bytes |
| `0x803014A4` | `func_803014A4` | `__osEnqueueAndYield` | libultra 2.0D |  | Its name |
| `0x803015AC` | `func_803015AC` | `__osEnqueueThread` | libultra handwritten assembly |  | Exact bytes |
| `0x803015F4` | `func_803015F4` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x80301790` | `func_80301790` | `osDestroyThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x80301860` | `func_80301860` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80301870` | `func_80301870` | `__osDisableInt` | libultra handwritten assembly |  | Exact bytes |
| `0x80301890` | `func_80301890` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x803018B0` | `func_803018B0` | `osInvalICache` | libultra handwritten assembly |  | Exact bytes |
| `0x80301930` | `func_80301930` | `__osLeoInterrupt` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x80301E3C` | `func_80301E3C` | `__osLeoAbnormalResume` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x80301F0C` | `func_80301F0C` | `__osLeoResume` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x80301FC0` | `func_80301FC0` | `osEPiRawStartDma` | libultra 2.0D |  | Its name |
| `0x80302190` | `func_80302190` | `osLeoDiskInit` | decompals/ultralib e24c836796df |  | Its name |
| `0x80302290` | `func_80302290` | `osCreatePiManager` | libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 |  | Its name |
| `0x80302420` | `func_80302420` | `osCartRomInit` | decompals/ultralib e24c836796df |  | Its name |
| `0x80302530` | `func_80302530` | `osCreateThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x80302600` | `__osDevMgrMain` | `__osDevMgrMain` | libultra | The PI/EPI device manager thread: takes I/O requests from its queue and performs the DMA or reads. | Its name |
| `0x80302E90` | `func_80302E90` | `osPiRawReadIo` | libultra 2.0D |  | Its name |
| `0x80302F30` | `piQueueReceive` | `osRecvMesg` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x80303060` | `func_80303060` | `__osResetGlobalIntMask` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x803030B0` | `piQueueSend` | `osSendMesg` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x803031E0` | `func_803031E0` | `osSetEventMesg` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x80303240` | `func_80303240` | `__osSetFpcCsr` | libultra handwritten assembly |  | Exact bytes |
| `0x80303250` | `func_80303250` | `__osSetGlobalIntMask` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x80303290` | `func_80303290` | `osSetIntMask` | libultra 2.0D |  | Its name |
| `0x80303330` | `func_80303330` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80303340` | `func_80303340` | `osSetThreadPri` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x80303530` | `func_80303530` | `osStartThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x80303650` | `func_80303650` | `__osDequeueThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x80303690` | `func_80303690` | `osVirtualToPhysical` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x803036F0` | `func_803036F0` | `__osProbeTLB` | libultra handwritten assembly |  | Exact bytes |
| `0x803037B0` | `func_803037B0` | `osWritebackDCache` | libultra handwritten assembly |  | Exact bytes |
| `0x80303830` | `func_80303830` | `osYieldThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Its name |
| `0x80303880` | `func_80303880` | `__udivdi3` | libgcc C runtime |  | Exact bytes |
