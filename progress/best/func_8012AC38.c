s32 func_8012AC38(void *a, void *b) {
 s32 x, y;
 x = *(u8*)((char*)a+0x36) * *(u8*)((char*)a+0x33) * *(u8*)((char*)a+0x30) >> 6; y = (*(u8*)(*(char**)((char*)a+0x20)+13) * *(s16*)((char*)b+0x32) * *(*(u8**)((char*)b+0x60)+*(u8*)((char*)a+0x31)*16+9)) >> 14; return (y * x * 2) >> 16;
}
