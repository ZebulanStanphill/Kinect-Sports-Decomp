/* Inverse transform of an 8x4 block: an 8-point pass over each of the four input rows, then a
   4-point pass down each of the eight output columns. */
void fn_82C7AD70(int *out, int stride, const int *in, int half)
{
    int *dst = out + half * 32;
    int *row;
    int *row0;
    int *row1;
    int *row2;
    int *row3;
    int i;

    row = dst;
    for (i = 0; i < 4; i++) {
        int a0;
        int a1 = in[4] << 11;
        int a2 = in[6];
        int a3 = in[2];
        int a4 = in[1];
        int a5 = in[7];
        int a6 = in[5];
        int a7 = in[3];
        int t;

        a0 = (in[0] << 11) + 128;

        t = 565 * (a4 + a5);
        a4 = t + 2276 * a4;
        a5 = t - 3406 * a5;
        t = 2408 * (a6 + a7);
        a6 = t - 799 * a6;
        a7 = t - 4017 * a7;
        t = a0 + a1;
        a0 -= a1;
        a1 = 1108 * (a3 + a2);
        a2 = a1 - 3784 * a2;
        a3 = a1 + 1568 * a3;
        a1 = a4 + a6;
        a4 -= a6;
        a6 = a5 + a7;
        a5 -= a7;
        a7 = t + a3;
        t -= a3;
        a3 = a0 + a2;
        a0 -= a2;
        a2 = (181 * (a4 + a5) + 128) >> 8;
        a4 = (181 * (a4 - a5) + 128) >> 8;
        row[0] = (a7 + a1) >> 8;
        row[1] = (a3 + a2) >> 8;
        row[2] = (a0 + a4) >> 8;
        row[3] = (t + a6) >> 8;
        row[4] = (t - a6) >> 8;
        row[5] = (a0 - a4) >> 8;
        row[6] = (a3 - a2) >> 8;
        row[7] = (a7 - a1) >> 8;
        in += 8;
        row += stride;
    }
    row0 = dst;
    row1 = row0 + stride;
    row2 = row1 + stride;
    row3 = row2 + stride;
    for (i = 0; i < 8; i++) {
        int even0 = 1448 * (row0[i] + row2[i]);
        int even1 = 1448 * (row0[i] - row2[i]);
        int odd0 = 1892 * row1[i] + 784 * row3[i];
        int odd1 = 784 * row1[i] - 1892 * row3[i];

        row0[i] = (even0 + odd0 + 0x8000) >> 16;
        row1[i] = (even1 + odd1 + 0x8000) >> 16;
        row2[i] = (even1 - odd1 + 0x8000) >> 16;
        row3[i] = (even0 - odd0 + 0x8000) >> 16;
    }
}
