typedef struct Reader_830C8D48 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int status;             /* 0x14 */
} Reader_830C8D48;

typedef struct HuffTable_830C8D48 {
    short *entries; /* 0x00 */
    int pad04;
    unsigned char bits; /* 0x08 */
} HuffTable_830C8D48;

typedef union MV_830C8D48 {
    unsigned int raw;

    struct {
        short y;
        short x;
    } c;
} MV_830C8D48;

typedef struct MB_830C8D48 {
    unsigned int pad_b0 : 14;
    unsigned int isInter : 1; /* bit 14: 0x00020000 */
    unsigned int pad_b15 : 6;
    unsigned int mvMode : 3; /* bits 21..23: 0x00000700 */
    unsigned int pad_b24 : 8;
    unsigned char pad04[0x14];
} MB_830C8D48; /* size 0x18 */

typedef struct Context_830C8D48 {
    Reader_830C8D48 *reader; /* 0x00 */
    unsigned char pad04[0x2e];
    unsigned short mvStride; /* 0x32 */
    unsigned char pad34[0xa];
    unsigned short rangeX; /* 0x3e */
    unsigned short rangeY; /* 0x40 */
    unsigned short maskX;  /* 0x42 */
    unsigned short maskY;  /* 0x44 */
    unsigned char pad46[0x10a];
    HuffTable_830C8D48 *mvDiffTable; /* 0x150 */
    HuffTable_830C8D48 *mv4Table;    /* 0x154 */
    int pad158;
    MV_830C8D48 *mvBuf; /* 0x15c */
    unsigned char pad160[0x3b8];
    int *sliceStart; /* 0x518 */
} Context_830C8D48;

extern unsigned int fn_82C4E3B0(Reader_830C8D48 *reader);
extern void fn_82C4E470(Reader_830C8D48 *reader, unsigned int count);
extern int fn_830C6D68(Context_830C8D48 *ctx, HuffTable_830C8D48 *table);

static __forceinline int DecodeVlc(Reader_830C8D48 *reader, HuffTable_830C8D48 *table)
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
        return entry >> 4;
    } else {
        fn_82C4E470(reader, table->bits);
        do {
            entry += (int)(reader->cache >> 63);
            fn_82C4E470(reader, 1);
            entry = entries[entry + 0x8000];
        } while (entry < 0);
        return entry;
    }
}

static __forceinline short Median3(int a, int b, int c)
{
    int pickA = b - a;
    int pickB = ((b - c) ^ pickA) >> 31;
    pickA = ((c - a) ^ pickA) >> 31;
    return (short)((c & ~(pickB | pickA)) | (pickA & a) | (pickB & b));
}

static __forceinline void PredictMv(MV_830C8D48 *pred, MV_830C8D48 *cand, int count)
{
    MV_830C8D48 evenArr[3];
    MV_830C8D48 oddArr[3];
    int nEven = 0;
    int nOdd = 0;
    int i;

    for (i = 0; i < count; i++) {
        if ((cand[i].c.y & 4) != 0) {
            oddArr[nOdd++] = cand[i];
        } else {
            evenArr[nEven++] = cand[i];
        }
    }

    if (count > 0) {
        if (nEven == 3 || nOdd == 3) {
            pred->c.x = Median3(cand[0].c.x, cand[1].c.x, cand[2].c.x);
            pred->c.y = Median3(cand[0].c.y, cand[1].c.y, cand[2].c.y);
        } else if (nEven >= nOdd) {
            *pred = evenArr[0];
        } else {
            *pred = oddArr[0];
        }
    } else {
        pred->raw = 0;
    }
}

