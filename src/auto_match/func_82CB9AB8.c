typedef struct MvPair_82CB9AB8 {
    short x;
    short y;
    short pad04;
    short pad06;
} MvPair_82CB9AB8;

typedef struct Decoder_82CB9AB8 {
    unsigned char pad00[0x88];
    int mbW; /* 0x88 */
    int mbH; /* 0x8c */
    unsigned char pad90[0x90];
    int f_120; /* 0x120 */
    unsigned char pad124[0x5cc];
    short *f_6f0; /* 0x6f0 */
    short *f_6f4; /* 0x6f4 */
    short *f_6f8; /* 0x6f8 */
    short *f_6fc; /* 0x6fc */
    int pad700;
    int f_704; /* 0x704 */
    unsigned char pad708[0x504];
    MvPair_82CB9AB8 *f_c0c; /* 0xc0c */
    unsigned char padc10[0x2de4];
    int f_39f4; /* 0x39f4 */
    unsigned char pad39f8[0x1ec];
    short *f_3be4; /* 0x3be4 */
    short *f_3be8; /* 0x3be8 */
    unsigned char pad3bec[0xc4];
    int f_3cb0; /* 0x3cb0 */
} Decoder_82CB9AB8;

extern const int lbl_83177358[4];

static __forceinline int Median3(int a, int b, int c)
{
    int pickA = b - a;
    int pickB = ((b - c) ^ pickA) >> 31;
    pickA = ((c - a) ^ pickA) >> 31;
    return (c & ~(pickB | pickA)) | (pickA & a) | (pickB & b);
}

static __forceinline int Median4(int a, int b, int c, int d)
{
    int m1 = (b - a) >> 31;
    int m2 = (c - b) >> 31;
    int m3 = (a - c) >> 31;
    int m4 = (a - b) >> 31;
    int m5 = (b - c) >> 31;
    int m6 = (c - a) >> 31;
    int min3 = ((~m1 & ~m6) & a) | ((~m4 & ~m2) & b) | ((~m5 & ~m3) & c);
    int max3 = ((~m5 & ~m1) & b) | ((~m4 & ~m3) & a) | ((~m6 & ~m2) & c);
    int mid3 = ((m1 ^ ~m2) & b) | ((m1 ^ ~m3) & a) | ((m2 ^ ~m3) & c);
    int pMin = (d - min3) >> 31;
    int pD = ~(((max3 - d) >> 31) ^ pMin);
    pMin = ~(((min3 - max3) >> 31) ^ pMin);
    return (((max3 & ~(pD | pMin)) | (min3 & pMin) | (d & pD)) + mid3) / 2;
}

