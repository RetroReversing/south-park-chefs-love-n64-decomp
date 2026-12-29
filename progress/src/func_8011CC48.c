typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
} Ent;

typedef struct {
    u8 pad[0x18];
    u16 a18[0x10];
    u16 a38[0x40];
    u16 aB8[0x100];
} Blk;

s16 readPackedBits(s32, s32, s32, s32, s32);
s16 huffmanDecodeBlock(void *, s32, s32, s16 *, s32);
extern s16 D_800C0AEE;
extern Ent D_800C0B8C;
extern s16 D_800CCEC8[];

s32 func_8011CC48(s32 arg0) {
    Ent *sp18;
    s32 sp1c;
    s16 sp20[3];

    sp18 = &D_800C0B8C;
    if (D_800C0AEE == 0) {
        D_800C0AEE = 1;
        if ((sp20[2] = readPackedBits(arg0 + 0x18, 6, 0x10, 0, arg0)) <= 0) {
            return -1;
        }
        sp18->fC += 0x60;
        sp20[1] = 0;
        while (sp20[1] < 0x10) {
            D_800CCEC8[sp20[1]] = ((Blk *)arg0)->a18[sp20[1]];
            sp20[1]++;
        }
        {
        while (sp18->f0 != 0) {
            sp18++;
        }
        }
    } else {
        if ((sp1c = huffmanDecodeBlock((void *)sp18, arg0 + 0x18, 0x10, sp20, arg0)) != 0x10) {
            return -1;
        }
        sp18 += sp20[0];
        sp20[1] = 0;
        while (sp20[1] < 0x10) {
            sp20[2] = D_800CCEC8[sp20[1]];
            D_800CCEC8[sp20[1]] = ((Blk *)arg0)->a18[sp20[1]] = ((Blk *)arg0)->a18[sp20[1]] + sp20[2];
            sp20[1]++;
        }
    }
    if ((sp1c = huffmanDecodeBlock((void *)sp18, arg0 + 0xB8, 0x100, sp20, arg0)) != 0x100) {
        return -1;
    }
    sp18 += sp20[0];
    sp20[1] = 0x100;
    while (sp20[1] < 0x100) {
        ((Blk *)arg0)->aB8[sp20[1]] = 0;
        sp20[1]++;
    }
    return 1;
}
