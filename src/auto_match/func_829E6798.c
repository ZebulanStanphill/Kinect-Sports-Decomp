#include "xdk/vectorintrinsics.h"

void *memset(void *dst, int c, unsigned int n);

extern const unsigned char lbl_820796A0[256];
extern const __vector4 lbl_83218860;
extern const __vector4 lbl_83218870;
extern const __vector4 lbl_83218880;
extern const __vector4 lbl_83218890;
extern const __vector4 lbl_832188A0;
extern const __vector4 lbl_832188B0;

static __forceinline __vector4 LoadUnaligned(const void *base, int offset)
{
    return __vor(__lvlx(base, offset), __lvrx(base, offset + 16));
}

int fn_829E6798(const float *image, unsigned char *hist, unsigned char *lbp)
{
    __vector4 w0;
    __vector4 w1;
    __vector4 w2;
    __vector4 w3;
    __vector4 w4;
    __vector4 w5;
    const float *row0;
    const float *row2;
    unsigned char *lbpRow1;
    unsigned char *out;
    int y;
    int x;

    memset(lbp, 0, 80 * 108);
    memset(hist, 0, 9 * 7 * 59);

    row0 = image;
    row2 = image + 160;
    w4 = lbl_832188A0;
    w0 = lbl_83218860;
    w3 = lbl_83218890;
    w2 = lbl_83218880;
    w5 = lbl_832188B0;
    w1 = lbl_83218870;
    lbpRow1 = lbp + 80;
    out = lbpRow1 + 2;

    for (y = 1; y < 107; y++) {
        for (x = 0; x < 80; x += 2) {
            __vector4 v0 = LoadUnaligned(row0, x * 4);
            __vector4 v2 = LoadUnaligned(row2, x * 4);
            __vector4 v1 = LoadUnaligned(row0 + 80, x * 4);
            __vector4 c0 = __vspltw(v1, 1);
            __vector4 c1 = __vspltw(v1, 2);
            __vector4 s0 = __vaddfp(__vaddfp(__vmsum4fp(__vcfsx(__vcmpgtfp(v0, c0), 0), w0),
                                             __vmsum4fp(__vcfsx(__vcmpgtfp(v1, c0), 0), w1)),
                                    __vmsum4fp(__vcfsx(__vcmpgtfp(v2, c0), 0), w2));
            __vector4 s1 = __vaddfp(__vaddfp(__vmsum4fp(__vcfsx(__vcmpgtfp(v0, c1), 0), w3),
                                             __vmsum4fp(__vcfsx(__vcmpgtfp(v1, c1), 0), w4)),
                                    __vmsum4fp(__vcfsx(__vcmpgtfp(v2, c1), 0), w5));
            unsigned int code[2];

            __stvewx(__vctsxs(s0, 0), &code[0], 0);
            __stvewx(__vctsxs(s1, 0), &code[0], 4);
            out[x - 1] = lbl_820796A0[code[0]];
            out[x] = lbl_820796A0[code[1]];
        }
        row0 += 80;
        row2 += 80;
        out += 80;
    }

    {
        unsigned char *rowStart = lbpRow1 + 1;
        for (y = 1; y < 107; y++, rowStart += 80) {
            int cellY = (y - 1) / 11;
            int cellRow;
            unsigned char *p;

            if (cellY == 9) {
                break;
            }
            cellRow = cellY * 7;
            p = rowStart;
            for (x = 1; x < 79; x++, p++) {
                int cellX = (int)(p - rowStart) / 11;
                if (cellX == 7) {
                    break;
                }
                hist[(cellRow + cellX) * 59 + *p]++;
            }
        }
    }
    return 0;
}
