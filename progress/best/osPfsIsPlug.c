/* identical to osPfsIsPlug in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsIsPlug in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u16 type; u8 status; u8 errno; } CS;
extern u8 D_800CFA74;
extern char D_8015ADBE[];
s32 __osPfsRequestData(s32);
void func_80121D08();
void func_80121EBC();
void func_80121F28();
s32 __osSiRawStartDma();
s32 func_8010CC00(s32, s32 *, s32);

/* Polls the controller pak status for every channel until all of them report
 * ready, then stores a bitmask of the channels with a pak plugged in. */
s32 osPfsIsPlug(s32 queue, u8 *pattern) {
    s32 ret;
    s32 dummy;
    s32 channel;
    s32 cntrlrs = 0;
    u8 bitpattern;
    CS data[4];
    s32 crap = 3;
    u8 *pif;
    func_80121EBC();
    pif = (u8*)(D_8015ADBE + 0x7E82);
    do {
        __osPfsRequestData(0);
        __osSiRawStartDma(1, pif);
        func_8010CC00(queue, &dummy, 1);
        ret = __osSiRawStartDma(0, pif);
        func_8010CC00(queue, &dummy, 1);
        func_80121D08(&bitpattern, data);
        for (channel = 0; channel < D_800CFA74; channel++) {
            if (!(data[channel].status & 4)) { crap--; break; }
        }
        if (channel != D_800CFA74) continue;
        crap = 0;
    } while (crap > 0);
    for (channel = 0; channel < D_800CFA74; channel++) {
        if (data[channel].errno == 0 && (data[channel].status & 1)) cntrlrs |= 1 << channel;
    }
    func_80121F28();
    *pattern = cntrlrs;
    return ret;
}
