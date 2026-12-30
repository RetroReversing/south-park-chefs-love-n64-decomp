#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8010DC20 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

/* Splits a path into its drive ("X:"), directory, file name and extension, each copied into a caller buffer and truncated to fit. */ void splitPathParts(u8 *path, u8 *drive, u8 *dir, u8 *name, u8 *ext) {
    s32 len;
    s32 cmpFlag;
    
    
    
    s32 var_v1_10;
    s32 var_v1_11;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    s32 var_v1_9;
    s8 *var_v0;
    s8 *var_v0_2;
    s8 *var_v0_3;
    s8 *var_v0_4;
    u8 *p;
    u8 *var_a0_2;
    u8 *var_a1;
    u8 *var_a1_2;
    u8 *var_a1_3;
    u8 *var_a1_4;
    u8 *driveOut;
    u8 *var_t1;
    u8 *end;
    u8 *lastDot;
    u8 *lastSep;
    u8 *scan;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v0_6;
    u8 temp_v0_7;

    p = path;
    lastSep = NULL;
    lastDot = NULL;
    scan = p + 1;
    if (M2C_FIELD(p, u8 *, 0) != 0) {
        do {
            temp_v0 = *scan;
            scan += 1;
        } while (temp_v0 != 0);
    }
    if ((((scan - p) - 1) > 0) && (M2C_FIELD(p, u8 *, 1) == 0x3A)) {
        driveOut = drive;
        if (drive != NULL) {
            var_t1 = p;
            var_v1_2 = 2;
            for (;;) {
                temp_v0_2 = *var_t1;
                var_t1 += 1;
                *driveOut = temp_v0_2;
                driveOut += 1;
                if (temp_v0_2 & 0xFF) {
                    var_v1_2 -= 1;
                    if (var_v1_2 != 0) {
                        continue;
                    }
                }
                break;
            }
            if ((var_v1_2 != 0) && (--var_v1_2 != 0)) {
                do {
                    *driveOut = 0;
                    driveOut += 1;
                } while (--var_v1_2 != 0);
            }
            M2C_FIELD(drive, s8 *, 2) = 0;
        }
        p += 2;
    } else if (drive != NULL) {
        M2C_FIELD(drive, u8 *, 0) = 0;
    }
    end = p;
    if (*p != 0) {
        do {
            temp_v0_3 = *end;
            if (temp_v0_3 == 0x2F || temp_v0_3 == 0x5C) {
                lastSep = end + 1;
            } else if (temp_v0_3 == 0x2E) {
                lastDot = end;
            }
            end += 1;
        } while (*end != 0);
    }
    if (lastSep != NULL) {
        len = lastSep - p;
        if (dir != NULL) {
            if (len >= 0x100) {
                len = 0xFF;
            }
            var_a1 = dir;
            do { var_v1_4 = len; } while (0);cmpFlag = len == 0; 
            if (!cmpFlag) {
loop_30:
                temp_v0_4 = *p;
                p += 1;
                *var_a1 = temp_v0_4;
                var_a1 += 1;
                if (temp_v0_4 & 0xFF) {
                    var_v1_4 -= 1;
                    if (var_v1_4 != 0) {
                        goto loop_30;
                    }
                }
                
                if (var_v1_4 != 0) {
      var_v1_4 = var_v1_4 - 1;
                    var_v0 = dir + len;
                    if (var_v1_4 != 0) {
                        do {
                            *var_a1 = 0;
                            var_v1_4 -= 1;
                            var_a1 += 1;
                        } while (var_v1_4 != 0);
                        goto block_35;
                    }
                } else {
                    goto block_35;
                }
            } else {
block_35:
                var_v0 = dir + len;
            }
            do {*var_v0 = 0;}while(0);
        }
        p = lastSep;
    } else if (dir != NULL) {
        *dir = 0;
    }
    if ((lastDot != NULL) && ((u32) lastDot >= (u32) p)) {
        len = lastDot - p;
        if (name != NULL) {
            if (len >= 0x100) {
                len = 0xFF;
            }
            var_a1_2 = name;
            var_v1_6 = len;
            if (len != 0) {
loop_46:
                temp_v0_5 = *p;
                p += 1;
                *var_a1_2 = temp_v0_5;
                var_a1_2 += 1;
                if (temp_v0_5 & 0xFF) {
                    var_v1_6 -= 1;
                    if (var_v1_6 != 0) {
                        goto loop_46;
                    }
                }
                var_v0_2 = name + len;
                if (var_v1_6 != 0) {
                    var_v1_6 = var_v1_6 - 1;
                    if (var_v1_6 != 0) {
                        do {
                            *var_a1_2 = 0;
                            var_v1_6 -= 1;
                            var_a1_2 += 1;
                        } while (var_v1_6 != 0);
                        goto block_51;
                    }
                }
            } else {
block_51:
                var_v0_2 = name + len;
            }
            *var_v0_2 = 0;
        }
        len = end - lastDot;
        if (ext != NULL) {
            if (len >= 0x100) {
                len = 0xFF;
            }
            var_a0_2 = ext;
            var_a1_3 = lastDot;
            var_v1_8 = len;
            if (len != 0) {
loop_57:
                temp_v0_6 = *var_a1_3;
                var_a1_3 += 1;
                *var_a0_2 = temp_v0_6;
                var_a0_2 += 1;
                if (temp_v0_6 & 0xFF) {
                    var_v1_8 -= 1;
                    if (var_v1_8 != 0) {
                        goto loop_57;
                    }
                }
                
                if (var_v1_8 != 0) {
      var_v1_8 = var_v1_8 - 1;
                    var_v0_3 = ext + len;
                    if (var_v1_8 != 0) {
                        do {
                            *var_a0_2 = 0;
                            var_v1_8 -= 1;
                            var_a0_2 += 1;
                        } while (var_v1_8 != 0);
                        goto block_62;
                    }
                } else {
                    goto block_62;
                }
            } else {
block_62:
                var_v0_3 = ext + len;
            }
            *var_v0_3 = 0;
        }
    } else {
        len = end - p;
        if (name != NULL) {
            if (len >= 0x101) {
                len = 0x100;
            }
            var_a1_4 = name;
            var_v1_10 = len;
            if (len != 0) {
loop_68:
                temp_v0_7 = *p;
                p += 1;
                *var_a1_4 = temp_v0_7;
                var_a1_4 += 1;
                if (temp_v0_7 & 0xFF) {
                    var_v1_10 -= 1;
                    if (var_v1_10 != 0) {
                        goto loop_68;
                    }
                }
                var_v0_4 = name + len;
                if (var_v1_10 != 0) {
                    var_v1_10 = var_v1_10 - 1;
                    if (var_v1_10 != 0) {
                        do {
                            *var_a1_4 = 0;
                            var_v1_10 -= 1;
                            var_a1_4 += 1;
                        } while (var_v1_10 != 0);
                        goto block_73;
                    }
                }
            } else {
block_73:
                var_v0_4 = name + len;
            }
            *var_v0_4 = 0;
        }
        if (ext != NULL) {
            *ext = 0;
        }
    }
}

