void bitReversePermute(s32 *table, s32 n) {
    s32 i;
    s32 rev;
    s32 len;
    s32 m;
    s32 tmp;

    len = n << 1;
    i = 0;
    while (i < n) {
        table[i] = i;
        i++;
    }
    rev = 1;
    for (i = 1; i <= len; i += 2) {
        if (rev > i) {
            tmp = table[(rev - 1) / 2];
            table[(rev - 1) / 2] = table[(i - 1) / 2];
            table[(i - 1) / 2] = tmp;
        }
        m = n;
        while (m >= 2 && rev > m) {
            rev -= m;
            m >>= 1;
        }
        rev += m;
    }
}
