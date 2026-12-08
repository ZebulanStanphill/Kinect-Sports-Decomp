void __dcbt(int offset, const void *base);
void __dcbz128(int offset, void *base);
void *memcpy(void *, const void *, unsigned int);
int abs(int);
#pragma intrinsic(memcpy, abs)

typedef struct Reader_830B62A0 {
    unsigned __int64 cache;
    int available;
    unsigned char *cur;
    unsigned char *end;
    int error;
    int f_18;
    int f_1c;
    int f_20;
    int f_24;
    int f_28;
    int f_2c;
    int f_30;
} Reader_830B62A0;

typedef struct HuffTable_830B62A0 {
    short *table;
    int f_04;
    unsigned char bits;
} HuffTable_830B62A0;

typedef struct QuantInfo_830B62A0 {
    int f_00[4];
    int dcStep;
} QuantInfo_830B62A0;

typedef struct MbInfo_830B62A0 {
    unsigned int skip : 1;
    unsigned int noCbp : 1;
    unsigned int f_b2 : 1;
    unsigned int ttmbFlag : 1;
    unsigned int f_b4 : 1;
    unsigned int ttmbType : 3;
    unsigned int acTableIdx : 2;
    unsigned int ttmbSub : 2;
    unsigned int f_b12 : 4;
    unsigned int borderMask : 4;
    unsigned int f_b20 : 1;
    unsigned int f_b21 : 3;
    unsigned int mvMode : 3;
    unsigned int acPred : 2;
    unsigned int f_b29 : 3;
    unsigned char quant;
    unsigned char cbp;
    unsigned char pad_06[18];
} MbInfo_830B62A0;

typedef struct SliceCtx_830B62A0 {
    Reader_830B62A0 *readerPtr;
    unsigned char pad_04[0x08];
    unsigned int *mvTable;
    unsigned char pad_10[0x08];
    unsigned char frameQuant;
    unsigned char f_19;
    unsigned char rawSkip;
    unsigned char hasDquant;
    unsigned char hasAcSwitch;
    unsigned char ttmbMode;
    unsigned char halfpel;
    unsigned char pad_1f[3];
    unsigned char frameTtBlk;
    unsigned char pad_23[1];
    unsigned short blkOffset[4];
    unsigned char pad_2c[6];
    unsigned short widthBlocks;
    unsigned short heightBlocks;
    unsigned char pad_36[0x10];
    unsigned short mvRangeX;
    unsigned short mvRangeY;
    unsigned short strideY;
    unsigned short strideC;
    unsigned char pad_4e[0x1a];
    Reader_830B62A0 reader;
    unsigned char subBlkRunType[0x40];
    unsigned char pad_e0[0x60];
    unsigned char subBlkCount[0x10];
    HuffTable_830B62A0 *mvHuff;
    unsigned char pad_154[8];
    int *intraYFlag;
    int *intraCFlag;
    HuffTable_830B62A0 *cbpHuff;
    HuffTable_830B62A0 *ttmbHuff;
    short predOffsetC[2];
    short predOffsetY[4];
    unsigned char pad_178[0xc];
    QuantInfo_830B62A0 *quantInfo;
    unsigned char pad_188[4];
    void **acInterTables;
    void **acIntraTables;
    void *defaultAcInter[3];
    void *defaultAcIntra[3];
    unsigned char pad_1ac[4];
    short *predY;
    short *predChroma[2];
    void *intraAcCtx;
    unsigned char pad_1c0[0xa0];
    HuffTable_830B62A0 *ttblkHuff;
    HuffTable_830B62A0 *subblkpatHuff;
    unsigned char pad_268[0x44];
    unsigned char ttblkType[8];
    unsigned char ttblkSub[8];
    unsigned char pad_2bc[0x20c];
    HuffTable_830B62A0 *dcHuffY;
    HuffTable_830B62A0 *dcHuffC;
    unsigned char pad_4d0[0xc];
    unsigned char dquantBase;
    unsigned char dquantMask;
    unsigned char dquantAlt;
    unsigned char pad_4df[2];
    unsigned char dquantDiff;
    unsigned char dquantBinary;
    unsigned char sliceStarted;
    unsigned char pad_4e4[0x34];
    int *sliceStart;
    unsigned char pad_51c[4];
    unsigned __int64 *mbMeta;
    unsigned char pad_524[0x17c];
    int rawDirect;
    int bMvMode0;
    int bMvMode1;
    unsigned char pad_6ac[0x4c];
    unsigned int *mvBuf0;
    unsigned int *mvBuf1;
} SliceCtx_830B62A0;

typedef struct WorkQueue_830B62A0 {
    int f_00;
    int mbIdx;
    int f_08;
    int f_0c;
    short f_10;
    short f_12;
    unsigned char *coeffPtr;
    unsigned char *runPtr;
    short *intraBlockPtr;
    unsigned int *intraPosPtr;
} WorkQueue_830B62A0;

