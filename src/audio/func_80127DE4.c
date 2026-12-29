#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 seqReadTrackByte(s32, s32);
s32 __readVarLen(s32, s32);

/* Reads the next event of one sequence track into ev: the event kind at +0, the status
 * byte at +8, the data bytes at +9 and +0xA, and the delta time at +0xC. Meta events (tempo,
 * end of track, loops) and channel messages with running status are handled here. */
s32 func_80127DE4(s32 seq, s32 trackNo, void *ev) {
    s32 firstByte = seqReadTrackByte(seq, trackNo);
    s32 statusByte = firstByte & 0xFF;
    if (statusByte == 0xFF) {
        s32 metaByte = seqReadTrackByte(seq, trackNo);
        s32 metaType = metaByte & 0xFF;
        if (metaType == 0x51) {
            M2C_FIELD(ev, s16 *, 0) = 3;
            M2C_FIELD(ev, u8 *, 8) = (u8) firstByte;
            M2C_FIELD(ev, s8 *, 9) = (s8) metaByte;
            M2C_FIELD(ev, s8 *, 0xB) = seqReadTrackByte(seq, trackNo);
            M2C_FIELD(ev, s8 *, 0xC) = seqReadTrackByte(seq, trackNo);
            M2C_FIELD(ev, s8 *, 0xD) = seqReadTrackByte(seq, trackNo);
            M2C_FIELD((seq + trackNo), s8 *, 0xA8) = 0;
        } else if (metaType == 0x2F) {
            s32 trackMask = M2C_FIELD(seq, s32 *, 4) ^ (1 << trackNo);
            M2C_FIELD(seq, s32 *, 4) = trackMask;
            if (trackMask != 0) {
                M2C_FIELD(ev, s16 *, 0) = 0x12;
            } else {
                M2C_FIELD(ev, s16 *, 0) = 4;
            }
        } else if (metaType == 0x2E) {
            seqReadTrackByte(seq, trackNo);
            seqReadTrackByte(seq, trackNo);
            M2C_FIELD((seq + trackNo), s8 *, 0xA8) = 0;
            M2C_FIELD(ev, s16 *, 0) = 0x13;
        } else if (metaType == 0x2D) {
            s8 *trackState = (s8 *)seq + trackNo * 4;
            u8 *ptr = *(u8 **)(trackState + 0x18);
            u8 loopStart = *ptr++;
            u8 loopCount = *ptr;
            s32 nextPtr;
            if (loopCount == 0) {
                nextPtr = (s32)(ptr + 5);
                *ptr = loopStart;
            } else {
                u8 offB2, offB3, offB4;
                s32 offB5, jumpOffset;
                if (loopCount != statusByte) {
                    *ptr = (u8)(loopCount - 1);
                }
                offB2 = *++ptr;
                offB3 = *++ptr;
                offB4 = *++ptr;
                offB5 = *++ptr;
                ptr++;
                jumpOffset = (offB2 << 24) + (offB3 << 16) + (offB4 << 8);
                nextPtr = (s32)(ptr - (jumpOffset + offB5));
            }
            *(u8 **)(trackState + 0x18) = (u8 *) nextPtr;
            M2C_FIELD((seq + trackNo), s8 *, 0xA8) = 0;
            M2C_FIELD(ev, s16 *, 0) = 0x14;
        }
    } else {
        s32 typeNibble;
        M2C_FIELD(ev, s16 *, 0) = 1;
        if (firstByte & 0x80) {
            M2C_FIELD(ev, u8 *, 8) = (u8) firstByte;
            M2C_FIELD(ev, s8 *, 9) = seqReadTrackByte(seq, trackNo);
            M2C_FIELD((seq + trackNo), s8 *, 0xA8) = (s8) firstByte;
        } else {
            s32 runningStatus = M2C_FIELD((seq + trackNo), u8 *, 0xA8);
            M2C_FIELD(ev, s8 *, 9) = (s8) firstByte;
            M2C_FIELD(ev, u8 *, 8) = (u8) runningStatus;
        }
        typeNibble = M2C_FIELD(ev, u8 *, 8) & 0xF0;
        if ((typeNibble != 0xC0) && (typeNibble != 0xD0)) {
            M2C_FIELD(ev, s8 *, 0xA) = seqReadTrackByte(seq, trackNo);
            if ((M2C_FIELD(ev, u8 *, 8) & 0xF0) == 0x90) {
                M2C_FIELD(ev, s32 *, 0xC) = __readVarLen(seq, trackNo);
            }
        } else {
            M2C_FIELD(ev, s8 *, 0xA) = 0;
        }
    }
    return 1;
}

