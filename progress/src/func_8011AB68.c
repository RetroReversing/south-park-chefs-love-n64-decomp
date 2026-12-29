typedef struct {
    s16 fc;
} LP;
typedef struct {
    u32 input;
    u32 output;
    s16 ffcoef;
    s16 fbcoef;
    s16 gain;
    f32 rsinc;
    f32 rsval;
    s32 rsdelta;
    f32 rsgain;
    LP *lp;
    void *rs;
} Delay;
typedef struct {
    u8 pad[0x20];
    Delay *delay;
} Fx;
typedef struct {
    u8 pad[0x44];
    s32 outputRate;
} Drvr;
extern Drvr *synthDrvr;

s32 func_8011AB68(void *filter, s32 paramID, void *param)
{
    Fx *f = (Fx *)filter;
    s32 p = (paramID - 2) % 8;
    s32 s = (paramID - 2) / 8;
    s32 val = *(s32 *)param;

    switch (p) {
    case 0:
        f->delay[s].input = val & 0xFFFFFFF8;
        break;
    case 1:
        f->delay[s].output = val & 0xFFFFFFF8;
        break;
    case 3:
        f->delay[s].ffcoef = val;
        break;
    case 2:
        f->delay[s].fbcoef = val;
        break;
    case 4:
        f->delay[s].gain = val;
        break;
    case 5:
        f->delay[s].rsinc = ((f32)val) * 0.001f * 2.0 / synthDrvr->outputRate;
        break;
    case 6:
        f->delay[s].rsgain = (f32)val * ((f->delay[s].output - f->delay[s].input) * 5.776226504666198e-06);
        break;
    case 7:
        if (f->delay[s].lp) {
            f->delay[s].lp->fc = val;
            setLowPassCutoff(f->delay[s].lp);
        }
        break;
    }
    return 0;
}
