#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80218A14 in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FEB64 in WWF: Attitude (matched), with its names changed by decompdecomp */
/* identical to func_8020691C in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
typedef struct S_func_8020691C_arg0 {
    u8 unk_00[0xC];
    s16 unk_0C;
} S_func_8020691C_arg0;

typedef struct Rec_D_80045A88 {
    s32 unk_00;
    s32 unk_04;
    s32 (*unk_08)(S_func_8020691C_arg0 *, s32, s32, s32, s32);
} Rec_D_80045A88;

extern Rec_D_80045A88 D_800411F8[];

/* Scans the handler table for an entry matching msgType and obj's subtype (or the 30000 wildcard), then calls that entry's handler. */ s32 dispatchMsgHandler(S_func_8020691C_arg0 *obj, s32 msgType, s32 msgArg1, s32 msgArg2, s32 msgArg3) {
    int recIndex = 0;

    do { while (D_800411F8[recIndex].unk_08 != 0) {
        if (D_800411F8[recIndex].unk_00 == msgType) { if (D_800411F8[recIndex].unk_04 == obj->unk_0C) {
            return D_800411F8[recIndex].unk_08(obj, msgType, msgArg1, msgArg2, msgArg3);
        } else if (D_800411F8[recIndex].unk_04 == 30000) {
            return D_800411F8[recIndex].unk_08(obj, msgType, msgArg1, msgArg2, msgArg3);
        } }
        recIndex++;
    } } while (0);
    return 0;
}

