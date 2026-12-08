typedef void (*InterpFn_82E9E9B0)(const unsigned char *src, int srcStride, unsigned char *dst,
                                  int dstStride, int dx, int dy, int mode, int arg8, int size);
typedef int (*Sad16Fn_82E9E9B0)(const unsigned char *cur, int curStride, const unsigned char *ref,
                                int refStride, int height);
typedef int (*Sad8Fn_82E9E9B0)(const unsigned char *cur, int curStride, const unsigned char *ref,
                               int refStride);

typedef struct SadFuncs_82E9E9B0 {
    Sad8Fn_82E9E9B0 sad8;   /* 0x00 */
    int pad04[2];           /* 0x04 */
    Sad16Fn_82E9E9B0 sad16; /* 0x0c */
} SadFuncs_82E9E9B0;

typedef struct Enc_82E9E9B0 {
    unsigned char pad000[0x564];
    int yStride;  /* 0x564 */
    int uvStride; /* 0x568 */
    unsigned char pad56c[0x618 - 0x56c];
    int f618; /* 0x618 */
    unsigned char pad61c[0x9b8 - 0x61c];
    InterpFn_82E9E9B0 interp1; /* 0x9b8 */
    int pad9bc;
    InterpFn_82E9E9B0 interp2; /* 0x9c0 */
    unsigned char pad9c4[0x6dc4 - 0x9c4];
    int chromaFlags; /* 0x6dc4 */
} Enc_82E9E9B0;

extern int lbl_831898B8[];
extern int fn_82E9AB00(Enc_82E9E9B0 *enc, int x, int y, unsigned int *tab);
extern void fn_82F26F98(Enc_82E9E9B0 *enc, const unsigned char *src, int srcStride,
                        unsigned char *dst, int dstStride, int x, int y, int zero);

static __forceinline int MvCostInline(int x, int y, unsigned int *tab)
{
    int ax = x < 0 ? -x : x;
    int ay = y < 0 ? -y : y;
    if (ax <= 0x9e && ay <= 0x9e) {
        return (int)(tab[lbl_831898B8[ay]] + tab[lbl_831898B8[ax]]);
    }
    return (int)((tab[5] & 0x7fffffff) << 1);
}

