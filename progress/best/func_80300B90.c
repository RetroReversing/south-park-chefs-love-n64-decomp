/* identical to osInitialize in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u32 func_80301860(void);
extern void func_80303330(s32);
extern u32 func_80303240(u32);
extern s32 func_80303410(s32,s32*);
extern s32 func_803034C0(s32,s32);
extern void func_803037B0(s32,s32);
extern void func_803018B0(s32,s32);
extern void D_80300100(void);
extern void func_80302E90(s32,u32*);
extern u64 func_80303880(u64,u64);
extern void func_80300DA0(void*,s32);
typedef struct {u32 a,b,c,d;} VectorCode;
extern VectorCode func_80300E40;
extern VectorCode D_80000000;
extern s32 D_80000300,D_8000030C,D_8000031C;
extern u64 D_80303E10;
extern s32 D_80303E18;
extern u8 D_802FC32E[];

/* Boot-time setup: flags the boot as done, sets the FPU control register,
 * clears the PIF/status word, installs the common exception vector at the
 * four exception entry points, writes that code back to memory and
 * invalidates the instruction cache. Then sets the RAM-size-derived value
 * D_80303E10 and picks the region constant D_80303E18 from D_80000300. */
/* Boot-time setup: marks boot done, sets the FPU control register, clears the PIF status word, installs the common exception vector at the four exception entry points, writes that code back and invalidates the instruction cache. Then it sets D_80303E10 from the RAM size and picks D_80303E18 from D_80000300. */ void func_80300B90(void) {
 s32 pifStatus; u32 ramSize=0;
 *(s32*)(D_802FC32E+0x7cda)=1; func_80303330(func_80301860()|0x20000000);
 func_80303240(0x1000800);
 do {} while(func_80303410(0x1fc007fc,&pifStatus));
 do {} while(func_803034C0(0x1fc007fc,pifStatus|8));
 *(VectorCode*)0x80000000=func_80300E40;
 *(VectorCode*)0x80000080=func_80300E40;
 *(VectorCode*)0x80000100=func_80300E40;
 *(VectorCode*)0x80000180=func_80300E40;
 func_803037B0(0x80000000,0x190); func_803018B0(0x80000000,0x190);
 D_80300100(); func_80302E90(4,&ramSize);
 ramSize &= 0xfffffff0; if(ramSize) D_80303E10=ramSize; D_80303E10=func_80303880(D_80303E10*3,4); if(!D_8000030C) func_80300DA0(&D_8000031C,0x40);
 if(!D_80000300) D_80303E18=0x2f5b2d2;
 else if(D_80000300==2) D_80303E18=0x2e6025c;
 else D_80303E18=0x2e6d354;
}
