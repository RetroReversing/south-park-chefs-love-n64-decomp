#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Partial candidate from function #1486058686898 in project #346; rechecked locally. */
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

s32 sndVoiceBindTableEntry(s32);
void listInsertAfterHead(void **, void *);
s32 unlinkListNode(void *);
void sndVoiceSetEntryIndex(void *, s16);
s32 sndVoiceGetEntryParam(void *);
void func_8012E7AC(s32 *);
M2C_UNK alSndpStop(void *);
M2C_UNK func_8012E740(s32 *, M2C_UNK);
extern s32 musicSysReady;
extern M2C_UNK D_800D30EC;
extern s32 D_800D4CB0;
extern M2C_UNK D_800D4CF0;
extern void *D_800D4D88;

typedef struct {
    char pad[4];
    void *next;
} Rec08;

typedef struct { char pad00[0x60]; s16 ids[0x14]; } Sub7;
typedef struct {
    char pad[0x60];
    s16 m60;
} Rec60;

/* Stops every queued and active voice playing soundId, then returns how many voices it stopped. */ s32 stopSoundsById(s32 soundId) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    char *var_s3;
    Sub7 *s;
    s32 voiceIndex;
    s32 noSound;
    s32 stoppedCount;
    char *temp_a0;
    char *voiceArray;
    void *nextNode;
    char *temp_s1_2;
    void *node;
    char *voiceBase;

    stoppedCount = 0;
    if (musicSysReady == 0) return stoppedCount;
    if (soundId == -1) return 0;
        func_8012E740(&D_800D4CB0, 1);
        node = ((Rec08 *)&D_800D4CF0)->next;
        if (node != (void *)&D_800D4CF0) {
            do {
                nextNode = ((Rec08 *)node)->next;
                if (*(s32 *)((char *)node + 8) == soundId) {
                    unlinkListNode(node);
                    listInsertAfterHead(&D_800D4D88, node);
                }
                node = nextNode;
            } while (node != (void *)(Rec08 *)&D_800D4CF0);
        }
        s = (Sub7 *)&D_800D30EC;
        voiceArray = (char *)s - 0x7C;
        voiceIndex = 0;
        noSound = -1;
        voiceBase = voiceArray;
        do {
            do { if (*(s32 *)((char *)(voiceBase + voiceIndex * 0x88) + 0x104) == soundId) {
                do {
  char *temp; temp = voiceArray + 0x104; temp_a0 = (void *) (voiceIndex * 0x88 + (s32) temp); } while (0);
                stoppedCount += 1;
                if (voiceIndex == 0x10) {
                    *(s32 *)((char *)temp_a0 + 0) = noSound;
                    *(s16 *)((char *)temp_a0 + 0x2C) = 0;
                    *(s16 *)((char *)temp_a0 + 0x2E) = noSound;
                    *(s32 *)((char *)temp_a0 + 8) = noSound;
                    *(s32 *)((char *)temp_a0 + 4) = noSound;
                } else {
                    if (*(s32 *)((char *)temp_a0 + 0x74) > 0) {
                        *(s32 *)((char *)temp_a0 + 0x74) = 0;
                        *(s32 *)((char *)temp_a0 + 0x7C) &= ~0x10;
                    } else {
                        dead_count_0++;
                    }
                    { s32 id_; do { id_ = s->ids[voiceIndex]; } while (0); if (id_ != noSound) {
                        char *idxbase = (char *)&D_800D30EC + (s16)voiceIndex * 2;
                        temp_s1_2 = voiceArray + 0x84;
                        sndVoiceSetEntryIndex(temp_s1_2, ((Rec60 *)idxbase)->m60);
                        sndVoiceGetEntryParam(temp_s1_2);
                        alSndpStop(temp_s1_2);
                        if (sndVoiceBindTableEntry((s16)voiceIndex) != 0) {
                            alSndpStop(temp_s1_2);
                        }
                    }
                }
                }
            }
            do { } while (0);
            } while (0);
             voiceIndex += 1;
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
            dead_count_4++;
        } while (voiceIndex < 0x11);
        func_8012E7AC(&D_800D4CB0);
    return stoppedCount;
}


