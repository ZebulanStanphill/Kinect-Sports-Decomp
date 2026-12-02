typedef union MV_830C77E8 {
    unsigned int raw;

    struct {
        short y;
        short x;
    } c;
} MV_830C77E8;

typedef struct MB_830C77E8 {
    unsigned int pad_b0 : 14;
    unsigned int isInter : 1; /* bit 14: 0x00020000 */
    unsigned int pad_b15 : 6;
    unsigned int mvMode : 3; /* bits 21..23: 0x00000700 */
    unsigned int pad_b24 : 8;
    unsigned char pad04[0x14];
} MB_830C77E8; /* size 0x18 */

typedef struct Context_830C77E8 {
    unsigned char pad00[0x32];
    unsigned short mvStride; /* 0x32 */
    unsigned char pad34[0xa];
    short rangeX; /* 0x3e */
    short rangeY; /* 0x40 */
    short maskX;  /* 0x42 */
    short maskY;  /* 0x44 */
    unsigned char pad46[0x10a];
    void *mvDiffTable; /* 0x150 */
    unsigned char pad154[8];
    MV_830C77E8 *mvBuf; /* 0x15c */
    unsigned char pad160[0x3b8];
    int *sliceStart; /* 0x518 */
} Context_830C77E8;

extern int fn_830C6D68(Context_830C77E8 *ctx, void *table);

static __forceinline short Median3(int a, int b, int c)
{
    int pickA = b - a;
    int pickB = ((b - c) ^ pickA) >> 31;
    pickA = ((c - a) ^ pickA) >> 31;
    return (short)((c & ~(pickB | pickA)) | (pickA & a) | (pickB & b));
}

int fn_830C77E8(Context_830C77E8 *ctx, MB_830C77E8 *mb, int mbX, int mbY, int hasDiff, int *mvIdxPtr)
{
    int mvStride = ctx->mvStride;
    int mvIdx = *mvIdxPtr;
    MV_830C77E8 *mvBuf = ctx->mvBuf;
    int mbWidth = mvStride >> 1;
    int isTopRow = (mbY == 0 || ctx->sliceStart[mbY] != 0);
    int diff;
    MV_830C77E8 tmp;
    MV_830C77E8 mvTop;
    MV_830C77E8 mvBot;
    MV_830C77E8 cand[3];
    int count;

    diff = 0;
    if (hasDiff != 0) {
        diff = fn_830C6D68(ctx, ctx->mvDiffTable);
    }

    cand[0].raw = 0;
    count = 0;
    cand[2].raw = 0;
    cand[1].raw = 0;

    if (mbX != 0) {
        int leftIdx = mvIdx - 1;
        if (mb[-1].isInter != 0) {
            if (mb[-1].mvMode < 2) {
                tmp = mvBuf[leftIdx];
            } else {
                mvTop = mvBuf[leftIdx];
                mvBot = mvBuf[leftIdx + mvStride];
                tmp.c.x = (short)((mvTop.c.x + mvBot.c.x + 1) >> 1);
                tmp.c.y = (short)((mvTop.c.y + mvBot.c.y + 1) >> 1);
            }
            cand[count++] = tmp;
        }
    }

    if (!isTopRow) {
        int topIdx = mvIdx - mvStride;
        MB_830C77E8 *topMb = mb - mbWidth;
        if (topMb->isInter != 0) {
            if (topMb->mvMode < 2) {
                tmp = mvBuf[topIdx];
            } else {
                mvBot = mvBuf[topIdx];
                mvTop = mvBuf[topIdx - mvStride];
                tmp.c.x = (short)((mvTop.c.x + mvBot.c.x + 1) >> 1);
                tmp.c.y = (short)((mvTop.c.y + mvBot.c.y + 1) >> 1);
            }
            cand[count++] = tmp;
        }
        if (mbWidth != 1) {
            if (mbX != mbWidth - 1) {
                topIdx += 2;
                topMb += 1;
            } else {
                topIdx -= 1;
                topMb -= 1;
            }
            if (topMb->isInter != 0) {
                if (topMb->mvMode < 2) {
                    tmp = mvBuf[topIdx];
                } else {
                    mvBot = mvBuf[topIdx];
                    mvTop = mvBuf[topIdx - mvStride];
                    tmp.c.x = (short)((mvTop.c.x + mvBot.c.x + 1) >> 1);
                    tmp.c.y = (short)((mvTop.c.y + mvBot.c.y + 1) >> 1);
                }
                cand[count++] = tmp;
            }
        }
    }

    if (count >= 2) {
        tmp.c.x = Median3(cand[0].c.x, cand[1].c.x, cand[2].c.x);
        tmp.c.y = Median3(cand[0].c.y, cand[1].c.y, cand[2].c.y);
    } else {
        tmp.raw = (count == 1) ? cand[0].raw : 0;
    }

    tmp.c.x = (short)(((tmp.c.x + ctx->rangeX + (short)diff) & ctx->maskX) - ctx->rangeX);
    tmp.c.y = (short)((((diff >> 16) + tmp.c.y + ctx->rangeY) & ctx->maskY) - ctx->rangeY);

    {
        MV_830C77E8 *dst2 = &mvBuf[mvIdx + mvStride];
        MV_830C77E8 *dst1 = &mvBuf[mvIdx];
        dst2[1] = tmp;
        dst2[0] = tmp;
        dst1[1] = tmp;
        dst1[0] = tmp;
    }

    return 0;
}
