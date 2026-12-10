unsigned int _rotl(unsigned int value, int shift);

#define W1 2841 /* 2048*sqrt(2)*cos(1*pi/16) */
#define W2 2676 /* 2048*sqrt(2)*cos(2*pi/16) */
#define W3 2408 /* 2048*sqrt(2)*cos(3*pi/16) */
#define W5 1609 /* 2048*sqrt(2)*cos(5*pi/16) */
#define W6 1108 /* 2048*sqrt(2)*cos(6*pi/16) */
#define W7 565  /* 2048*sqrt(2)*cos(7*pi/16) */

/* Wang/MSSG-style 8x8 integer IDCT: row pass from `in` (8 coefficients per row) into
   `out`, then an in-place column pass on `out`. The original tests a rotating
   row bit that is never zero, so the DC-only row shortcut is never taken. */
void fn_82C7A648(short *out, const short *in, int stride)
{
    int x0, x1, x2, x3, x4, x5, x6, x7, x8;
    int i;
    unsigned int column;
    int last = 0;
    int bit;
    short *blk = out;
    short *r1, *r2, *r3, *r4, *r5, *r6, *r7;
    const short *src = in;

    for (i = 0, bit = 1; i < 8; i++, bit = _rotl(bit, 1), blk += stride, src += 8) {
        if (bit == 0) {
            if (src[0] != 0) {
                int dc = src[0] << 3;
                blk[7] = dc;
                blk[6] = dc;
                blk[5] = dc;
                blk[4] = dc;
                blk[3] = dc;
                blk[2] = dc;
                blk[1] = dc;
                blk[0] = dc;
                last = i;
            }
        } else {
            last = i;
            x7 = src[3];
            x3 = src[2];
            x1 = src[4] << 11;
            x2 = src[6];
            x4 = src[1];
            x0 = (src[0] << 11) + 128;
            x5 = src[7];
            x6 = src[5];

            x8 = W7 * (x4 + x5);
            x4 = x8 + (W1 - W7) * x4;
            x5 = x8 - (W1 + W7) * x5;
            x8 = W3 * (x6 + x7);
            x6 = x8 - (W3 - W5) * x6;
            x7 = x8 - (W3 + W5) * x7;

            x8 = x0 + x1;
            x0 -= x1;
            x1 = W6 * (x3 + x2);
            x2 = x1 - (W2 + W6) * x2;
            x3 = x1 + (W2 - W6) * x3;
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

            blk[0] = (x7 + x1) >> 8;
            blk[1] = (x3 + x2) >> 8;
            blk[2] = (x0 + x4) >> 8;
            blk[3] = (x8 + x6) >> 8;
            blk[4] = (x8 - x6) >> 8;
            blk[5] = (x0 - x4) >> 8;
            blk[6] = (x3 - x2) >> 8;
            blk[7] = (x7 - x1) >> 8;
        }
    }

    r1 = out + stride;
    r2 = r1 + stride;
    r3 = r2 + stride;
    r4 = r3 + stride;
    r5 = r4 + stride;
    r6 = r5 + stride;
    r7 = r6 + stride;
    for (column = 0; column < 8; column++) {
        if (last == 0) {
            if (out[column] != 0) {
                short dc = (short)((out[column] + 32) >> 6);
                r7[column] = dc;
                r6[column] = dc;
                r5[column] = dc;
                r4[column] = dc;
                r3[column] = dc;
                r2[column] = dc;
                r1[column] = dc;
                out[column] = dc;
            }
        } else {
            x0 = (out[column] + 32) << 8;
            x1 = r4[column] << 8;
            x2 = r6[column];
            x3 = r2[column];
            x4 = r1[column];
            x5 = r7[column];
            x6 = r5[column];
            x7 = r3[column];

            x8 = W7 * (x4 + x5) + 4;
            x4 = (x8 + (W1 - W7) * x4) >> 3;
            x5 = (x8 - (W1 + W7) * x5) >> 3;
            x8 = W3 * (x6 + x7) + 4;
            x6 = (x8 - (W3 - W5) * x6) >> 3;
            x7 = (x8 - (W3 + W5) * x7) >> 3;

            x8 = x0 + x1;
            x0 -= x1;
            x1 = W6 * (x3 + x2) + 4;
            x2 = (x1 - (W2 + W6) * x2) >> 3;
            x3 = (x1 + (W2 - W6) * x3) >> 3;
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

            out[column] = (x7 + x1) >> 14;
            r1[column] = (x3 + x2) >> 14;
            r2[column] = (x0 + x4) >> 14;
            r3[column] = (x8 + x6) >> 14;
            r4[column] = (x8 - x6) >> 14;
            r5[column] = (x0 - x4) >> 14;
            r6[column] = (x3 - x2) >> 14;
            r7[column] = (x7 - x1) >> 14;
        }
    }
}