typedef struct Decoder_830B62A0 {
    unsigned char pad_00[0x54];
    Reader_830B62A0 *reader;
    unsigned char pad_58[0xa0];
    int pqIndex;
    unsigned char pad_fc[0x14];
    MbInfo_830B62A0 *mbArray;
    unsigned char pad_114[0xb8];
    int f_1cc;
    unsigned char pad_1d0[0x5e8];

    struct {
        unsigned char pad_00[0x4c];
        int f_4c;
    } *f_7b8;

    unsigned char pad_7bc[0x70];
    int dcTableIdx;
    void *dcTableY;
    void *dcTableC;
    void *dcTables[2][2];
    unsigned char pad_848[0x144];
    unsigned char f_98c[12];
    unsigned char f_998[12];
    unsigned char f_9a4[12];
    void *f_9b0;
    unsigned char f_9b4[12];
    unsigned char f_9c0[12];
    unsigned char f_9cc[12];
    void *f_9d8;
    unsigned char f_9dc[12];
    unsigned char f_9e8[12];
    unsigned char f_9f4[12];
    void *f_a00;
    unsigned char pad_a04[0x160];
    void *acTableY;
    unsigned char pad_b68[8];
    void *acTableC;
    unsigned char pad_b74[8];
    void *acTablesY[3];
    void *acTablesC[3];
    int acTableIdx;
    unsigned char pad_b98[0x1cc];
    int f_d64;
    unsigned char pad_d68[0x140];
    unsigned int f_ea8;
    unsigned char pad_eac[0x104];
    int f_fb0;
    unsigned char pad_fb4[0x2a44];
    int f_39f8;
    int f_39fc;
    int f_3a00;
    unsigned char pad_3a04[0x1bb0];
    int hasSlices;
    unsigned char pad_55b8[0x140];
    unsigned char *coeffBuf;
    short *intraBlockBuf;
    unsigned char pad_5700[4];
    unsigned char *runBuf;
    unsigned int *intraPosBuf;
    unsigned char pad_570c[0x59a8];
    int intraCount;
} Decoder_830B62A0;

extern int lbl_820FDD78[64];

static const unsigned int kTtmbType[16] = {0, 1, 1, 1, 2, 2, 2, 4, 0, 1, 1, 1, 2, 2, 2, 4};
static const unsigned int kTtmbSub[16] = {0, 1, 2, 3, 1, 2, 3, 0, 0, 1, 2, 3, 1, 2, 3, 0};

extern void fn_82CAD120(void *, int, int);
extern void fn_82C75C10(Decoder_830B62A0 *);
extern void fn_82C9B9E0(Decoder_830B62A0 *, SliceCtx_830B62A0 *);
extern void fn_82C4E5E8(Reader_830B62A0 *);
extern unsigned int fn_82C4E3B0(Reader_830B62A0 *);
extern void fn_82C4E470(Reader_830B62A0 *, int);
extern int fn_82CA5860(Decoder_830B62A0 *, int);
extern int fn_830D9228(SliceCtx_830B62A0 *, void *, short *, void *);
extern int fn_830D8E88(SliceCtx_830B62A0 *, void *, int, unsigned char *);

static __forceinline unsigned int GetBit(Reader_830B62A0 *r)
{
    unsigned __int64 cache = r->cache;
    unsigned int bit = (unsigned int)(cache >> 63);
    r->cache = cache << 1;
    if (--r->available < 0) {
        fn_82C4E5E8(r);
    }
    return bit;
}

static __forceinline unsigned int ReadBits(Reader_830B62A0 *r, unsigned int n)
{
    unsigned int result = 0;
    int available;
    unsigned int left;
    if (n > 32 || n == 0) {
        return 0;
    }
    available = r->available;
    left = (unsigned int)(available + 16);
    while (n > left) {
        if (left == 0) {
            break;
        }
        n -= left;
        result += (unsigned int)(r->cache >> (64u - left)) << n;
        r->available = available - (int)left;
        r->cache <<= left;
        if (r->available < 0) {
            fn_82C4E5E8(r);
        }
        available = r->available;
        left = (unsigned int)(available + 16);
    }
    result += (unsigned int)(r->cache >> (64u - n));
    r->available = available - (int)n;
    r->cache <<= n;
    if (r->available < 0) {
        fn_82C4E5E8(r);
    }
    return result;
}

static __forceinline void SkipBit1(Reader_830B62A0 *r)
{
    unsigned int n = 1;
    unsigned int result = 0;
    int available = r->available;
    unsigned int left = (unsigned int)(available + 16);
    while (n > left) {
        if (left == 0) {
            break;
        }
        n -= left;
        result += (unsigned int)(r->cache >> (64u - left)) << n;
        r->available = available - (int)left;
        r->cache <<= left;
        if (r->available < 0) {
            fn_82C4E5E8(r);
        }
        available = r->available;
        left = (unsigned int)(available + 16);
    }
    r->cache <<= n;
    r->available = available - (int)n;
    if (r->available < 0) {
        fn_82C4E5E8(r);
    }
}

static __forceinline int GetHuffmanConst(Reader_830B62A0 *r, HuffTable_830B62A0 *h, unsigned int bits)
{
    short *table = h->table;
    int entry = table[r->cache >> (64u - bits)];
    if (entry >= 0) {
        unsigned int len = (unsigned int)(entry & 0xf);
        int avail = r->available;
        r->cache <<= len;
        r->available = avail - (int)len;
        if (avail < (int)len) {
            unsigned char *p;
            unsigned __int64 v;
        retry:
            p = r->cur;
            if (p >= r->end - 4) {
                if (fn_82C4E3B0(r) == 1) {
                    goto retry;
                }
                return entry >> 4;
            }
            v = p[0];
            v = (v << 8) + p[1];
            v = (v << 8) + p[2];
            v = (v << 8) + p[3];
            v = (v << 8) + p[4];
            v = (v << 8) + p[5];
            r->cur = p + 6;
            r->cache += v << (-r->available);
            r->available += 48;
        }
        return entry >> 4;
    } else {
        fn_82C4E470(r, (int)bits);
        do {
            unsigned int bit = (unsigned int)(r->cache >> 63);
            entry += (int)bit;
            fn_82C4E470(r, 1);
            entry = table[entry + 0x8000];
        } while (entry < 0);
        return entry;
    }
}

