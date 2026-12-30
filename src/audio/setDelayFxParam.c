#include "common_local_source_1073741824758.h"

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
void setLowPassCutoff(LP *lp);

/* Sets one parameter of a delay line in a delay effect. paramID - 2 encodes
   the delay line (divided by 8) and the field (modulo 8). Rate-dependent fields
   are scaled from synthDrvr->outputRate. */
s32 setDelayFxParam(void *filter, s32 paramID, void *param)
{
    Fx *fx = (Fx *)filter;
    s32 field = (paramID - 2) % 8;
    s32 line = (paramID - 2) / 8;
    s32 val = *(s32 *)param;

    switch (field) {
    case 0:
        fx->delay[line].input = val & 0xFFFFFFF8;
        break;
    case 1:
        fx->delay[line].output = val & 0xFFFFFFF8;
        break;
    case 3:
        fx->delay[line].ffcoef = val;
        break;
    case 2:
        fx->delay[line].fbcoef = val;
        break;
    case 4:
        fx->delay[line].gain = val;
        break;
    case 5:
        fx->delay[line].rsinc = ((f32)val) * 0.001f * 2.0 / synthDrvr->outputRate;
        break;
    case 6:
        fx->delay[line].rsgain = (f32)val * ((fx->delay[line].output - fx->delay[line].input) * 5.776226504666198e-06);
        break;
    case 7:
        if (fx->delay[line].lp) {
            fx->delay[line].lp->fc = val;
            setLowPassCutoff(fx->delay[line].lp);
        }
        break;
    }
    return 0;
}
