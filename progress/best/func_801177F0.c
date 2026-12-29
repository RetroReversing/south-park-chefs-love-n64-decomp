/* its saved C fitted to the target by autopilot */
void initSwayTrackList(void *, s32, s32);
void setSwayHeader(void *, s32, s32);
s32 stopSoundsById(s32);
s32 func_8012C97C(void *, s32, f32, s16, s32, s32);
s32 semaphoreWait(void *, s32);
s32 semaphorePost(void *);
s32 swayEntryOffset(s32 *, s32, s16);
extern s32 musicSysReady;
extern u8 swayState[];

s32 func_801177F0(s32 arg0, f32 arg1) {
    s32 sp18[2];
    u8 *sp20[4];
    s32 var_a3;
    s32 temp_s3;
    s32 var_s2;
    void *temp_a0;
    void *temp_s1;
    u8 *base;
    s32 q;

    if (musicSysReady == 0) {
        return 0;
    }
    var_s2 = 0;
    base = swayState;
    setSwayHeader(sp18, *(s32 *)(base + 0x1C60), 0);
    initSwayTrackList(sp20, swayEntryOffset(sp18, sp18[0], arg0), 0);
    temp_s1 = base + 0x1C40;
    temp_s3 = *(s32 *)((u8 *)sp20[0] + 4);
    semaphoreWait(temp_s1, 1);
    q = *(s32 *)(base + 0x1C3C) + 1;
    *(s32 *)(base + 0x1C3C) = q;
    semaphorePost(temp_s1);
    if (temp_s3 != 0) {
        do {
            temp_a0 = (u8 *)sp20[0] + ((var_s2 * *(s32 *)sp20[0]) + 8);
            var_a3 = 0;
            if (*(u16 *)((u8 *)temp_a0 + 6) & 1) {
                var_a3 = 1;
                if (var_s2 & 1) {
                    var_a3 = 2;
                }
            }

            if (func_8012C97C(temp_a0, 0, arg1, arg0, q, var_a3) == -1) {

            }
 else {

                return -1;
            }
        } while (1);
    }
    return q;
}