static __forceinline int GetHuffmanVar(Reader_830B62A0 *r, HuffTable_830B62A0 *h)
{
    unsigned int bits;
    short *table;
    int entry;
    if (h == 0) {
        r->error = 3;
        return 0;
    }
    bits = h->bits;
    table = h->table;
    entry = table[r->cache >> (64u - bits)];
    if (entry >= 0) {
        unsigned int len = (unsigned int)(entry & 0xf);
        int avail = r->available;
        r->cache <<= len;
        r->available = avail - (int)len;
        if (avail < (int)len) {
            unsigned char *p;
            unsigned __int64 v;
        retry:
            p = r->cur;
            if (p >= r->end - 4) {
                if (fn_82C4E3B0(r) == 1) {
                    goto retry;
                }
                return entry >> 4;
            }
            v = p[0];
            v = (v << 8) + p[1];
            v = (v << 8) + p[2];
            v = (v << 8) + p[3];
            v = (v << 8) + p[4];
            v = (v << 8) + p[5];
            r->cur = p + 6;
            r->cache += v << (-r->available);
            r->available += 48;
        }
        return entry >> 4;
    } else {
        fn_82C4E470(r, (int)bits);
        do {
            unsigned int bit = (unsigned int)(r->cache >> 63);
            entry += (int)bit;
            fn_82C4E470(r, 1);
            entry = table[entry + 0x8000];
        } while (entry < 0);
        return entry;
    }
}

static __forceinline unsigned __int64 DecodeMV(SliceCtx_830B62A0 *ctx)
{
    Reader_830B62A0 *r = ctx->readerPtr;
    int sym = GetHuffmanConst(r, ctx->mvHuff, 10) + 1;
    int hasMore = (sym >= 37);
    int isIntra = 0;
    unsigned int mv = 0;
    if (hasMore) {
        sym -= 37;
    }
    if (sym != 0) {
        if (sym < 35) {
            int entry = (int)ctx->mvTable[sym];
            int maskY = (entry >> 24) & 0xff;
            int bitsY = (entry >> 4) & 0xf;
            int baseX = (entry >> 8) & 0xff;
            int bitsX = entry & 0xf;
            int baseY = (entry >> 16) & 0xff;
            int totalBits = bitsX + bitsY;
            int val = (totalBits > 0) ? (int)ReadBits(r, (unsigned int)totalBits) : 0;
            int dxRaw = val >> bitsY;
            int dyRaw = val & maskY;
            int sx = -(dxRaw & 1);
            int sy = -(dyRaw & 1);
            int dx = (((dxRaw >> 1) + baseX) ^ sx) - sx;
            int dy = (((dyRaw >> 1) + baseY) ^ sy) - sy;
            mv = ((unsigned int)dx & 0xffff) | ((unsigned int)dy << 16);
        } else if (sym == 36) {
            isIntra = 1;
        } else {
            int bitsX = (int)ctx->mvRangeX - (int)ctx->halfpel;
            int bitsY = (int)ctx->mvRangeY - (int)ctx->halfpel;
            int val = (int)ReadBits(r, (unsigned int)(bitsX + bitsY));
            int dx = (val >> bitsY) & ((1 << bitsX) - 1);
            int dy = val & ((1 << bitsY) - 1);
            mv = ((unsigned int)dx & 0xffff) | ((unsigned int)dy << 16);
        }
    }
    return ((unsigned __int64)(((unsigned int)hasMore << 8) | (unsigned int)isIntra) << 32) | mv;
}

static __forceinline void ParseMbQuant(SliceCtx_830B62A0 *ctx, MbInfo_830B62A0 *mb)
{
    if (ctx->dquantMask != 0) {
        if ((mb->borderMask & ctx->dquantMask) != 0) {
            mb->quant = (unsigned char)((ctx->dquantAlt << 1) - 1);
        } else {
            mb->quant = (unsigned char)((ctx->dquantBase << 1) + ctx->dquantDiff - 1);
        }
    } else if (ctx->dquantBinary != 0) {
        if (ReadBits(ctx->readerPtr, 1) != 0) {
            mb->quant = (unsigned char)((ctx->dquantAlt << 1) - 1);
        } else {
            mb->quant = (unsigned char)((ctx->dquantBase << 1) + ctx->dquantDiff - 1);
        }
    } else {
        unsigned int q = ReadBits(ctx->readerPtr, 3);
        if (q == 7) {
            q = ReadBits(ctx->readerPtr, 5);
        } else {
            q += ctx->dquantBase;
        }
        mb->quant = (unsigned char)((q << 1) - 1);
    }
}

