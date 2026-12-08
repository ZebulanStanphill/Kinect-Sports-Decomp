void fn_82C7B3C0(short *dst, int stride, const short *src, int half)
{
    short *out;
    short *p;
    short *r0;
    short *r1;
    short *r2;
    short *r3;
    short *r4;
    short *r5;
    short *r6;
    short *r7;
    int i;
    int x0;
    int x1;
    int x2;
    int x3;
    int x4;
    int x5;
    int x6;
    int x7;
    int x8;

    out = dst + half * 4;
    p = out;
    for (i = 8; i != 0; i--) {
        x4 = src[0];
        x5 = src[1];
        x6 = src[2];
        x7 = src[3];
        x0 = x5 * 1892 + x7 * 784;
        x1 = (x4 + x6) * 1448;
        x2 = x5 * 784 - x7 * 1892;
        x3 = (x4 - x6) * 1448;
        p[0] = (short)((x1 + x0 + 64) >> 7);
        p[1] = (short)((x3 + x2 + 64) >> 7);
        p[2] = (short)((x3 - x2 + 64) >> 7);
        p[3] = (short)((x1 - x0 + 64) >> 7);
        src += 4;
        p += stride;
    }
    r0 = out;
    r1 = r0 + stride;
    r2 = r1 + stride;
    r3 = r2 + stride;
    r4 = r3 + stride;
    r5 = r4 + stride;
    r6 = r5 + stride;
    r7 = r6 + stride;
    for (i = 0; i < 4; i++) {
        x0 = (r0[i] + 32) << 8;
        x1 = r4[i] << 8;
        x2 = r6[i];
        x3 = r2[i];
        x4 = r1[i];
        x5 = r7[i];
        x6 = r5[i];
        x7 = r3[i];

        x8 = 565 * (x4 + x5) + 4;
        x4 = (x8 + 2276 * x4) >> 3;
        x5 = (x8 - 3406 * x5) >> 3;
        x8 = 2408 * (x6 + x7) + 4;
        x6 = (x8 - 799 * x6) >> 3;
        x7 = (x8 - 4017 * x7) >> 3;

        x8 = x0 + x1;
        x0 -= x1;
        x1 = 1108 * (x3 + x2) + 4;
        x2 = (x1 - 3784 * x2) >> 3;
        x3 = (x1 + 1568 * x3) >> 3;
        x1 = x4 + x6;
        x4 -= x6;
        x6 = x5 + x7;
        x5 -= x7;

        x7 = x8 + x3;
        x8 -= x3;
        x3 = x0 + x2;
        x0 -= x2;
        x2 = (181 * (x4 + x5) + 128) >> 8;
        x4 = (181 * (x4 - x5) + 128) >> 8;

        r0[i] = (short)((x7 + x1) >> 14);
        r1[i] = (short)((x3 + x2) >> 14);
        r2[i] = (short)((x0 + x4) >> 14);
        r3[i] = (short)((x8 + x6) >> 14);
        r4[i] = (short)((x8 - x6) >> 14);
        r5[i] = (short)((x0 - x4) >> 14);
        r6[i] = (short)((x3 - x2) >> 14);
        r7[i] = (short)((x7 - x1) >> 14);
    }
}
