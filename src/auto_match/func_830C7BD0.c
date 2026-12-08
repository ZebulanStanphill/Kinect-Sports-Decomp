typedef struct Reader_830C7BD0 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int status;             /* 0x14 */
} Reader_830C7BD0;

typedef struct HuffTable_830C7BD0 {
    short *entries; /* 0x00 */
    int pad04;
    unsigned char bits; /* 0x08 */
} HuffTable_830C7BD0;

typedef union MV_830C7BD0 {
    unsigned int raw;

    struct {
        short y;
        short x;
    } c;
} MV_830C7BD0;

typedef struct MB_830C7BD0 {
    unsigned int pad_b0 : 14;
    unsigned int isInter : 1; /* bit 14: 0x00020000 */
    unsigned int pad_b15 : 6;
    unsigned int mvMode : 3; /* bits 21..23: 0x00000700 */
    unsigned int pad_b24 : 8;
    unsigned char pad04[0x14];
} MB_830C7BD0; /* size 0x18 */

typedef struct Context_830C7BD0 {
    Reader_830C7BD0 *reader; /* 0x00 */
    unsigned char pad04[0x2e];
    unsigned short mvStride; /* 0x32 */
    unsigned char pad34[0xa];
    unsigned short rangeX; /* 0x3e */
    unsigned short rangeY; /* 0x40 */
    unsigned short maskX;  /* 0x42 */
    unsigned short maskY;  /* 0x44 */
    unsigned char pad46[0x10a];
    HuffTable_830C7BD0 *mvDiffTable; /* 0x150 */
    HuffTable_830C7BD0 *mv4Table;    /* 0x154 */
    int pad158;
    MV_830C7BD0 *mvBuf; /* 0x15c */
    unsigned char pad160[0x3b8];
    int *sliceStart; /* 0x518 */
} Context_830C7BD0;

extern unsigned int fn_82C4E3B0(Reader_830C7BD0 *reader);
extern void fn_82C4E470(Reader_830C7BD0 *reader, unsigned int count);
extern int fn_830C6D68(Context_830C7BD0 *ctx, HuffTable_830C7BD0 *table);

static __forceinline int DecodeVlc(Reader_830C7BD0 *reader, HuffTable_830C7BD0 *table)
{
    short *entries;
    int entry;

    if (table == 0) {
        reader->status = 3;
        return 0;
    }

    entries = table->entries;
    entry = entries[reader->cache >> (64U - table->bits)];
    if (entry >= 0) {
        unsigned int len = entry & 0xf;
        int avail = reader->available;
        reader->cache <<= len;
        reader->available = avail - len;
        if (avail < (int)len) {
            do {
                unsigned char *p = reader->cur;
                if (p < reader->end - 4) {
                    unsigned __int64 v = p[1] + ((unsigned __int64)p[0] << 8);
                    v = (v << 8) + p[2];
                    v = (v << 8) + p[3];
                    v = (v << 8) + p[4];
                    v = (v << 8) + p[5];
                    reader->cache += v << -reader->available;
                    reader->cur = p + 6;
                    reader->available += 0x30;
                    break;
                }
            } while (fn_82C4E3B0(reader) == 1);
        }
        entry >>= 4;
    } else {
        fn_82C4E470(reader, table->bits);
        do {
            entry += (int)(reader->cache >> 63);
            fn_82C4E470(reader, 1);
            entry = entries[entry + 0x8000];
        } while (entry < 0);
    }
    return entry;
}

static __forceinline short Median3(int a, int b, int c)
{
    int pickA = b - a;
    int pickB = ((b - c) ^ pickA) >> 31;
    pickA = ((c - a) ^ pickA) >> 31;
    return (short)((c & ~(pickB | pickA)) | (pickA & a) | (pickB & b));
}

