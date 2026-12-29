# Audio

How the game makes sound: its audio libraries, the formats of its samples and music, and the functions that play them.

## Libraries

Code for sound and music that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 19: `alSndpPlay`, `alEvtqFlush`, `alSndpStop`, `alSndpSetPitch`, `alSndpSetVol`, … | 1,820 bytes | Its functions |
| naudio |  | 11: [alEvtqNew](../progress/src/alEvtqNew.c "[[alEvtqNew]]"), [alEvtqNextEvent](../progress/src/alEvtqNextEvent.c "[[alEvtqNextEvent]]"), [alEvtqFlushType](../progress/src/alEvtqFlushType.c "[[alEvtqFlushType]]"), [alLoadNew](../progress/src/alLoadNew.c "[[alLoadNew]]"), [alSeqpPlay](../progress/src/alSeqpPlay.c "[[alSeqpPlay]]"), … | 1,168 bytes | Its functions |
| libultra C library | libultra 2.0J–2.0L | 2: `alLink`, `alUnlink` | 80 bytes | Its functions |
| n_audio 2.0J-2.0L |  | 1: `_n_timeToSamples` | 36 bytes | Its functions |
| libultra |  | 1: `__alSeqNextDelta` | 104 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The last scan of the game file recognised no audio format.

## The game's functions

