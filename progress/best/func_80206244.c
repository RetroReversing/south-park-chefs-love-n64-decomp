s32 getCurrentLayerIndex();
s32 handleResourceMsg();
s32 sendResourceCommand();
extern void *msgState;

void func_80206244(void *arg0) {
    s32 var_a1;
    s16 *temp_a1;
    char *var_v1;
    char *ent;
    int temp_v0 ;
    int var_v0 ;
    s32 temp_a1_2;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v1;
    u16 temp_a2;
    u16 temp_s4;
    void *temp_a0;
    void *temp_v1_2;

    temp_s1 = getCurrentLayerIndex();
    temp_s4 = *(u16 *)((char *)arg0 + 6);
    temp_s0 = (*(u16 *)((char *)arg0 + 0) << 0x10) | *(u16 *)((char *)arg0 + 2);
    temp_a1 = *(s16 **)((char *)msgState + 4);
    temp_v1 = *(s16 *)((char *)arg0 + 0xC) == 1;
    if (*temp_a1 > 0) {
        var_v1 = (char *)temp_a1;
loop_2:
        temp_v0 = *(s16 *)var_v1;
        var_v1 += 8;
        if (temp_v0 != (s16) temp_s4) {
            if (*(s16 *)var_v1 > 0) {
                goto loop_2;
            }
        }
    }
    if ((s16) temp_s4 != 0x109) {
        if ((s16) temp_s4 >= 0x10A) {
            if ((s16) temp_s4 != 0x10E) {
                if ((s16) temp_s4 < 0x10F) {
                    if ((s16) temp_s4 != 0x10C) {
                    } else {
                        if (temp_v1 == 0) {
                            var_a1 = 8;
                        } else {
                            ent = (char *)msgState + ((((s16) *(u16 *)((char *)arg0 + 2)) << 6) + 0x20);
                            if (!(*(s32 *)(ent + 0xC78) & 0x1000)) {
                                sendResourceCommand(temp_s1, 7, temp_s0, 1, -0x2710);
                            }
                            goto block_39;
                        }
                        goto block_40;
                    }
                } else if ((s16) temp_s4 != 0x111) {
                } else {
                    if (temp_v1 == 0) {
                        var_a1 = 5;
                    } else {
                        ent = (char *)msgState + ((((s16) *(u16 *)((char *)arg0 + 2)) << 6) + 0x20);
                        if (!(*(s32 *)(ent + 0xC78) & 0x20000)) {
                            sendResourceCommand(temp_s1, 6, temp_s0, 1, -0x2710);
                        }
                        var_a1 = 6;
                    }
                    goto block_40;
                }
            } else {
                if (temp_v1 == 0) {
block_39:
                    var_a1 = 7;
                } else {
                    ent = (char *)msgState + ((((s16) *(u16 *)((char *)arg0 + 2)) << 6) + 0x20);
                    if (!(*(s32 *)(ent + 0xC78) & 0x4000)) {
                        sendResourceCommand(temp_s1, 8, temp_s0, 1, 0x2710);
                    }
                    var_a1 = 8;
                }
                goto block_40;
            }
        }
    } else {
        if (temp_v1 == 0) {
            var_a1 = 6;
        } else {
            ent = (char *)msgState + ((((s16) *(u16 *)((char *)arg0 + 2)) << 6) + 0x20);
            if (!(*(s32 *)(ent + 0xC78) & 0x200)) {
                sendResourceCommand(temp_s1, 5, temp_s0, 1, 0x2710);
            }
            var_a1 = 5;
        }
block_40:
        sendResourceCommand(temp_s1, var_a1, temp_s0, 0);
    }
    handleResourceMsg(arg0, temp_s1);
    temp_a2 = *(u16 *)((char *)arg0 + 2);
    var_v0 = (s16) temp_s4;
    if ((s16) temp_s4 < 0) {
        var_v0 = (s16) temp_s4 + 0x1F;
    }
    temp_a1_2 = (s32) (var_v0 << 0x13) >> 0x18;
    temp_a3 = 1 << ((s16) temp_s4 - (temp_a1_2 << 5));
    if (temp_v1 == 1) {
        temp_v1_2 = (char *)msgState + ((temp_a1_2 * 4) + ((s32) (temp_a2 << 0x10) >> 0xA));
        *(s32 *)((char *)temp_v1_2 + 0xC78) |= temp_a3;
        return;
    }
    temp_a0 = (char *)msgState + ((temp_a1_2 * 4) + ((s32) (temp_a2 << 0x10) >> 0xA));
    *(s32 *)((char *)temp_a0 + 0xC78) &= ~temp_a3;
}
