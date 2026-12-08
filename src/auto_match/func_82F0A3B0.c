#define TRANSFORM_EIGHT()                                                                                    \
    int even23 = (short)(x4 + x7);                                                                           \
    int even45 = (short)(x5 + x6);                                                                           \
    int sum23 = even23 + even45;                                                                             \
    int diff23 = even23 - even45;                                                                            \
    int even03 = (short)(x0 + x3);                                                                           \
    int even12 = (short)(x1 + x2);                                                                           \
    int sum03 = even03 + even12;                                                                             \
    int diff03 = even03 - even12;                                                                            \
    int diff12 = (short)(x1 - x2);                                                                           \
    int diff30 = (short)(x0 - x3);                                                                           \
    int diff47 = (short)(x4 - x7);                                                                           \
    int diff56 = (short)(x5 - x6);                                                                           \
    int odd0 = (short)(x0 - x7);                                                                             \
    int odd1 = (short)(x3 - x4);                                                                             \
    int odd2 = (short)(x2 - x5);                                                                             \
    int odd3 = (short)(x1 - x6);                                                                             \
    int y0 = (short)(sum23 * 12 + sum03 * 12);                                                               \
    int y1 = (short)((odd0 * 4 + odd1) * 4 + odd2 * 9 + (odd3 * 16 - odd3));                                 \
    int y2 = (short)((diff56 * -6 - diff47 * 16) + (short)(diff30 * 16 + diff12 * 6));                       \
    int y3 = (short)((odd1 * -9 - (odd2 * 4 + odd3) * 4) + (odd0 * 16 - odd0));                              \
    int y4 = (short)(diff23 * 12 + diff03 * 12);                                                             \
    int y5 = (short)((odd2 - odd3 * 4) * 4 + (odd1 * 16 - odd1) + odd0 * 9);                                 \
    int y6 = (short)((diff56 * 16 - diff47 * 6) + (diff30 * 6 - diff12 * 16));                               \
    int y7 = (short)((odd0 - odd1 * 4) * 4 + (odd2 * 16 - odd2) - odd3 * 9)

void fn_82F0A3B0(const unsigned short *input, int stride, short *output)
{
    int scale[11];
    short transform[8][8];
    short (*column)[8] = transform;
    int i;

    scale[9] = 0;
    scale[0] = 0;
    scale[1] = 1;
    scale[3] = 1;
    scale[5] = 0xc99;
    scale[4] = 0xca4;
    scale[6] = 0xc8e;
    scale[8] = 0xc6d;
    scale[10] = 0xc4c;
    scale[7] = 0xc78;
    scale[2] = 3;

    for (i = 0; i < 8; ++i) {
        int x6 = (short)input[6 * stride];
        int x7 = (short)input[7 * stride];
        int x1 = (short)input[stride];
        int x2 = (short)input[2 * stride];
        int x4 = (short)input[4 * stride];
        int x5 = (short)input[5 * stride];
        int x3 = (short)input[3 * stride];
        int x0 = (short)input[0];
        TRANSFORM_EIGHT();

        (*column)[0] = (short)((y0 + 4) >> 5);
        (*column)[1] = (short)((y1 + 4) >> 5);
        (*column)[2] = (short)((y2 + 4) >> 5);
        (*column)[3] = (short)((y3 + 4) >> 5);
        (*column)[4] = (short)((y4 + 4) >> 5);
        (*column)[5] = (short)((y5 + 4) >> 5);
        (*column)[6] = (short)((y6 + 4) >> 5);
        (*column)[7] = (short)((y7 + 4) >> 5);
        ++input;
        ++column;
    }

    for (i = 0; i < 8; ++i) {
        int x6 = transform[6][i];
        int x0 = transform[0][i];
        int x1 = transform[1][i];
        int x5 = transform[5][i];
        int x2 = transform[2][i];
        int x4 = transform[4][i];
        int x7 = transform[7][i];
        int x3 = transform[3][i];
        TRANSFORM_EIGHT();
        int phase = scale[i & 3];
        int even = scale[4 + phase];
        int odd = scale[5 + phase];
        int paired = scale[7 + phase];
        output[0] = (short)((y0 * even + 0x1000) >> 13);
        output[8] = (short)((y1 * odd + 0x1000) >> 13);
        output[24] = (short)((y3 * odd + 0x1000) >> 13);
        output[32] = (short)((y4 * even + 0x1000) >> 13);
        output[40] = (short)((y5 * odd + 0x1000) >> 13);
        output[56] = (short)((y7 * odd + 0x1000) >> 13);
        output[16] = (short)((y2 * paired + 0x1000) >> 13);
        output[48] = (short)((y6 * paired + 0x1000) >> 13);
        ++output;
    }
}