The game's own code for sound and music, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x8011794C` | `func_8011794C` |  | Calls alSndpPlay, alSndpSetPan, alSndpSetPitch and 2 more | Not matched yet |
| `0x80117E8C` | `func_80117E8C` |  | Calls alSndpStop | Not matched yet |
| `0x80117FF0` | `func_80117FF0` |  | Calls alSndpSetVol | Matched C |
| `0x801180A8` | `func_801180A8` |  | Calls alSndpSetVol | Matched C |
| `0x801183B4` | `func_801183B4` |  | Calls alLink, alUnlink | Matched C |
| `0x80118860` | `func_80118860` |  | Calls alAuxBusNew, alLink, alLoadNew and 2 more | Matched C |
| `0x80118B34` | `func_80118B34` |  | Calls _collectPVoices | Matched C |
| `0x80119768` | [func\_80119768](../progress/src/func_80119768.c "[[func_80119768]]") |  | Calls _freePVoice | Not matched yet |
| `0x80126110` | `func_80126110` |  | Calls alSndpSetFXMix, alSndpSetPan, alSndpSetPitch and 1 more | Matched C |
| `0x8012629C` | `func_8012629C` |  | Calls alSndpStop | Matched C |
| `0x801265EC` | `func_801265EC` |  | Calls alSndpSetFXMix, alSndpSetPan, alSndpSetPitch and 1 more | Matched C |
| `0x801266F0` | `func_801266F0` |  | Calls alSndpStop | Not matched yet |
| `0x801268C8` | `func_801268C8` |  | Calls alSndpStop | Not matched yet |
| `0x801272AC` | `func_801272AC` |  | Calls alSeqpPlay, alSeqpSetBank, alSeqpSetChlFXMix and 3 more | Matched C |
| `0x80127744` | `func_80127744` |  | Calls alSeqpSetVol, alSeqpStop | Matched C |
| `0x801277C4` | `func_801277C4` |  | Calls alSndpStop | Matched C |
| `0x801278D0` | `func_801278D0` |  | Calls alSndpPlay | Matched C |
| `0x80127AD8` | `func_80127AD8` |  | Calls alSndpDelete | Matched C |
| `0x801285D0` | `func_801285D0` |  | Calls alEvtqNew, alSynAddPlayer | Matched C |
| `0x80128740` | [func\_80128740](../progress/src/func_80128740.c "[[func_80128740]]") |  | Calls __seqpStopOsc, alEvtqFlushType, alEvtqNextEvent and 2 more | Not matched yet |
| `0x80128DBC` | [func\_80128DBC](../progress/src/func_80128DBC.c "[[func_80128DBC]]") |  | Calls __mapVoice | Not matched yet |
| `0x80129648` | `func_80129648` |  | Calls alLink, alUnlink | Matched C |
| `0x8012989C` | `func_8012989C` |  | Calls alEvtqNew, alSynAddPlayer | Not matched yet |
| `0x80129A24` | [func\_80129A24](../progress/src/func_80129A24.c "[[func_80129A24]]") |  | Calls __seqpStopOsc, alEvtqFlushType, alEvtqNextEvent and 2 more | Not matched yet |
| `0x80129F60` | `func_80129F60` |  | Calls __alSeqNextDelta | Matched C |
| `0x8012A104` | [func\_8012A104](../progress/src/func_8012A104.c "[[func_8012A104]]") |  | Calls __mapVoice | Not matched yet |
| `0x8012AD08` | `func_8012AD08` |  | Calls alLink, alUnlink | Matched C |
| `0x8012AE28` | `func_8012AE28` |  | Calls alLink, alUnlink | Matched C |
| `0x8012B7B8` | `func_8012B7B8` |  | Calls alEvtqNew, alEvtqNextEvent, alSynAddPlayer | Matched C |
| `0x8012B8E8` | `func_8012B8E8` |  | Calls alEvtqNextEvent | Matched C |
| `0x8012B974` | [func\_8012B974](../progress/src/func_8012B974.c "[[func_8012B974]]") |  | Calls alSynFreeVoice, alSynStopVoice | Not matched yet |
| `0x8012BDC0` | `func_8012BDC0` |  | Calls alLink, alUnlink | Matched C |
| `0x8012C220` | `func_8012C220` |  | Calls alLink, alUnlink | Matched C |
| `0x8012C3F0` | `func_8012C3F0` |  | Calls _n_timeToSamples | Not matched yet |
| `0x8012C588` | `func_8012C588` |  | Calls _n_timeToSamples | Matched C |
| `0x8012D564` | `func_8012D564` |  | Calls alSndpSetVol | Not matched yet |
| `0x8012D774` | `func_8012D774` |  | Calls alSndpSetPitch | Matched C |
| `0x8012D910` | `func_8012D910` |  | Calls alSndpSetPan | Matched C |
| `0x8012DD1C` | `func_8012DD1C` |  | Calls alSndpSetPan | Matched C |
| `0x8012E15C` | `func_8012E15C` |  | Calls alLink, alUnlink | Matched C |
| `0x8012E2D8` | `func_8012E2D8` |  | Calls alLink, alUnlink | Matched C |
| `0x8012E3DC` | `audioNodeListInit` |  | Its name | Matched C |
| `0x80300230` | `func_80300230` |  | Calls osAiSetFrequency | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x80118240` | `alSndpPlay` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Starts playing the sound player's current target sound. | Exact bytes |
| `0x801182A0` | [alEvtqNew](../progress/src/alEvtqNew.c "[[alEvtqNew]]") | naudio | Initialises an event queue with a pool of event items. | Its name |
| `0x8011831C` | [alEvtqNextEvent](../progress/src/alEvtqNextEvent.c "[[alEvtqNextEvent]]") | naudio | Takes the next event off an event queue and returns the time until it. | Its name |
| `0x801184C0` | `alEvtqFlush` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Removes all events from an event queue. | Exact bytes |
| `0x80118538` | [alEvtqFlushType](../progress/src/alEvtqFlushType.c "[[alEvtqFlushType]]") | naudio | Removes all events of a given type from an event queue. | Its name |
| `0x80118654` | `alLink` | libultra C library | Inserts an element into a doubly linked list after another. | Exact bytes |
| `0x80118674` | `alUnlink` | libultra C library | Removes an element from the audio library's doubly linked list. | Exact bytes |
| `0x801186D8` | `alSndpStop` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Stops the sound player's current target sound. | Exact bytes |
| `0x80118748` | `alSndpSetPitch` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the pitch ratio of the sound player's current target sound. | Exact bytes |
| `0x801187C0` | `alSndpSetVol` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the volume of the sound player's current target sound. | Exact bytes |
| `0x80118810` | `alSndpSetPan` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the stereo pan of the sound player's current target sound. | Exact bytes |
| `0x80118D2C` | `_collectPVoices` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Synthesizer helper: returns physical voices whose release has finished to the free list. | Exact bytes |
| `0x80118D80` | `_freePVoice` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Synthesizer helper: returns a physical voice to the free list. | Exact bytes |
| `0x80118E04` | `_n_timeToSamples` | n_audio 2.0J-2.0L | n_audio helper: converts microseconds to an output sample count, rounded to the frame granularity. | Exact bytes |
| `0x80119420` | [alLoadNew](../progress/src/alLoadNew.c "[[alLoadNew]]") | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x8011955C` | `alAuxBusNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises an auxiliary bus that sums voices before the effects. | Exact bytes |
| `0x801195B8` | `alMainBusNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises the main bus, which mixes dry voices and effect returns. | Exact bytes |
| `0x80119614` | `alSaveNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises the save stage, which writes the final mix to the output buffer. | Exact bytes |
| `0x80127B30` | `alHeapInit` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises an audio heap over a block of memory. | Exact bytes |
| `0x80128498` | [alSeqpPlay](../progress/src/alSeqpPlay.c "[[alSeqpPlay]]") | naudio | Starts a sequence player playing its attached sequence. | Its name |
| `0x801284C8` | [alSeqpSetBank](../progress/src/alSeqpSetBank.c "[[alSeqpSetBank]]") | naudio | Sets the instrument bank a sequence player uses. | Its name |
| `0x801284F8` | [alSeqpSetChlFXMix](../progress/src/alSeqpSetChlFXMix.c "[[alSeqpSetChlFXMix]]") | naudio | Sets a MIDI channel's effects mix on a sequence player by queuing the matching MIDI event. | Its name |
| `0x80128540` | [alSeqpSetSeq](../progress/src/alSeqpSetSeq.c "[[alSeqpSetSeq]]") | naudio | Attaches a sequence to a sequence player, ready to play. | Its name |
| `0x80128570` | [alSeqpSetVol](../progress/src/alSeqpSetVol.c "[[alSeqpSetVol]]") | naudio | Sets a sequence player's overall volume. | Its name |
| `0x801285A0` | [alSeqpStop](../progress/src/alSeqpStop.c "[[alSeqpStop]]") | naudio | Stops a sequence player, releasing its playing notes. | Its name |
| `0x8012A9F0` | `__mapVoice` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Records a newly allocated voice as playing a key on a channel of the sequence player. | Exact bytes |
| `0x8012B0BC` | [\_\_seqpStopOsc](../progress/src/__seqpStopOsc.c "[[__seqpStopOsc]]") | naudio | Sequence player helper: stops an oscillator attached to a voice and frees its state. | Its name |
| `0x8012B430` | `__alSeqNextDelta` | libultra | Reads the delta time until the next event of a standard MIDI sequence. | Its name |
| `0x8012BEF0` | `alSndpDelete` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Removes a sound player from the synthesizer and frees its resources. | Exact bytes |
| `0x8012BF18` | `alSndpSetFXMix` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the effects (wet/dry) mix of the sound player's current target sound. | Exact bytes |
| `0x8012BF68` | `alSynAddPlayer` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Exact bytes |
| `0x8012C050` | `alSynFreeVoice` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Releases a physical voice back to the synthesizer's free pool. | Exact bytes |
| `0x8012C2D8` | `alSynStopVoice` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Stops a synthesizer voice. | Exact bytes |
| `0x80300A60` | `osAiSetFrequency` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the audio DAC output frequency, returning the rate actually used. | Exact bytes |
