/* Partial candidate from function #747324309621 in project #174; rechecked locally. */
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

M2C_UNK layerTreeApply(s32, u32, s32, s32, s32, s32);
void layerSelectNext(s32);
void activateResourceId(s32);
void markResourceListChanged(void);
void reactivateTopResource(void);
void setNodeFlag40(void *, s32);
extern void *gResourceTable;
extern void *jtbl_20AE20[];

s32 resourceDispatch(s32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 (*cb1)(u32, s32, s32, s32);
    s32 (*cb2)(void *, u32, s32, s32, s32);
    void *obj;
    s32 *flag;
    s32 saved;
    s32 saved2;
    s32 result;
    s32 check;
    s32 cat;
    s32 cond;

    result = 0;
    flag = (s32 *)((s8 *)gResourceTable + 0x520);
    obj = *(void **)((M2C_FIELD(gResourceTable, s32 *, 4) * 0x1C) + M2C_FIELD(gResourceTable, s32 *, 0xC));
    cb1 = M2C_FIELD(gResourceTable, s32 (**)(u32, s32, s32, s32), 0);
    if (cb1 != NULL) {
        saved = *flag;
        *flag = 0;
        result = cb1(arg1, arg2, arg3, arg4);
        check = *flag;
        *flag = saved;
        if (check == 1) {
            return result;
        }
    }
    cb2 = M2C_FIELD(*(s32 *)((M2C_FIELD(gResourceTable, s32 *, 4) * 0x1C) + M2C_FIELD(gResourceTable, s32 *, 0xC)), s32 (**)(void *, u32, s32, s32, s32), 0x40);
    if (cb2 != NULL) {
        saved = *flag;
        *flag = 0;
        result = cb2(obj, arg1, arg2, arg3, arg4);
        check = *flag;
        *flag = saved;
        if (check == 1) {
            return result;
        }
    }
    cond = arg1 < 0xE00U;
    if (arg0 != 0) {
        saved = *flag;
        *flag = 0;
        if (obj != NULL) {
            saved2 = M2C_FIELD(gResourceTable, s32 *, 0x520);
            M2C_FIELD(gResourceTable, s32 *, 0x520) = 0;
            if (M2C_FIELD(obj, s32 *, 4) != 0) {
                layerTreeApply(M2C_FIELD(obj, s32 *, 4), arg1, arg2, arg3, arg4, 1);
            }
            if ((M2C_FIELD(gResourceTable, s32 *, 0x520) == 0) && (M2C_FIELD(obj, s32 *, 8) != 0)) {
                layerTreeApply(M2C_FIELD(obj, s32 *, 8), arg1, arg2, arg3, arg4, 1);
            }
            M2C_FIELD(gResourceTable, s32 *, 0x520) = saved2;
        }
        check = *flag;
        *flag = saved;
        if (check == 1) {
            return result;
        }
        cond = arg1 < 0xE00U;
    }
    if (cond) {
        cat = 0;
    } else {
        cat = 1;
        if ((u32)(arg1 - 0x1000) >= 0x1000U) {
            cat = 2;
            if ((u32)(arg1 - 0xE00) >= 0x200U) {
                cat = 0;
                if ((u32)(arg1 - 0x4000) < 0x4000U) {
                    cat = 3;
                }
            }
        }
    }
    if (cat != 1) {
        if (cat < 2) {
            if (cat != 0) {
                return 0;
            }
            switch (arg1) {
            case 3:
            case 4:
                setNodeFlag40(obj, 1);
                break;
            case 5:
                if (arg3 == 1) layerSelectNext(arg1);
                break;
            case 1:
                if ((M2C_FIELD(obj, u16 *, 0x12) & 0x10) && (*(s32 *)((s8 *)obj + 0x3C) != 0)) {
                    markResourceListChanged();
                    activateResourceId(*(s32 *)((s8 *)obj + 0x3C));
                }
                break;
            case 2:
                if (M2C_FIELD(gResourceTable, s32 *, 4) > 0) reactivateTopResource();
                break;
            case 6:
                setNodeFlag40(obj, 1);
                break;
            case 7:
                setNodeFlag40(obj, 0);
                break;
            case 16:
            default:
                break;
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
                setNodeFlag40(obj, 1);
                break;
            }
        }
    }
    return 0;
}
