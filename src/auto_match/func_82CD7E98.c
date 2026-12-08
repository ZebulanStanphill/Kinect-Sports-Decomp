extern void fn_82CD7760(unsigned char *dst, unsigned char *src, int srcStride,
                        int dstStride, int width, int height);

void fn_82CD7E98(unsigned char *param_1, unsigned char *param_2,
                 unsigned char *param_3, unsigned char *param_4,
                 int param_5, int param_6, int param_7, int param_8,
                 int unused_9, int unused_10, int unused_11,
                 int param_12, int unused_13,
                 unsigned char *param_14, unsigned char *param_15)
{
    int s;
    int w;
    int h;
    int y;
    int x;
    int sOff;
    int dOff;
    int k;
    unsigned char a;
    unsigned char b;

    s = param_12;
    if (((param_12 ^ (param_12 >> 31)) - (param_12 >> 31)) != 1) {
        s = param_12 >> 1;
    }
    w = param_5 >> 1;
    h = param_6 >> 1;
    if ((s & 3) == 0) {
        fn_82CD7760(param_14, param_3, param_8, s, w, h);
        fn_82CD7760(param_15, param_4, param_8, s, w, h);
    } else {
        sOff = 0;
        dOff = 0;
        for (y = 0; y < h; y++) {
            k = 0;
            for (x = 0; x < w; x++) {
                a = param_3[sOff + x];
                b = param_4[sOff + x];
                param_14[dOff + k] = a;
                param_15[dOff + k] = b;
                k += s;
            }
            sOff += param_8;
            dOff -= 1;
        }
    }
    fn_82CD7760(param_1, param_2, param_7, param_12, param_5, param_6);
}
