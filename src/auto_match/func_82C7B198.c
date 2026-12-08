/* 8x4 inverse DCT: 8-point Chen-Wang rows, then 4-point columns. */
void fn_82C7B198(short *output, int stride, const short *coefs, int block)
{
    short *out;
    short *row;
    short *row0;
    short *row1;
    short *row2;
    short *row3;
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

    out = output + block * 32;
    row = out;
    for (i = 0; i < 4; i++) {
        x3 = coefs[2];
        x4 = coefs[1];
        x5 = coefs[7];
        x7 = coefs[3];
        x6 = coefs[5];
        x1 = coefs[4] << 11;
        x0 = (coefs[0] << 11) + 128;
        x8 = 565 * (x4 + x5);
        x4 = x8 + 2276 * x4;
        x5 = x8 - 3406 * x5;
        x8 = 2408 * (x6 + x7);
        x6 = x8 - 799 * x6;
        x7 = x8 - 4017 * x7;
        x8 = x0 + x1;
        x2 = coefs[6];
        x0 -= x1;
        x1 = 1108 * (x3 + x2);
        x2 = x1 - 3784 * x2;
        x3 = x1 + 1568 * x3;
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
        row[0] = (short)((x7 + x1) >> 8);
        row[1] = (short)((x3 + x2) >> 8);
        row[2] = (short)((x0 + x4) >> 8);
        row[3] = (short)((x8 + x6) >> 8);
        row[4] = (short)((x8 - x6) >> 8);
        row[5] = (short)((x0 - x4) >> 8);
        row[6] = (short)((x3 - x2) >> 8);
        row[7] = (short)((x7 - x1) >> 8);
        coefs += 8;
        row += stride;
    }
    row0 = out;
    row1 = row0 + stride;
    row2 = row1 + stride;
    row3 = row2 + stride;
    for (i = 0; i < 8; i++) {
        x0 = row0[i];
        x1 = row1[i];
        x2 = row2[i];
        x3 = row3[i];
        x4 = 1892 * x1 + 784 * x3;
        x6 = 1448 * (x0 + x2);
        x7 = 1448 * (x0 - x2);
        x5 = 784 * x1 - 1892 * x3;
        row0[i] = (short)((x6 + x4 + 0x8000) >> 16);
        row1[i] = (short)((x7 + x5 + 0x8000) >> 16);
        row2[i] = (short)((x7 - x5 + 0x8000) >> 16);
        row3[i] = (short)((x6 - x4 + 0x8000) >> 16);
    }
}
