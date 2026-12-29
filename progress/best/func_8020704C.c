extern void *gResourceTable;
extern s32 D_800D954C;

void *func_8020704C(s32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg1 != 0xE09) {
        D_800D954C += 1;
    }
    return gResourceTable;
}
