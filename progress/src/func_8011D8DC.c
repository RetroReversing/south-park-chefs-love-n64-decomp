void func_8011D8DC(float *data, int n, int isign, float *cosTable, float *sinTable, int *reverse)
{
    int n2;
    int m;
    int i;
    float wr;
    float wi;
    float tr;
    float ti;
    int blocks;
    int step;
    int half;
    int j;
    int k;
    int unused;
    int b;

    for (i = 0; i < n; i++) {
        if (i < reverse[i]) {
            tr = data[i << 1];
            data[i << 1] = data[reverse[i] << 1];
            data[reverse[i] << 1] = tr;
            tr = data[(i << 1) + 1];
            data[(i << 1) + 1] = data[(reverse[i] << 1) + 1];
            data[(reverse[i] << 1) + 1] = tr;
        }
    }
    unused = 0;
    half = 2;
    blocks = 1;
    n2 = n << 1;
    step = n >> 1;
    while (step > 0) {
        j = 0;
        k = 0;
        for (b = 0; b < blocks; b++) {
            wr = cosTable[k];
            wi = isign * sinTable[k];
            for (j = b << 1; j < n2; j += half * 2) {
                m = j + half;
                i = j;
                tr = wr * data[m] - wi * data[m + 1];
                ti = wr * data[m + 1] + wi * data[m];
                data[m] = data[i] - tr;
                data[m + 1] = data[i + 1] - ti;
                data[i] = data[i] + tr;
                data[i + 1] = data[i + 1] + ti;
            }
            k += step;
        }
        step >>= 1;
        blocks <<= 1;
        half <<= 1;
    }
}