int fn_82CB9AB8(Decoder_82CB9AB8 *decoder, int mbX, int mbY, int is1MV)
{
    int mbW = decoder->mbW;
    int mbH = decoder->mbH;
    short *mvX = decoder->f_6f0;
    short *mvY = decoder->f_6f4;
    int maxX = mbW * 8;
    int maxY = mbH * 8;
    int y = mbY * 2 + 1;
    int x = mbX * 2 + 1;
    int idx = (mbW * y) * 2 + x;
    int mbIdx;

    if (is1MV != 0) {
        x = mvX[idx];
        if (x == 0x4000) {
            goto intra;
        }
        y = mvY[idx];
    } else {
        int y3 = mvY[idx];
        int x3 = mvX[idx];
        int idx2 = idx - 1;
        int y2 = mvY[idx2];
        int x2 = mvX[idx2];
        int idx0 = idx2 - mbW * 2;
        int idx1 = idx0 + 1;
        int x0 = mvX[idx0];
        int x1 = mvX[idx1];
        int y0 = mvY[idx0];
        int y1 = mvY[idx1];
        int intraCount = (x1 == 0x4000) + (x0 == 0x4000) + (x2 == 0x4000) + (x3 == 0x4000);

        if (intraCount > 2) {
        intra:
            mbIdx = mbW * mbY + mbX;
            decoder->f_6f8[mbIdx] = 0x4000;
            decoder->f_6fc[mbIdx] = 0x4000;
            if (decoder->f_39f4 > 0 && decoder->f_120 == 1) {
                decoder->f_c0c[mbIdx].x = 0;
                decoder->f_c0c[mbIdx].y = 0;
                if (decoder->f_3cb0 >= 7) {
                    int w = decoder->mbW;
                    int bIdx = ((w * mbY) * 2 + mbX) * 2;
                    int bIdx2 = bIdx + w * 2;
                    decoder->f_3be4[bIdx] = 0x4000;
                    decoder->f_3be4[bIdx + 1] = 0x4000;
                    decoder->f_3be4[bIdx2] = 0x4000;
                    decoder->f_3be4[bIdx2 + 1] = 0x4000;
                    decoder->f_3be8[bIdx] = 0x4000;
                    decoder->f_3be8[bIdx + 1] = 0x4000;
                    decoder->f_3be8[bIdx2] = 0x4000;
                    decoder->f_3be8[bIdx2 + 1] = 0x4000;
                }
            }
            return 1;
        }
        if (intraCount == 1) {
            if (x1 == 0x4000) {
                x = Median3(x3, x0, x2);
                y = Median3(y3, y0, y2);
            } else if (x0 == 0x4000) {
                x = Median3(x3, x1, x2);
                y = Median3(y3, y1, y2);
            } else if (x2 == 0x4000) {
                x = Median3(x3, x0, x1);
                y = Median3(y3, y0, y1);
            } else if (x3 == 0x4000) {
                x = Median3(x1, x0, x2);
                y = Median3(y1, y0, y2);
            }
        } else if (intraCount == 2) {
            int sumX = 0;
            int sumY = 0;
            if (x1 != 0x4000) {
                sumX = x1;
                sumY = y1;
            }
            if (x0 != 0x4000) {
                sumX += x0;
                sumY += y0;
            }
            if (x2 != 0x4000) {
                sumX += x2;
                sumY += y2;
            }
            if (x3 != 0x4000) {
                sumX += x3;
                sumY += y3;
            }
            x = sumX / 2;
            y = sumY / 2;
        } else {
            x = Median4(x1, x0, x2, x3);
            y = Median4(y1, y0, y2, y3);
        }
    }

    /* volatile: match reload of decoder->mbW after 4MV median */
    mbIdx = mbY * ((volatile Decoder_82CB9AB8 *)decoder)->mbW + mbX;
    if (decoder->f_39f4 > 0) {
        int cx = x;
        int cy = y;
        if (decoder->f_3cb0 == 6) {
            int px = (x >> 2) + mbX * 8;
            int py = (y >> 2) + mbY * 8;
            if (px < -8) {
                cx = x - (px + 8) * 4;
            } else if (px > maxX) {
                cx = x + (maxX - px) * 4;
            }
            if (py < -8) {
                cy = y - (py + 8) * 4;
            } else if (py > maxY) {
                cy = y + (maxY - py) * 4;
            }
        }
        decoder->f_c0c[mbIdx].x = (short)cx;
        decoder->f_c0c[mbIdx].y = (short)cy;
    }

    x = (lbl_83177358[x & 3] + x) >> 1;
    y = (lbl_83177358[y & 3] + y) >> 1;
    if (decoder->f_704 != 0) {
        if ((x & 1) != 0) {
            if (x > 0) {
                x--;
            } else {
                x++;
            }
        }
        if ((y & 1) != 0) {
            if (y > 0) {
                y--;
            } else {
                y++;
            }
        }
    }

    if (decoder->f_3cb0 == 6) {
        int px = mbX * 8 + (x >> 2);
        int py = mbY * 8 + (y >> 2);
        if (px < -8) {
            x -= (px + 8) * 4;
        } else if (px > maxX) {
            x += (maxX - px) * 4;
        }
        if (py < -8) {
            y -= (py + 8) * 4;
        } else if (py > maxY) {
            y += (maxY - py) * 4;
        }
    }

    decoder->f_6f8[mbIdx] = (short)x;
    decoder->f_6fc[mbIdx] = (short)y;
    return 0;
}