static __forceinline __int64 ParseBMbHeader(SliceCtx_830B62A0 *ctx, MbInfo_830B62A0 *mb)
{
    int cbp = 0;
    int isIntra = 0;
    int hasCbp = 0;
    unsigned int mv0 = 0;
    unsigned int mv1 = 0;
    int parseTtmb;
    int parseAcSwitch;

    mb->ttmbFlag = 0;
    mb->acTableIdx = 0;
    mb->f_b21 = 0;
    mb->quant = ctx->frameQuant;

    if (ctx->rawDirect == 0) {
        mb->mvMode = GetBit(ctx->readerPtr);
    }
    if (ctx->rawSkip == 0) {
        mb->skip = GetBit(ctx->readerPtr);
    }

    if (mb->mvMode == 1) {
        hasCbp = 1;
    } else if (mb->skip == 0) {
        unsigned __int64 mvRes = DecodeMV(ctx);
        hasCbp = (int)((mvRes >> 40) & 1);
        isIntra = (int)((mvRes >> 32) & 1);
        mv0 = (unsigned int)mvRes;
    }

    if (mb->mvMode == 0) {
        if (isIntra != 0) {
            mb->mvMode = 3;
        } else if (GetBit(ctx->readerPtr) == 0) {
            mb->mvMode = ctx->bMvMode0;
        } else if (GetBit(ctx->readerPtr) == 0) {
            mb->mvMode = ctx->bMvMode1;
        } else {
            mb->mvMode = 2;
        }
    }

    if (mb->skip != 0) {
        mb->cbp = 0;
        if (isIntra != 0) {
            return 0x0000400000004000LL;
        }
        return ((__int64)mv1 << 32) | mv0;
    }

    if (hasCbp == 0) {
        mb->noCbp = 1;
        if (ctx->hasDquant != 0) {
            if (isIntra == 0) {
                mb->cbp = (unsigned char)cbp;
                return ((__int64)mv1 << 32) | mv0;
            }
            ParseMbQuant(ctx, mb);
            if (mb->quant < 1 || mb->quant > 62) {
                goto parse_err;
            }
        }
        if (isIntra != 0) {
            mb->acPred = GetBit(ctx->readerPtr);
        }
        mb->cbp = (unsigned char)cbp;
        if (isIntra != 0) {
            return 0x0000400000004000LL;
        }
        return ((__int64)mv1 << 32) | mv0;
    }

    if (mb->mvMode == 2) {
        unsigned __int64 mvRes2 = DecodeMV(ctx);
        int isIntra2 = (int)((mvRes2 >> 32) & 1);
        int hasCbp2 = (int)((mvRes2 >> 40) & 1);
        mv1 = (unsigned int)mvRes2;
        if ((isIntra2 | isIntra) != 0) {
            goto parse_err;
        }
        if (hasCbp2 == 0) {
            mb->noCbp = 1;
            mb->cbp = (unsigned char)cbp;
            return ((__int64)mv1 << 32) | mv0;
        }
    }

    parseAcSwitch = ctx->hasAcSwitch;
    parseTtmb = (ctx->ttmbMode != 0 && isIntra == 0);
    if (isIntra != 0) {
        mb->acPred = GetBit(ctx->readerPtr);
    }

    cbp = GetHuffmanConst(ctx->readerPtr, ctx->cbpHuff, 8);
    if (ctx->readerPtr->error != 0) {
        goto parse_err;
    }

    if (ctx->hasDquant != 0) {
        ParseMbQuant(ctx, mb);
        if (mb->quant < 1 || mb->quant > 62) {
        parse_err:
            return (__int64)((unsigned __int64)3 << 63);
        }
    }

    mb->noCbp = 0;
    if (parseAcSwitch != 0) {
        int sw = (int)GetBit(ctx->readerPtr);
        if (sw != 0) {
            sw += (int)GetBit(ctx->readerPtr);
        }
        mb->acTableIdx = sw;
    }

    if (parseTtmb != 0) {
        int ttmb = GetHuffmanConst(ctx->readerPtr, ctx->ttmbHuff, 8);
        if (ctx->readerPtr->error != 0) {
            return 1;
        }
        mb->ttmbFlag = (ttmb < 8);
        mb->ttmbType = kTtmbType[ttmb];
        mb->ttmbSub = kTtmbSub[ttmb];
        mb->f_b4 = 0;
    }

    mb->cbp = (unsigned char)cbp;
    if (isIntra != 0) {
        return 0x0000400000004000LL;
    }
    return ((__int64)mv1 << 32) | mv0;
}