int fn_830C7BD0(Context_830C7BD0 *ctx, MB_830C7BD0 *mb, int mbX, int mbY, int *mvIdxPtr)
{
    int mvStride = ctx->mvStride;
    int mvIdx = *mvIdxPtr;
    MV_830C7BD0 *mvBuf;
    int mbWidth = mvStride >> 1;
    int isTopRow = (mbY == 0 || ctx->sliceStart[mbY] != 0);
    int rangeX;
    int maskX;
    int rangeY;
    int maskY;
    int sym;
    int diff;
    MV_830C7BD0 tmp;
    MV_830C7BD0 mvTop;
    MV_830C7BD0 mvBot;
    MV_830C7BD0 cand[3];
    int count;
    int idx2;

    mvBuf = ctx->mvBuf;
    rangeX = ctx->rangeX;
    maskX = ctx->maskX;
    rangeY = ctx->rangeY;
    maskY = ctx->maskY;

    sym = DecodeVlc(ctx->reader, ctx->mv4Table);
    if (ctx->reader->status != 0) {
        return 1;
    }

    diff = 0;
    if ((sym & 8) != 0) {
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
        MB_830C7BD0 *topMb = mb - mbWidth;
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

    mvBuf[mvIdx].c.x = (short)(((tmp.c.x + (short)diff + rangeX) & maskX) - rangeX);
    mvBuf[mvIdx].c.y = (short)((((diff >> 16) + tmp.c.y + rangeY) & maskY) - rangeY);

    diff = 0;
    if ((sym & 4) != 0) {
        diff = fn_830C6D68(ctx, ctx->mvDiffTable);
    }

    cand[2].raw = 0;
    cand[1].raw = 0;
    cand[0] = mvBuf[mvIdx];
    count = 1;

    if (!isTopRow) {
        MB_830C7BD0 *topMb = mb - mbWidth;
        int topIdx = mvIdx - mvStride + 1;
        if (topMb->isInter != 0) {
            if (topMb->mvMode < 2) {
                tmp = mvBuf[topIdx];
            } else {
                mvBot = mvBuf[topIdx];
                mvTop = mvBuf[topIdx - mvStride];
                tmp.c.x = (short)((mvBot.c.x + mvTop.c.x + 1) >> 1);
                tmp.c.y = (short)((mvBot.c.y + mvTop.c.y + 1) >> 1);
            }
            cand[count++] = tmp;
        }
        if (mbWidth != 1) {
            if (mbX != mbWidth - 1) {
                topIdx += 1;
                topMb += 1;
            } else {
                topIdx -= 2;
                topMb -= 1;
            }
            if (topMb->isInter != 0) {
                if (topMb->mvMode < 2) {
                    tmp = mvBuf[topIdx];
                } else {
                    mvBot = mvBuf[topIdx];
                    mvTop = mvBuf[topIdx - mvStride];
                    tmp.c.x = (short)((mvBot.c.x + mvTop.c.x + 1) >> 1);
                    tmp.c.y = (short)((mvBot.c.y + mvTop.c.y + 1) >> 1);
                }
                cand[count++] = tmp;
            }
        }
    }

    if (count >= 2) {
        tmp.c.x = Median3(cand[0].c.x, cand[1].c.x, cand[2].c.x);
        tmp.c.y = Median3(cand[0].c.y, cand[1].c.y, cand[2].c.y);
    } else if (count == 1) {
        tmp = cand[0];
    }

    mvBuf[mvIdx + 1].c.x = (short)(((tmp.c.x + (short)diff + rangeX) & maskX) - rangeX);
    mvBuf[mvIdx + 1].c.y = (short)((((diff >> 16) + tmp.c.y + rangeY) & maskY) - rangeY);

    diff = 0;
    if ((sym & 2) != 0) {
        diff = fn_830C6D68(ctx, ctx->mvDiffTable);
    }

    count = 0;
    cand[2].raw = 0;

    if (mbX != 0) {
        int leftIdx = mvIdx + mvStride - 1;
        if (mb[-1].isInter != 0) {
            if (mb[-1].mvMode < 2) {
                tmp = mvBuf[leftIdx];
            } else {
                mvBot = mvBuf[leftIdx];
                mvTop = mvBuf[leftIdx - mvStride];
                tmp.c.x = (short)((mvBot.c.x + mvTop.c.x + 1) >> 1);
                tmp.c.y = (short)((mvBot.c.y + mvTop.c.y + 1) >> 1);
            }
            cand[count++] = tmp;
        }
    }

    cand[count++] = mvBuf[mvIdx];
    cand[count++] = mvBuf[mvIdx + 1];

    idx2 = mvIdx + mvStride;
    {
        MV_830C7BD0 pred;
        pred.c.x = Median3(cand[0].c.x, cand[1].c.x, cand[2].c.x);
        pred.c.y = Median3(cand[0].c.y, cand[1].c.y, cand[2].c.y);
        mvBuf[idx2].c.x = (short)(((pred.c.x + (short)diff + rangeX) & maskX) - rangeX);
        mvBuf[idx2].c.y = (short)((((diff >> 16) + pred.c.y + rangeY) & maskY) - rangeY);
    }

    diff = 0;
    if ((sym & 1) != 0) {
        diff = fn_830C6D68(ctx, ctx->mvDiffTable);
    }

    {
        MV_830C7BD0 pred;
        MV_830C7BD0 *topRow = &mvBuf[idx2 - mvStride];
        int ax = mvBuf[idx2].c.x;
        int bx = topRow[1].c.x;
        int cx = topRow[0].c.x;
        int ay = mvBuf[idx2].c.y;
        int by = topRow[1].c.y;
        int cy = topRow[0].c.y;
        pred.c.x = Median3(ax, bx, cx);
        pred.c.y = Median3(ay, by, cy);
        mvBuf[idx2 + 1].c.y = (short)((((diff >> 16) + pred.c.y + rangeY) & maskY) - rangeY);
        mvBuf[idx2 + 1].c.x = (short)(((pred.c.x + (short)diff + rangeX) & maskX) - rangeX);
    }

    return 0;
}
