/* 4x8 inverse DCT: 4-point rows, then 8-point Chen-Wang columns. */
void fn_82C7AF68(int *output, int stride, const int *coefs, int block)
{
    int *out;
    int *row;
    int *row0;
    int *row1;
    int *row2;
    int *row3;
    int *row4;
    int *row5;
    int *row6;
    int *row7;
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

    out = output + block * 4;
    row = out;
    for (i = 0; i < 8; i++) {
        x0 = coefs[0];
        x2 = coefs[2];
        x6 = 1448 * (x0 + x2);
        x7 = 1448 * (x0 - x2);
        x1 = coefs[1];
        x3 = coefs[3];
        x4 = 1892 * x1 + 784 * x3;
        x5 = 784 * x1 - 1892 * x3;
        row[0] = (x4 + x6 + 0x40) >> 7;
        row[1] = (x7 + x5 + 0x40) >> 7;
        row[2] = (x7 - x5 + 0x40) >> 7;
        row[3] = (x6 - x4 + 0x40) >> 7;
        coefs += 4;
        row += stride;
    }
    row0 = out;
    row1 = row0 + stride;
    row2 = row1 + stride;
    row3 = row2 + stride;
    row4 = row3 + stride;
    row5 = row4 + stride;
    row6 = row5 + stride;
    row7 = row6 + stride;
    for (i = 0; i < 4; i++) {
        x0 = (row0[i] + 32) << 8;
        x1 = row4[i] << 8;
        x2 = row6[i];
        x3 = row2[i];
        x4 = row1[i];
        x5 = row7[i];
        x6 = row5[i];
        x7 = row3[i];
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
        row0[i] = (x7 + x1) >> 14;
        row1[i] = (x3 + x2) >> 14;
        row2[i] = (x0 + x4) >> 14;
        row3[i] = (x8 + x6) >> 14;
        row4[i] = (x8 - x6) >> 14;
        row5[i] = (x0 - x4) >> 14;
        row6[i] = (x3 - x2) >> 14;
        row7[i] = (x7 - x1) >> 14;
    }
}
