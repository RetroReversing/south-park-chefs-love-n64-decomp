/* identical to osInitialize in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u32 func_8010B420(void);
extern void func_8010D000(s32);
extern u32 func_8010CF10(u32);
extern s32 func_8010D0E0(s32,s32*);
extern s32 func_8010D190(s32,s32);
extern void func_8010D480(s32,s32);
extern void func_8010B470(s32,s32);
extern void func_80124E60(void);
extern void func_8010CB60(s32,u32*);
extern u64 func_8010DF98(u64,u64);
extern void func_8010B380(void*,s32);
typedef struct {u32 a,b,c,d;} VectorCode;
extern VectorCode D_0010A750;
extern VectorCode D_80000000;
extern s32 D_80000300,D_8000030C,D_8000031C;
extern u64 D_800C03B0;
extern s32 D_800C03B8;
extern u8 D_800C1B66[];

/* Boot-time setup: flags the boot as done, sets the FPU control register,
 * clears the PIF/status word, installs the common exception vector at the
 * four exception entry points, writes that code back to memory and
 * invalidates the instruction cache. Then sets the RAM-size-derived value
 * D_800C03B0 and picks the region constant D_800C03B8 from D_80000300. */
/* Boot-time setup: marks boot done, sets the FPU control register, clears the PIF status word, installs the common exception vector at the four exception entry points, writes that code back and invalidates the instruction cache. Then it sets D_800C03B0 from the RAM size and picks D_800C03B8 from D_80000300. */ void func_8010B170(void) {
 s32 pifStatus; u32 ramSize=0;
 *(s32*)(D_800C1B66+0x7cda)=1; func_8010D000(func_8010B420()|0x20000000);
 func_8010CF10(0x1000800);
 do {} while(func_8010D0E0(0x1fc007fc,&pifStatus));
 do {} while(func_8010D190(0x1fc007fc,pifStatus|8));
 *(VectorCode*)0x80000000=D_0010A750;
 *(VectorCode*)0x80000080=D_0010A750;
 *(VectorCode*)0x80000100=D_0010A750;
 *(VectorCode*)0x80000180=D_0010A750;
 func_8010D480(0x80000000,0x190); func_8010B470(0x80000000,0x190);
 func_80124E60(); func_8010CB60(4,&ramSize);
 ramSize &= 0xfffffff0; if(ramSize) D_800C03B0=ramSize; D_800C03B0=func_8010DF98(D_800C03B0*3,4); if(!D_8000030C) func_8010B380(&D_8000031C,0x40);
 if(!D_80000300) D_800C03B8=0x2f5b2d2;
 else if(D_80000300==2) D_800C03B8=0x2e6025c;
 else D_800C03B8=0x2e6d354;
}
