#include "common_local_source_1073741825135.h"

typedef struct { f32 val; f32 lo; f32 hi; } Stat;
extern Stat spriteX, spriteY, spriteZ, D_800C5028, spriteTimer;

/* Resets each sprite value tracker to zero for the frame. Each value is clamped to
   +/-1e8, and its lo/hi record is widened to include it. */
void resetSpriteStats(void) {
    spriteX.val = 0.0f;
    if (spriteX.val < -100000000.0f) spriteX.val = -100000000.0f;
    if (100000000.0f < spriteX.val) spriteX.val = 100000000.0f;
    if (spriteX.val < spriteX.lo) spriteX.lo = spriteX.val;
    if (spriteX.hi < spriteX.val) spriteX.hi = spriteX.val;
    spriteY.val = 0.0f;
    if (spriteY.val < -100000000.0f) spriteY.val = -100000000.0f;
    if (100000000.0f < spriteY.val) spriteY.val = 100000000.0f;
    if (spriteY.val < spriteY.lo) spriteY.lo = spriteY.val;
    if (spriteY.hi < spriteY.val) spriteY.hi = spriteY.val;
    spriteZ.val = 0.0f;
    if (spriteZ.val < -100000000.0f) spriteZ.val = -100000000.0f;
    if (100000000.0f < spriteZ.val) spriteZ.val = 100000000.0f;
    if (spriteZ.val < spriteZ.lo) spriteZ.lo = spriteZ.val;
    if (spriteZ.hi < spriteZ.val) spriteZ.hi = spriteZ.val;
    D_800C5028.val = 0.0f;
    if (D_800C5028.val < -100000000.0f) D_800C5028.val = -100000000.0f;
    if (100000000.0f < D_800C5028.val) D_800C5028.val = 100000000.0f;
    if (D_800C5028.val < D_800C5028.lo) D_800C5028.lo = D_800C5028.val;
    if (D_800C5028.hi < D_800C5028.val) D_800C5028.hi = D_800C5028.val;
    spriteTimer.val = 0.0f;
    if (spriteTimer.val < -100000000.0f) spriteTimer.val = -100000000.0f;
    if (100000000.0f < spriteTimer.val) spriteTimer.val = 100000000.0f;
    if (spriteTimer.val < spriteTimer.lo) spriteTimer.lo = spriteTimer.val;
    if (spriteTimer.hi < spriteTimer.val) spriteTimer.hi = spriteTimer.val;
}
