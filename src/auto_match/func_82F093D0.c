/* 8x4 inverse transform: 8-point rows from a transposed coefficient block, then 4-point columns. */
void fn_82F093D0(short *dst, int unused, const short *src)
{
    const short *in = src;
    short *out = dst;
    int i;

    for (i = 0; i < 4; i++) {
        short x0 = in[0];
        short x1 = in[4];
        short x2 = in[8];
        short x3 = in[12];
        short x4 = in[16];
        short x5 = in[20];
        short x6 = in[24];
        short x7 = in[28];
        short base = 12 * x0 + 4;
        short even0 = base + 12 * x4;
        short even1 = base - 12 * x4;
        short odd0 = 16 * x1 + 15 * x3 + 9 * x5 + 4 * x7;
        short odd1 = 15 * x1 - 4 * x3 - 16 * x5 - 9 * x7;
        short odd2 = 9 * x1 - 16 * x3 + 4 * x5 + 15 * x7;
        short odd3 = 4 * x1 - 9 * x3 + 15 * x5 - 16 * x7;
        short rot1 = 6 * x2 - 16 * x6;
        short rot0 = 16 * x2 + 6 * x6;
        short sum0 = even0 + rot0;
        short sum1 = even1 + rot1;
        short sum2 = even1 - rot1;
        short sum3 = even0 - rot0;

        out[0] = (short)((sum0 + odd0) >> 3);
        out[1] = (short)((sum1 + odd1) >> 3);
        out[2] = (short)((sum2 + odd2) >> 3);
        out[3] = (short)((sum3 + odd3) >> 3);
        out[4] = (short)((sum3 - odd3) >> 3);
        out[5] = (short)((sum2 - odd2) >> 3);
        out[6] = (short)((sum1 - odd1) >> 3);
        out[7] = (short)((sum0 - odd0) >> 3);
        in++;
        out += 8;
    }
    out = dst;
    for (i = 0; i < 8; i++) {
        short r3 = out[24];
        short r0 = out[0];
        short r2 = out[16];
        short r1 = out[8];
        short sum = r2 + r0;
        short diff = r0 - r2;
        short even0 = (sum + 4) * 8 + (sum >> 1);
        short odd0 = r3 * 5 + r1 * 11;
        short even1 = (diff + 4) * 8 + (diff >> 1);
        short odd1 = r1 * 5 - r3 * 11;

        out[0] = (short)((even0 + odd0) >> 6);
        out[8] = (short)((even1 + odd1) >> 6);
        out[16] = (short)((even1 - odd1) >> 6);
        out[24] = (short)((even0 - odd0) >> 6);
        out++;
    }
}