void fn_82E9E9B0(Enc_82E9E9B0 *enc, const unsigned char *curY, const unsigned char *curU,
                 const unsigned char *curV, const unsigned char *refY, const unsigned char *refU,
                 const unsigned char *refV, int unused8, int unused9, int bestCost, int allowUp,
                 int allowDown, int allowLeft, int allowRight, int unused15,
                 unsigned char *predBuf, int unused17, int unused18, int mode, int mvX, int mvY,
                 int chromaX, int chromaY, unsigned int *mvCostTab, SadFuncs_82E9E9B0 *sadFuncs,
                 int *outDx, int *outDy, int *outCost)
{
    Sad16Fn_82E9E9B0 sad16 = sadFuncs->sad16;
    Sad8Fn_82E9E9B0 sad8 = sadFuncs->sad8;
    int maxDx = allowRight ? 2 : 0;
    int bestDx = 0;
    int bestDy = 0;

    if (allowUp) {
        const unsigned char *refYUp = refY - enc->yStride;
        int dx;
        if (allowLeft) {
            int cost;
            if (mode == 1) {
                enc->interp1(refYUp - 1, enc->yStride, predBuf, 16, -2, -2, 1, enc->f618, 16);
            } else {
                enc->interp2(refYUp - 1, enc->yStride, predBuf, 16, -2, -2, mode, enc->f618, 16);
            }
            cost = sad16(curY, 16, predBuf, 16, 16);
            if (enc->chromaFlags & 1) {
                fn_82F26F98(enc, refU, enc->uvStride, predBuf, 8, chromaX - 1, chromaY - 1, 0);
                cost += sad8(curU, 8, predBuf, 8);
            }
            if (enc->chromaFlags & 2) {
                fn_82F26F98(enc, refV, enc->uvStride, predBuf, 8, chromaX - 1, chromaY - 1, 0);
                cost += sad8(curV, 8, predBuf, 8);
            }
            cost += fn_82E9AB00(enc, mvX - 1, mvY - 1, mvCostTab);
            if (cost < bestCost) {
                bestCost = cost;
                bestDx = -2;
                bestDy = -2;
            }
        }
        for (dx = 0; dx <= maxDx; dx += 2) {
            int cost;
            if (mode == 1) {
                enc->interp1(refYUp, enc->yStride, predBuf, 16, dx, -2, 1, enc->f618, 16);
            } else {
                enc->interp2(refYUp, enc->yStride, predBuf, 16, dx, -2, mode, enc->f618, 16);
            }
            cost = sad16(curY, 16, predBuf, 16, 16);
            if (enc->chromaFlags & 1) {
                fn_82F26F98(enc, refU, enc->uvStride, predBuf, 8, chromaX + (dx >> 1), chromaY - 1,
                            0);
                cost += sad8(curU, 8, predBuf, 8);
            }
            if (enc->chromaFlags & 2) {
                fn_82F26F98(enc, refV, enc->uvStride, predBuf, 8, chromaX + (dx >> 1), chromaY - 1,
                            0);
                cost += sad8(curV, 8, predBuf, 8);
            }
            cost += MvCostInline(mvX + (dx >> 1), mvY - 1, mvCostTab);
            if (cost < bestCost) {
                bestCost = cost;
                bestDx = dx;
                bestDy = -2;
            }
        }
    }

    if (allowLeft) {
        int cost;
        if (mode == 1) {
            enc->interp1(refY - 1, enc->yStride, predBuf, 16, -2, 0, 1, enc->f618, 16);
        } else {
            enc->interp2(refY - 1, enc->yStride, predBuf, 16, -2, 0, mode, enc->f618, 16);
        }
        cost = sad16(curY, 16, predBuf, 16, 16);
        if (enc->chromaFlags & 1) {
            fn_82F26F98(enc, refU, enc->uvStride, predBuf, 8, chromaX - 1, chromaY, 0);
            cost += sad8(curU, 8, predBuf, 8);
        }
        if (enc->chromaFlags & 2) {
            fn_82F26F98(enc, refV, enc->uvStride, predBuf, 8, chromaX - 1, chromaY, 0);
            cost += sad8(curV, 8, predBuf, 8);
        }
        cost += MvCostInline(mvX - 1, mvY, mvCostTab);
        if (cost < bestCost) {
            bestCost = cost;
            bestDx = -2;
            bestDy = 0;
        }
    }

    if (allowRight) {
        int cost;
        if (mode == 1) {
            enc->interp1(refY, enc->yStride, predBuf, 16, 2, 0, 1, enc->f618, 16);
        } else {
            enc->interp2(refY, enc->yStride, predBuf, 16, 2, 0, mode, enc->f618, 16);
        }
        cost = sad16(curY, 16, predBuf, 16, 16);
        if (enc->chromaFlags & 1) {
            fn_82F26F98(enc, refU, enc->uvStride, predBuf, 8, chromaX + 1, chromaY, 0);
            cost += sad8(curU, 8, predBuf, 8);
        }
        if (enc->chromaFlags & 2) {
            fn_82F26F98(enc, refV, enc->uvStride, predBuf, 8, chromaX + 1, chromaY, 0);
            cost += sad8(curV, 8, predBuf, 8);
        }
        cost += MvCostInline(mvX + 1, mvY, mvCostTab);
        if (cost < bestCost) {
            bestCost = cost;
            bestDx = 2;
            bestDy = 0;
        }
    }

    if (allowDown) {
        int dx;
        if (allowLeft) {
            int cost;
            if (mode == 1) {
                enc->interp1(refY - 1, enc->yStride, predBuf, 16, -2, 2, 1, enc->f618, 16);
            } else {
                enc->interp2(refY - 1, enc->yStride, predBuf, 16, -2, 2, mode, enc->f618, 16);
            }
            cost = sad16(curY, 16, predBuf, 16, 16);
            if (enc->chromaFlags & 1) {
                fn_82F26F98(enc, refU, enc->uvStride, predBuf, 8, chromaX - 1, chromaY + 1, 0);
                cost += sad8(curU, 8, predBuf, 8);
            }
            if (enc->chromaFlags & 2) {
                fn_82F26F98(enc, refV, enc->uvStride, predBuf, 8, chromaX - 1, chromaY + 1, 0);
                cost += sad8(curV, 8, predBuf, 8);
            }
            cost += MvCostInline(mvX - 1, mvY + 1, mvCostTab);
            if (cost < bestCost) {
                bestCost = cost;
                bestDx = -2;
                bestDy = 2;
            }
        }
        for (dx = 0; dx <= maxDx; dx += 2) {
            int cost;
            if (mode == 1) {
                enc->interp1(refY, enc->yStride, predBuf, 16, dx, 2, 1, enc->f618, 16);
            } else {
                enc->interp2(refY, enc->yStride, predBuf, 16, dx, 2, mode, enc->f618, 16);
            }
            cost = sad16(curY, 16, predBuf, 16, 16);
            if (enc->chromaFlags & 1) {
                fn_82F26F98(enc, refU, enc->uvStride, predBuf, 8, chromaX + (dx >> 1), chromaY + 1,
                            0);
                cost += sad8(curU, 8, predBuf, 8);
            }
            if (enc->chromaFlags & 2) {
                fn_82F26F98(enc, refV, enc->uvStride, predBuf, 8, chromaX + (dx >> 1), chromaY + 1,
                            0);
                cost += sad8(curV, 8, predBuf, 8);
            }
            cost += MvCostInline(mvX + (dx >> 1), mvY + 1, mvCostTab);
            if (cost < bestCost) {
                bestCost = cost;
                bestDx = dx;
                bestDy = 2;
            }
        }
    }

    *outDx = bestDx;
    *outDy = bestDy;
    *outCost = bestCost;
}
