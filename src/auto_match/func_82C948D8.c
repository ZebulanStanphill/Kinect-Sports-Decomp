typedef struct MB_82C948D8 {
    unsigned int flags;
    unsigned char quant;
    unsigned char pad05[0x13];
} MB_82C948D8; /* size 0x18 */

typedef struct QuantInfo_82C948D8 {
    unsigned char pad00[0x10];
    int scale;
} QuantInfo_82C948D8; /* size 0x14 */

typedef struct Dec_82C948D8 {
    unsigned char pad0[0x88];
    int mbWidth; /* 0x88 */
    unsigned char pad8C[0x94];
    int frameType; /* 0x120 */
    unsigned char pad124[0x5d4];
    unsigned short *mbModes; /* 0x6f8 */
    unsigned char pad6FC[0x84];
    int leftIndex; /* 0x780 */
    int topIndex;  /* 0x784 */
    int dirLeft;   /* 0x788 */
    int dirTop;    /* 0x78c */
    unsigned char pad790[0x1240];
    QuantInfo_82C948D8 *quantInfo; /* 0x19d0 */
    unsigned char pad19D4[0x3bfc];
    int *sliceStart; /* 0x55d0 */
} Dec_82C948D8;

extern int lbl_820FDD78[64];

#define SCALE_DC(q, v)                                                                                       \
    ((d->quantInfo[q].scale * (v) * lbl_820FDD78[d->quantInfo[mb->quant].scale & 63] + 0x20000) >> 18)

static __forceinline void ScaleLeft_82C948D8(Dec_82C948D8 *d, short *pred, short *out, MB_82C948D8 *mb)
{
    int i;
    out[0] = (lbl_820FDD78[d->quantInfo[mb->quant].scale & 63] * d->quantInfo[mb[-1].quant].scale * pred[0] +
              0x20000) >>
             18;
    for (i = 1; i < 16; i++) {
        out[i] = (lbl_820FDD78[mb->quant & 63] * mb[-1].quant * pred[i] + 0x20000) >> 18;
    }
}

static __forceinline void ScaleTop_82C948D8(Dec_82C948D8 *d, short *pred, short *out, MB_82C948D8 *mb)
{
    int i;
    out[0] = (d->quantInfo[(mb - d->mbWidth)->quant].scale *
                  lbl_820FDD78[d->quantInfo[mb->quant].scale & 63] * pred[0] +
              0x20000) >>
             18;
    for (i = 1; i < 16; i++) {
        out[i] = ((mb - d->mbWidth)->quant * lbl_820FDD78[mb->quant & 63] * pred[i] + 0x20000) >> 18;
    }
}

int fn_82C948D8(Dec_82C948D8 *d, MB_82C948D8 *mb, short *blk, int x, int y, int *outDir, int *outSame,
                short *out)
{
    int ac = 1;
    int result = 0;
    short *top = 0;
    short *left = 0;
    short *pred = 0;
    int dir = 0;

    if (y != 0 && d->sliceStart[y] == 0 &&
        (d->mbModes[(y - 1) * d->mbWidth + x] == 0x4000 || d->frameType == 0 || d->frameType == 4)) {
        top = blk - d->mbWidth * 16;
        dir = d->dirTop;
        pred = top;
    }
    if (x != 0 && (d->mbModes[d->mbWidth * y + x - 1] == 0x4000 || d->frameType == 0 || d->frameType == 4)) {
        dir = d->dirLeft;
        left = blk - 16;
        pred = left;
        if (left != 0 && top != 0) {
            int topLeft = 0;
            int b;
            int c;

            if (d->mbModes[(y - 1) * d->mbWidth + x - 1] == 0x4000 || d->frameType == 0 ||
                d->frameType == 4) {
                topLeft = top[d->topIndex - 16];
            }
            b = SCALE_DC((mb - d->mbWidth)[-1].quant, topLeft) -
                SCALE_DC((mb - d->mbWidth)->quant, top[d->topIndex]);
            c = SCALE_DC((mb - d->mbWidth)[-1].quant, topLeft) - SCALE_DC(mb[-1].quant, left[d->leftIndex]);
            if ((c < 0 ? -c : c) < (b < 0 ? -b : b)) {
                dir = d->dirTop;
                pred = top;
            }
        }
    }
    if (pred != 0) {
        result = 1;
        if ((mb->flags & 0x18) == 0) {
            ac = 0;
        }
        if (dir == d->dirLeft) {
            ScaleLeft_82C948D8(d, pred, out, mb);
        } else {
            ScaleTop_82C948D8(d, pred, out, mb);
        }
        out[8] = out[0];
        if (!ac) {
            dir = -1;
        }
    }
    *outSame = dir == d->dirTop;
    *outDir = dir;
    return result;
}