int fn_830B62A0(Decoder_830B62A0 *decoder, SliceCtx_830B62A0 *ctx, WorkQueue_830B62A0 *wq)
{
    int acIdx = decoder->acTableIdx;
    int dcIdx = decoder->dcTableIdx;
    int f_fb0 = decoder->f_fb0;
    int mbWidth;
    int mbHeight;
    int mbY;
    int mbX;
    int mbCount;
    int rowOffsetY;
    int rowOffsetC;
    MbInfo_830B62A0 *mb;

    decoder->acTableY = decoder->acTablesY[acIdx];
    decoder->acTableC = decoder->acTablesC[acIdx];
    decoder->dcTableY = decoder->dcTables[dcIdx][0];
    decoder->dcTableC = decoder->dcTables[dcIdx][1];

    if (f_fb0 == 3) {
        decoder->f_1cc = 0;
    } else {
        decoder->f_1cc = 1;
    }

    if (((decoder->f_39f8 * decoder->f_d64) & ~0x7f) != 0) {
        decoder->f_3a00 = 4;
        decoder->f_39fc = 3;
    } else {
        decoder->f_39fc = 4;
        decoder->f_3a00 = 3;
    }

    decoder->f_7b8->f_4c = (f_fb0 == 2 || f_fb0 == 3);
    fn_82CAD120(decoder->f_7b8, decoder->pqIndex, 1);

    if (decoder->pqIndex < 5) {
        decoder->f_9b0 = decoder->f_9a4;
        decoder->f_9d8 = decoder->f_9b4;
        decoder->f_a00 = decoder->f_9dc;
    } else if (decoder->pqIndex < 13) {
        decoder->f_9b0 = decoder->f_998;
        decoder->f_9d8 = decoder->f_9c0;
        decoder->f_a00 = decoder->f_9e8;
    } else {
        decoder->f_9b0 = decoder->f_98c;
        decoder->f_9d8 = decoder->f_9cc;
        decoder->f_a00 = decoder->f_9f4;
    }

    mb = decoder->mbArray;
    fn_82C75C10(decoder);
    fn_82C9B9E0(decoder, ctx);

    mbWidth = ctx->widthBlocks >> 1;
    mbHeight = ctx->heightBlocks >> 1;
    mbCount = 0;
    rowOffsetY = 0;
    rowOffsetC = 0;

    wq->coeffPtr = decoder->coeffBuf;
    wq->runPtr = decoder->runBuf;
    wq->intraBlockPtr = decoder->intraBlockBuf;
    wq->intraPosPtr = decoder->intraPosBuf;
    wq->f_00 = 0;
    wq->mbIdx = 0;
    wq->f_10 = 0;
    wq->f_12 = 0;

    for (mbY = 0; mbY < mbHeight; mbY++) {
        wq->f_08 = rowOffsetY;
        wq->f_12 = 0;
        wq->f_0c = rowOffsetC;

        if (decoder->hasSlices != 0 && ctx->sliceStart[mbY] != 0) {
            int rc;
            decoder->reader->cache = ctx->reader.cache;
            decoder->reader->available = ctx->reader.available;
            decoder->reader->cur = ctx->reader.cur;
            decoder->reader->end = ctx->reader.end;
            decoder->reader->error = ctx->reader.error;
            decoder->reader->f_18 = ctx->reader.f_18;
            decoder->reader->f_1c = ctx->reader.f_1c;
            decoder->reader->f_20 = ctx->reader.f_20;
            decoder->reader->f_24 = ctx->reader.f_24;
            decoder->reader->f_28 = ctx->reader.f_28;
            decoder->reader->f_2c = ctx->reader.f_2c;
            decoder->reader->f_30 = ctx->reader.f_30;
            if (decoder->reader->f_1c != 0) {
                SkipBit1(decoder->reader);
            }
            fn_82C4E470(decoder->reader, decoder->reader->available & 7);
            rc = fn_82CA5860(decoder, mbY);
            ctx->reader.cache = decoder->reader->cache;
            ctx->reader.available = decoder->reader->available;
            ctx->reader.cur = decoder->reader->cur;
            ctx->reader.end = decoder->reader->end;
            ctx->reader.error = decoder->reader->error;
            ctx->reader.f_18 = decoder->reader->f_18;
            ctx->reader.f_1c = decoder->reader->f_1c;
            ctx->reader.f_20 = decoder->reader->f_20;
            ctx->reader.f_24 = decoder->reader->f_24;
            ctx->reader.f_28 = decoder->reader->f_28;
            ctx->reader.f_2c = decoder->reader->f_2c;
            ctx->reader.f_30 = decoder->reader->f_30;
            ctx->sliceStarted = 1;
            if (rc != 0) {
                return rc;
            }
        }

        for (mbX = 0; mbX < mbWidth; mbX++) {
            __int64 mvPair;
            __dcbt(0x80, ctx->readerPtr->cur);
            mvPair = ParseBMbHeader(ctx, mb);

            if (mb->mvMode != 3 && decoder->f_ea8 == 0) {
                return 1;
            }
            if (((unsigned __int64)mvPair & 0xc000000000000000ULL) == 0x8000000000000000ULL) {
                return 1;
            }

            ctx->mvBuf0[mbCount] = (unsigned int)mvPair;
            ctx->mvBuf1[mbCount] = (unsigned int)(mvPair >> 32);

            if ((unsigned __int64)mvPair == 0x0000400000004000ULL) {
                QuantInfo_830B62A0 *qInfo = &ctx->quantInfo[mb->quant];
                unsigned char cbp = mb->cbp;
                int rowStride = (mbY & 1) ? (int)ctx->widthBlocks : 0;
                unsigned char *metaBytes = (unsigned char *)&ctx->mbMeta[wq->mbIdx];
                void **acY;
                void **acC;
                int mbRowIdx;
                int canPredTop;
                int blk;

                if (ctx->hasAcSwitch != 0) {
                    int idx = mb->acTableIdx;
                    acC = ctx->acInterTables + idx;
                    acY = ctx->acIntraTables + idx;
                } else {
                    acC = ctx->defaultAcInter;
                    acY = ctx->defaultAcIntra;
                }

                *wq->intraPosPtr = ((unsigned int)mbY << 16) | (unsigned int)mbX;
                wq->intraPosPtr++;

                mbRowIdx = ((int)ctx->widthBlocks * mbY) >> 1;
                mbRowIdx += mbX;
                canPredTop = (ctx->sliceStart[mbY] - 1) & mbY;

                for (blk = 0; blk < 6; blk++) {
                    short *predCur;
                    int predRowStep;
                    int *intraFlags;
                    HuffTable_830B62A0 *dcHuff;
                    void **acTbl;
                    short *block;
                    int dcStep;
                    unsigned int dcDiff;
                    int dcVal = 0;
                    int hasAc = cbp & 1;

                    if ((blk >> 2) == 0) {
                        predCur = ctx->predY + ((((rowStride + mbX) << 1) + ctx->blkOffset[blk]) << 4);
                        predRowStep = ctx->predOffsetY[((mbY & 1) << 1) | (blk >> 1)];
                        intraFlags = ctx->intraYFlag;
                        dcHuff = ctx->dcHuffY;
                        acTbl = acY;
                    } else {
                        predCur = ctx->predChroma[blk - 4] + (((rowStride >> 1) + mbX) << 4);
                        predRowStep = ctx->predOffsetC[mbY & 1];
                        intraFlags = ctx->intraCFlag;
                        dcHuff = ctx->dcHuffC;
                        acTbl = acC;
                    }

                    wq->intraBlockPtr -= 64;
                    block = wq->intraBlockPtr;
                    __dcbz128(0, block);
                    dcStep = qInfo->dcStep;

                    {
                        Reader_830B62A0 *r = ctx->readerPtr;
                        dcDiff = (unsigned int)GetHuffmanVar(r, dcHuff) & 0xffff;
                        if (dcDiff != 0x77) {
                            if (dcDiff == 0) {
                                goto store_dc;
                            }
                            if (dcStep == 4) {
                                dcDiff = ((dcDiff << 1) + GetBit(r) - 1) & 0xffff;
                            } else if (dcStep == 2) {
                                dcDiff = ((dcDiff << 2) + ReadBits(r, 2) - 3) & 0xffff;
                            }
                        } else {
                            int extra = (dcStep <= 4) ? (3 - (dcStep >> 1)) : 0;
                            dcDiff = ReadBits(r, (unsigned int)(extra + 8)) & 0xffff;
                        }
                        dcVal = (int)(short)((1 - ((int)GetBit(r) << 1)) * (short)dcDiff);
                    }
                store_dc:
                    block[0] = (short)dcVal;
                    if (ctx->readerPtr->error != 0) {
                        return 1;
                    }
                    if (hasAc != 0) {
                        if (fn_830D9228(ctx, *acTbl, block, ctx->intraAcCtx) < 0) {
                            return 1;
                        }
                    }

                    {
                        int *flagPtr = intraFlags + mbRowIdx;
                        int mbStride = ctx->widthBlocks >> 1;
                        int isChroma = blk >> 2;
                        int curQuant = mb->quant;
                        int noAcPred = (mb->acPred == 0);
                        int predDir = 1;
                        short *topPred = 0;
                        short *leftPred = 0;
                        short *predSrc = 0;
                        short predBuf[16];

                        if ((blk & 2) != 0 || (canPredTop != 0 && flagPtr[-mbStride] == 0x4000)) {
                            topPred = predCur - (predRowStep << 4);
                            predDir = 8;
                            predSrc = topPred;
                        }
                        if (((isChroma == 0) & blk) != 0 || (mbX != 0 && flagPtr[-1] == 0x4000)) {
                            leftPred = predCur - 16;
                            predDir = 1;
                            predSrc = leftPred;
                            if (leftPred == 0) {
                                goto do_pred_apply;
                            }
                            if (topPred != 0) {
                                int diagVal = 0;
                                int topVal;
                                int leftVal;
                                int dLeft;
                                int dTop;
                                if (((blk & 3) != 0 && isChroma == 0) || flagPtr[-mbStride - 1] == 0x4000) {
                                    diagVal = topPred[-8];
                                }
                                topVal = topPred[8];
                                leftVal = leftPred[0];
                                if (ctx->hasDquant != 0) {
                                    if (blk == 0 || blk == 4 || blk == 5) {
                                        int curDcScale = lbl_820FDD78[ctx->quantInfo[curQuant].dcStep & 0x3f];
                                        int qLeft = metaBytes[-8] & 0x3f;
                                        int qTop = metaBytes[-mbStride * 8] & 0x3f;
                                        int qDiag = metaBytes[-mbStride * 8 - 8] & 0x3f;
                                        diagVal =
                                            (curDcScale * ctx->quantInfo[qDiag].dcStep * diagVal + 0x20000) >>
                                            18;
                                        topVal =
                                            (curDcScale * ctx->quantInfo[qTop].dcStep * topVal + 0x20000) >>
                                            18;
                                        leftVal =
                                            (curDcScale * ctx->quantInfo[qLeft].dcStep * leftVal + 0x20000) >>
                                            18;
                                    } else if (blk == 1) {
                                        int curDcScale = lbl_820FDD78[ctx->quantInfo[curQuant].dcStep & 0x3f];
                                        int qTop = metaBytes[-mbStride * 8] & 0x3f;
                                        int sTop = ctx->quantInfo[qTop].dcStep;
                                        diagVal = (curDcScale * sTop * diagVal + 0x20000) >> 18;
                                        topVal = (curDcScale * (sTop * topVal) + 0x20000) >> 18;
                                    } else if (blk == 2) {
                                        int curDcScale = lbl_820FDD78[ctx->quantInfo[curQuant].dcStep & 0x3f];
                                        int qLeft = metaBytes[-8] & 0x3f;
                                        int sLeft = ctx->quantInfo[qLeft].dcStep;
                                        diagVal = (curDcScale * sLeft * diagVal + 0x20000) >> 18;
                                        leftVal = (curDcScale * (sLeft * leftVal) + 0x20000) >> 18;
                                    }
                                }
                                dTop = abs(diagVal - topVal);
                                dLeft = abs(diagVal - leftVal);
                                if (dLeft < dTop) {
                                    predSrc = topPred;
                                    predDir = 8;
                                }
                            }
                        }

                        if (predSrc != 0) {
                            predDir |= -noAcPred;
                            if (ctx->hasDquant != 0) {
                                int k;
                                if (predSrc == leftPred) {
                                    if (blk == 0 || blk == 2 || blk == 4 || blk == 5) {
                                        int qLeft = metaBytes[-8] & 0x3f;
                                        int dcScale = lbl_820FDD78[ctx->quantInfo[curQuant].dcStep & 0x3f];
                                        int acScale = lbl_820FDD78[curQuant & 0x3f];
                                        predBuf[0] = (short)((dcScale * (ctx->quantInfo[qLeft].dcStep *
                                                                         (int)predSrc[0]) +
                                                              0x20000) >>
                                                             18);
                                        for (k = 1; k < 16; k += 5) {
                                            predBuf[k] =
                                                (short)((((int)predSrc[k] * acScale) * qLeft + 0x20000) >>
                                                        18);
                                            predBuf[k + 1] =
                                                (short)((((int)predSrc[k + 1] * acScale) * qLeft + 0x20000) >>
                                                        18);
                                            predBuf[k + 2] =
                                                (short)((((int)predSrc[k + 2] * acScale) * qLeft + 0x20000) >>
                                                        18);
                                            predBuf[k + 3] =
                                                (short)((((int)predSrc[k + 3] * acScale) * qLeft + 0x20000) >>
                                                        18);
                                            predBuf[k + 4] =
                                                (short)((acScale * ((int)predSrc[k + 4] * qLeft) + 0x20000) >>
                                                        18);
                                        }
                                        predBuf[8] = predBuf[0];
                                        predSrc = predBuf;
                                    } else {
                                        for (k = 0; k < 16; k++) {
                                            predBuf[k] = predSrc[k];
                                        }
                                        predSrc = predBuf;
                                    }
                                } else {
                                    if (blk == 0 || blk == 1 || blk == 4 || blk == 5) {
                                        int qTop = metaBytes[-mbStride * 8] & 0x3f;
                                        int dcScale = lbl_820FDD78[ctx->quantInfo[curQuant].dcStep & 0x3f];
                                        int acScale = lbl_820FDD78[curQuant & 0x3f];
                                        predBuf[0] = (short)((dcScale * (ctx->quantInfo[qTop].dcStep *
                                                                         (int)predSrc[0]) +
                                                              0x20000) >>
                                                             18);
                                        for (k = 1; k < 16; k += 5) {
                                            predBuf[k] =
                                                (short)((((int)predSrc[k] * acScale) * qTop + 0x20000) >> 18);
                                            predBuf[k + 1] =
                                                (short)((((int)predSrc[k + 1] * acScale) * qTop + 0x20000) >>
                                                        18);
                                            predBuf[k + 2] =
                                                (short)((((int)predSrc[k + 2] * acScale) * qTop + 0x20000) >>
                                                        18);
                                            predBuf[k + 3] =
                                                (short)((((int)predSrc[k + 3] * acScale) * qTop + 0x20000) >>
                                                        18);
                                            predBuf[k + 4] =
                                                (short)((acScale * ((int)predSrc[k + 4] * qTop) + 0x20000) >>
                                                        18);
                                        }
                                        predBuf[8] = predBuf[0];
                                        predSrc = predBuf + 8;
                                    } else {
                                        for (k = 0; k < 16; k++) {
                                            predBuf[k] = predSrc[k];
                                        }
                                        predSrc = predBuf + 8;
                                    }
                                }
                            } else if (predSrc == topPred) {
                                predSrc += 8;
                            }
                        }

                    do_pred_apply:
                        block = wq->intraBlockPtr;
                        if (predSrc != 0) {
                            short dc = (short)(block[0] + predSrc[0]);
                            block[0] = dc;
                            predCur[0] = dc;
                            predCur[8] = dc;
                            if (predDir == 1) {
                                short v;
                                v = (short)(predSrc[1] + block[1]);
                                block[1] = v;
                                predCur[1] = v;
                                v = (short)(predSrc[2] + block[2]);
                                block[2] = v;
                                predCur[2] = v;
                                v = (short)(predSrc[3] + block[3]);
                                block[3] = v;
                                predCur[3] = v;
                                v = (short)(predSrc[4] + block[4]);
                                block[4] = v;
                                predCur[4] = v;
                                v = (short)(predSrc[5] + block[5]);
                                block[5] = v;
                                predCur[5] = v;
                                v = (short)(predSrc[6] + block[6]);
                                block[6] = v;
                                predCur[6] = v;
                                v = (short)(predSrc[7] + block[7]);
                                block[7] = v;
                                predCur[7] = v;
                                predCur[9] = block[8];
                                predCur[10] = block[16];
                                predCur[11] = block[24];
                                predCur[12] = block[32];
                                predCur[13] = block[40];
                                predCur[14] = block[48];
                                predCur[15] = block[56];
                            } else if (predDir == 8) {
                                short v;
                                predCur[1] = block[1];
                                *(int *)&predCur[2] = *(int *)&block[2];
                                *(unsigned __int64 *)&predCur[4] = *(unsigned __int64 *)&block[4];
                                v = (short)(predSrc[1] + block[8]);
                                block[8] = v;
                                predCur[9] = v;
                                v = (short)(predSrc[2] + block[16]);
                                block[16] = v;
                                predCur[10] = v;
                                v = (short)(predSrc[3] + block[24]);
                                block[24] = v;
                                predCur[11] = v;
                                v = (short)(predSrc[4] + block[32]);
                                block[32] = v;
                                predCur[12] = v;
                                v = (short)(predSrc[5] + block[40]);
                                block[40] = v;
                                predCur[13] = v;
                                v = (short)(predSrc[6] + block[48]);
                                block[48] = v;
                                predCur[14] = v;
                                v = (short)(predSrc[7] + block[56]);
                                block[56] = v;
                                predCur[15] = v;
                            } else {
                                predCur[1] = block[1];
                                *(int *)&predCur[2] = *(int *)&block[2];
                                *(unsigned __int64 *)&predCur[4] = *(unsigned __int64 *)&block[4];
                                predCur[9] = block[8];
                                predCur[10] = block[16];
                                predCur[11] = block[24];
                                predCur[12] = block[32];
                                predCur[13] = block[40];
                                predCur[14] = block[48];
                                predCur[15] = block[56];
                            }
                        } else {
                            predCur[0] = block[0];
                            predCur[8] = block[0];
                            predCur[1] = block[1];
                            *(int *)&predCur[2] = *(int *)&block[2];
                            *(unsigned __int64 *)&predCur[4] = *(unsigned __int64 *)&block[4];
                            predCur[9] = block[8];
                            predCur[10] = block[16];
                            predCur[11] = block[24];
                            predCur[12] = block[32];
                            predCur[13] = block[40];
                            predCur[14] = block[48];
                            predCur[15] = block[56];
                        }
                    }

                    cbp >>= 1;
                }

                mb->skip = 0;
                ctx->mbMeta[wq->mbIdx] =
                    ((((unsigned __int64)mb->quant << 8) | (unsigned __int64)mb->cbp) << 48);
            } else {
                int ttmbMode = ctx->ttmbMode;
                int blkType = ctx->frameTtBlk;
                int ttmbFlag = mb->ttmbFlag;
                int ttmbSub = mb->ttmbSub;
                unsigned char cbp = mb->cbp;
                unsigned __int64 ttInfo = 0;
                void **acTbl;
                int blk;

                if (ttmbMode != 0) {
                    blkType = mb->ttmbType;
                }
                if (ctx->hasAcSwitch != 0) {
                    acTbl = ctx->acInterTables + mb->acTableIdx;
                } else {
                    acTbl = ctx->defaultAcInter;
                }

                for (blk = 0; blk < 6; blk++) {
                    if ((cbp & 1) != 0) {
                        if (ttmbMode == 0 && ttmbFlag != 0) {
                            int ttSym = GetHuffmanConst(ctx->readerPtr, ctx->ttblkHuff, 6);
                            if (ctx->readerPtr->error != 0) {
                                return 1;
                            }
                            blkType = ctx->ttblkType[ttSym];
                            ttmbSub = ctx->ttblkSub[ttSym];
                        }
                        if (blkType == 0) {
                            int rc = fn_830D8E88(ctx, *acTbl, ctx->subBlkRunType[0], wq->coeffPtr);
                            if (rc == -1) {
                                *wq->runPtr = 0;
                                return -1;
                            }
                            ttInfo |= 1;
                            wq->coeffPtr += (rc & 0x7f) << 1;
                            *wq->runPtr = (unsigned char)rc;
                            wq->runPtr++;
                        } else {
                            int subPat;
                            int count;
                            int i;
                            int runType;
                            unsigned char *cPtr;
                            unsigned char *rPtr;
                            if (blkType <= 2) {
                                if ((ttmbFlag | ttmbMode) != 0) {
                                    subPat = ttmbSub;
                                } else if (GetBit(ctx->readerPtr) == 1) {
                                    subPat = (int)GetBit(ctx->readerPtr) + 1;
                                } else {
                                    subPat = 3;
                                }
                            } else {
                                int patSym = GetHuffmanConst(ctx->readerPtr, ctx->subblkpatHuff, 6);
                                if (ctx->readerPtr->error != 0) {
                                    return 1;
                                }
                                subPat = patSym + 1;
                            }
                            ttInfo |= (unsigned __int64)(int)((blkType << 4) | subPat);
                            count = ctx->subBlkCount[subPat];
                            if (count == 0) {
                                return 1;
                            }
                            cPtr = wq->coeffPtr;
                            rPtr = wq->runPtr;
                            runType = ctx->subBlkRunType[blkType];
                            for (i = 0; i < count; i++) {
                                int rc = fn_830D8E88(ctx, *acTbl, runType, cPtr);
                                if (rc == -1) {
                                    rPtr[i] = 0;
                                } else {
                                    rPtr[i] = (unsigned char)rc;
                                    cPtr += (rc & 0x7f) << 1;
                                }
                            }
                            if ((int)cPtr == -1) {
                                return 1;
                            }
                            wq->coeffPtr = cPtr;
                            wq->runPtr += count;
                        }
                        ttmbMode = 0;
                    }
                    cbp >>= 1;
                    ttInfo <<= 8;
                }

                {
                    unsigned char hi0 = (unsigned char)((((mb->mvMode >> 2) & 1) << 7) | mb->quant);
                    unsigned char hi1 = (unsigned char)((mb->mvMode << 6) | mb->cbp);
                    ctx->mbMeta[wq->mbIdx] =
                        (((unsigned __int64)hi0 << 56) | ((unsigned __int64)hi1 << 48)) | (ttInfo >> 8);
                }
            }

            wq->f_00 += 2;
            mb++;
            wq->mbIdx++;
            mbCount++;
            wq->f_12 += 2;
            wq->f_08 += 16;
            wq->f_0c += 8;
        }

        wq->f_10 += 2;
        wq->f_00 += ctx->widthBlocks;
        rowOffsetY += ctx->strideY << 4;
        rowOffsetC += ctx->strideC << 3;
    }

    decoder->intraCount = (int)(wq->intraPosPtr - decoder->intraPosBuf);
    *wq->intraPosPtr = 0xffffffffu;
    decoder->reader->cache = ctx->reader.cache;
    decoder->reader->available = ctx->reader.available;
    decoder->reader->cur = ctx->reader.cur;
    decoder->reader->end = ctx->reader.end;
    decoder->reader->error = ctx->reader.error;
    decoder->reader->f_18 = ctx->reader.f_18;
    decoder->reader->f_1c = ctx->reader.f_1c;
    decoder->reader->f_20 = ctx->reader.f_20;
    decoder->reader->f_24 = ctx->reader.f_24;
    decoder->reader->f_28 = ctx->reader.f_28;
    decoder->reader->f_2c = ctx->reader.f_2c;
    decoder->reader->f_30 = ctx->reader.f_30;
    return 0;
}
