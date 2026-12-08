/* 4-tap sub-pixel filter taps, indexed by quarter-pixel fraction */
extern const short lbl_821090E8[][4];

void fn_82CC46D0(const unsigned char *src, int stride, unsigned short *dst, int xFrac, int yFrac,
                 unsigned char rounding, int sizeLog)
{
    short tmp[32];
    int size = 1 << (sizeLog + 3);
    int bias = rounding;
    const short *xTaps;
    const short *yTaps;
    int shift1;
    int shift2;
    int round1;
    int round2;
    int columns;
    int row;
    int x;

    if (sizeLog != 0 && sizeLog != 1 && sizeLog != 2) {
        return;
    }
    xTaps = lbl_821090E8[xFrac];
    yTaps = lbl_821090E8[yFrac];
    if (xFrac == 0) {
        shift1 = yFrac == 2 ? 4 : 6;
        shift2 = 0;
        round2 = 0;
        columns = size + 1;
        tmp[size + 2] = 0;
        tmp[size + 1] = 0;
        round1 = (1 << (shift1 - 1)) + bias - 1;
    } else if (yFrac == 0) {
        shift1 = 0;
        shift2 = xFrac == 2 ? 4 : 6;
        round1 = 0;
        round2 = (1 << (shift2 - 1)) - bias;
        columns = size + 3;
    } else {
        shift1 = (xFrac == 2 ? 4 : 6) + (yFrac == 2 ? 4 : 6) - 7;
        shift2 = 7;
        round2 = 64 - bias;
        columns = size + 3;
        round1 = (1 << (shift1 - 1)) + bias - 1;
    }
    for (row = 0; row < size; row++) {
        const unsigned char *p = src - stride - 1;
        short *t = tmp;

        for (x = columns; x > 0; x--) {
            *t++ = (short)((p[0] * yTaps[0] + p[stride] * yTaps[1] + p[2 * stride] * yTaps[2]
                            + p[3 * stride] * yTaps[3] + round1)
                           >> shift1);
            p++;
        }
        for (x = 0; x < size; x++) {
            int value = (tmp[x] * xTaps[0] + tmp[x + 1] * xTaps[1] + tmp[x + 2] * xTaps[2] + tmp[x + 3] * xTaps[3]
                         + round2)
                        >> shift2;

            if (value < 0) {
                value = 0;
            } else if (value > 255) {
                value = 255;
            }
            dst[x] = (unsigned char)value;
        }
        src += stride;
        dst += 24;
    }
}