int fn_830C8D48(Context_830C8D48 *ctx, MB_830C8D48 *mb, int mbX, int mbY, int *mvIdxPtr)
{
    int mvStride = ctx->mvStride;
    int mvIdx = *mvIdxPtr;
    MV_830C8D48 *mvBuf = ctx->mvBuf;
    int mbWidth = mvStride >> 1;
    int isTopRow = (mbY == 0 || ctx->sliceStart[mbY] != 0);
    int rangeX = ctx->rangeX;
    int maskX = ctx->maskX;
    int rangeY = ctx->rangeY;
    int maskY = ctx->maskY;
    int sym;
    int diff;
    MV_830C8D48 pred;
    MV_830C8D48 cand[3];
    int count;
    int idx2;
    HuffTable_830C8D48 *mv4Table;

    mv4Table = ctx->mv4Table;

    sym = DecodeVlc(ctx->reader, mv4Table);
    if (ctx->reader->status != 0) {
        return 1;
    }

    diff = 0;
    if ((sym & 8) != 0) {
        diff = fn_830C6D68(ctx, ctx->mvDiffTable);
    }

    cand[2].raw = 0;
    cand[1].raw = 0;
    cand[0].raw = 0;
    count = 0;

    if (mbX != 0 && mb[-1].isInter != 0) {
        cand[count++] = mvBuf[mvIdx - 1];
    }
    if (!isTopRow) {
        int topIdx = mvIdx - mvStride;
        MB_830C8D48 *topMb = mb - mbWidth;
        if (topMb->isInter != 0) {
            if (topMb->mvMode < 2) {
                cand[count++] = mvBuf[topIdx];
            } else {
                cand[count++] = mvBuf[topIdx - mvStride];
            }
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
                    cand[count++] = mvBuf[topIdx];
                } else {
                    cand[count++] = mvBuf[topIdx - mvStride];
                }
            }
        }
    }

    PredictMv(&pred, cand, count);

    mvBuf[mvIdx].c.x = ((pred.c.x + (short)diff + rangeX) & maskX) - rangeX;
    mvBuf[mvIdx].c.y = (((diff >> 16) + pred.c.y + rangeY) & maskY) - rangeY;

    diff = 0;
    if ((sym & 4) != 0) {
        diff = fn_830C6D68(ctx, ctx->mvDiffTable);
    }

    cand[2].raw = 0;
    cand[1].raw = 0;
    cand[0] = mvBuf[mvIdx];
    count = 1;

    if (!isTopRow) {
        int topIdx = mvIdx - mvStride + 1;
        MB_830C8D48 *topMb = mb - mbWidth;
        if (topMb->isInter != 0) {
            if (topMb->mvMode < 2) {
                cand[count++] = mvBuf[topIdx];
            } else {
                cand[count++] = mvBuf[topIdx - mvStride];
            }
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
                    cand[count++] = mvBuf[topIdx];
                } else {
                    cand[count++] = mvBuf[topIdx - mvStride];
                }
            }
        }
    }

    PredictMv(&pred, cand, count);

    mvBuf[mvIdx + 1].c.x = ((pred.c.x + (short)diff + rangeX) & maskX) - rangeX;
    mvBuf[mvIdx + 1].c.y = (((diff >> 16) + pred.c.y + rangeY) & maskY) - rangeY;

    diff = 0;
    if ((sym & 2) != 0) {
        diff = fn_830C6D68(ctx, ctx->mvDiffTable);
    }

    cand[2].raw = 0;
    cand[1].raw = 0;
    cand[0].raw = 0;
    count = 0;

    if (mbX != 0 && mb[-1].isInter != 0) {
        cand[count++] = mvBuf[mvIdx + mvStride - 1];
    }
    if (!isTopRow) {
        int topIdx = mvIdx - mvStride;
        MB_830C8D48 *topMb = mb - mbWidth;
        if (topMb->isInter != 0) {
            cand[count++] = mvBuf[topIdx];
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
                cand[count++] = mvBuf[topIdx];
            }
        }
    }

    PredictMv(&pred, cand, count);

    idx2 = mvIdx + mvStride;
    mvBuf[idx2].c.x = ((pred.c.x + (short)diff + rangeX) & maskX) - rangeX;
    mvBuf[idx2].c.y = (((diff >> 16) + pred.c.y + rangeY) & maskY) - rangeY;

    diff = 0;
    if ((sym & 1) != 0) {
        diff = fn_830C6D68(ctx, ctx->mvDiffTable);
    }

    cand[2].raw = 0;
    cand[1].raw = 0;
    cand[0] = mvBuf[idx2];
    count = 1;

    if (!isTopRow) {
        MB_830C8D48 *topMb = mb - mbWidth;
        int topIdx = idx2 - mvStride * 2 + 1;
        if (topMb->isInter != 0) {
            cand[count++] = mvBuf[topIdx];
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
                cand[count++] = mvBuf[topIdx];
            }
        }
    }

    PredictMv(&pred, cand, count);

    mvBuf[idx2 + 1].c.x = ((pred.c.x + (short)diff + rangeX) & maskX) - rangeX;
    mvBuf[idx2 + 1].c.y = (((diff >> 16) + pred.c.y + rangeY) & maskY) - rangeY;

    return 0;
}
