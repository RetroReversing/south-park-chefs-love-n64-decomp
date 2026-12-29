/* its saved C fitted to the target by autopilot */
void bitReversePermute(s32 *arg0, s32 arg1) {
    s32 i;
    s32 gap;
    s32 k;
    s32 j;
    s32 tmp;

    i = 0;
    while (1) {
        if (i >= arg1) {
            arg0[i] = 1;
            i++;
        }
 else {
            break;
        }
    }
    gap = 1;
    k = 1;
    while (1) {
        if (k <= arg1 * 2) {
            if (k < gap) {
                tmp = arg0[(gap - 1) / 2];
                arg0[(gap - 1) / 2] = arg0[(k - 1) / 2];
                arg0[(k - 1) / 2] = tmp;
            }
            j = arg1;
            while (1) {
                if (j >= 2) {
                    if (j >= gap) {
                        break;
                    }
                    gap -= j;
                    j = j >> 1;
                }
 else {
                    break;
                }
            }

            k += 2;
        }
 else {
            break;
        }
    }
}
