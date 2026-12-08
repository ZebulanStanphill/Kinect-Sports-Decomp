typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

void __dcbt(int offset, const void *base);
void __dcbz128(int offset, void *base);
__vector4 __vaddshs(__vector4 a, __vector4 b);
void *memset(void *, int, unsigned int);
int abs(int);
#pragma intrinsic(abs)

typedef struct Reader_830CBDA8 {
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
} Reader_830CBDA8;

typedef struct HuffTable_830CBDA8 {
    short *table;
    int f_04;
    unsigned char bits;
} HuffTable_830CBDA8;

typedef struct QuantInfo_830CBDA8 {
    int f_00[4];
    int dcStep;
} QuantInfo_830CBDA8;

typedef struct MbInfo_830CBDA8 {
    unsigned int skip : 1;
    unsigned int noCbp : 1;
    unsigned int f_b2 : 1;
    unsigned int ttmbFlag : 1;
    unsigned int f_b4 : 1;
    unsigned int ttmbType : 3;
    unsigned int acTableIdx : 2;
    unsigned int ttmbSub : 2;
    unsigned int f_b12 : 2;
    unsigned int isInter : 1;
    unsigned int f_b15 : 1;
    unsigned int borderMask : 4;
    unsigned int f_b20 : 1;
    unsigned int mbType : 3;
    unsigned int mvMode : 3;
    unsigned int acPred : 2;
    unsigned int f_b29 : 3;
    unsigned char quant;
    unsigned char cbp;
    unsigned char pad_06[2];
    unsigned char blkZero[6];
    unsigned char pad_0e[10];
} MbInfo_830CBDA8;

typedef struct SliceCtx_830CBDA8 {
    Reader_830CBDA8 *readerPtr;
    unsigned char pad_04[0x14];
    unsigned char frameQuant;
    unsigned char f_19;
    unsigned char rawSkip;
    unsigned char hasDquant;
    unsigned char hasAcSwitch;
    unsigned char ttmbMode;
    unsigned char f_1e;
    unsigned char f_1f;
    unsigned char f_20;
    unsigned char f_21;
    unsigned char pad_22[2];
    unsigned short blkOffset[4];
    unsigned char pad_2c[6];
    unsigned short widthBlocks;
    unsigned short heightBlocks;
    unsigned char pad_36[0x32];
    Reader_830CBDA8 reader;
    unsigned char pad_a0[0xb0];
    HuffTable_830CBDA8 *mvHuff;
    HuffTable_830CBDA8 *mvBp4Huff;
    HuffTable_830CBDA8 *mvBp2Huff;
    int *mvBuf;
    unsigned char pad_160[8];
    HuffTable_830CBDA8 *ttmbHuff;
    unsigned char pad_16c[0x18];
    QuantInfo_830CBDA8 *quantInfo;
    unsigned char pad_188[0xc];
    void *defaultAcInter[3];
    void *defaultAcIntra[3];
    unsigned char pad_1ac[4];
    short *predY;
    short *predChroma[2];
    unsigned char pad_1bc[0x30c];
    HuffTable_830CBDA8 *dcHuffY;
    HuffTable_830CBDA8 *dcHuffC;
    unsigned char pad_4d0[4];
    HuffTable_830CBDA8 *cbpIntraHuff;
    HuffTable_830CBDA8 *cbpInterHuff;
    unsigned char dquantBase;
    unsigned char dquantMask;
    unsigned char dquantAlt;
    unsigned char pad_4df[2];
    unsigned char dquantDiff;
    unsigned char dquantBinary;
    unsigned char sliceStarted;
    unsigned char f_4e4;
    unsigned char pad_4e5[0xb];
    unsigned char *cbpTable;
    void *acCtxTable[9];
    int *sliceStart;
    unsigned char pad_51c[4];
    unsigned __int64 *mbMeta;
    unsigned char pad_524[0x48];
    HuffTable_830CBDA8 *mbModeHuff;
    int mbModeFlag;
    unsigned char pad_574[0x12c];
    int rawDirect;
    int bMvMode0;
    int bMvMode1;
} SliceCtx_830CBDA8;

typedef struct WorkQueue_830CBDA8 {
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
} WorkQueue_830CBDA8;

typedef struct Decoder_830CBDA8 {
    unsigned char pad_00[0x54];
    Reader_830CBDA8 *reader;
    unsigned char pad_58[0xb8];
    MbInfo_830CBDA8 *mbArray;
    unsigned char pad_114[0xe80];
    int hasFieldPic;
    unsigned char pad_f98[0x461c];
    int hasSlices;
    unsigned char pad_55b8[0x140];
    unsigned char *coeffBuf;
    short *intraBlockBuf;
    unsigned char pad_5700[4];
    unsigned char *runBuf;
    unsigned int *intraPosBuf;
    unsigned char pad_570c[0x59a8];
    int intraCount;
} Decoder_830CBDA8;

extern int lbl_820FDD78[64];

static const unsigned int kTtmbType[16] = {0, 1, 1, 1, 2, 2, 2, 4, 0, 1, 1, 1, 2, 2, 2, 4};
static const signed char kMbModeTable[24] = {48, 56, 16, 32, 40, 34, 42, 10, 33, 41, 1, 35,
                                             43, 11, 4,  0,  4,  20, 0,  8,  16, 24, 9, 25};
static const unsigned int kTtmbSub[16] = {0, 1, 2, 3, 1, 2, 3, 0, 0, 1, 2, 3, 1, 2, 3, 0};

extern void fn_82C4E5E8(Reader_830CBDA8 *);
extern unsigned int fn_82C4E3B0(Reader_830CBDA8 *);
extern void fn_82C4E470(Reader_830CBDA8 *, int);
extern int fn_82CA5860(Decoder_830CBDA8 *, int);
extern int fn_82CA5C50(Decoder_830CBDA8 *, int);
extern int fn_830D9228(SliceCtx_830CBDA8 *, void *, short *, void *);
extern int fn_830C6D68(SliceCtx_830CBDA8 *, HuffTable_830CBDA8 *);
extern int fn_830C6850(SliceCtx_830CBDA8 *, MbInfo_830CBDA8 *, WorkQueue_830CBDA8 *);

static __forceinline unsigned int GetBit(Reader_830CBDA8 *r)
{
    unsigned __int64 cache = r->cache;
    unsigned int bit = (unsigned int)(cache >> 63);
    r->cache = cache << 1;
    if (--r->available < 0) {
        fn_82C4E5E8(r);
    }
    return bit;
}

static __forceinline unsigned int ReadBits(Reader_830CBDA8 *r, unsigned int n)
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

static __forceinline void SkipBit1(Reader_830CBDA8 *r)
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

static __forceinline int GetHuffmanVar(Reader_830CBDA8 *r, HuffTable_830CBDA8 *h)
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

static __forceinline void ParseMbQuant(SliceCtx_830CBDA8 *ctx, MbInfo_830CBDA8 *mb)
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

int fn_830CBDA8(Decoder_830CBDA8 *decoder, SliceCtx_830CBDA8 *ctx, WorkQueue_830CBDA8 *wq)
{
    MbInfo_830CBDA8 *mb = decoder->mbArray;
    unsigned int mbWidth;
    unsigned int mbHeight;
    unsigned int mbY;
    unsigned int mbX;
    int rc = 0;

    wq->coeffPtr = decoder->coeffBuf;
    wq->runPtr = decoder->runBuf;
    wq->intraBlockPtr = decoder->intraBlockBuf;
    wq->intraPosPtr = decoder->intraPosBuf;
    mbWidth = ctx->widthBlocks >> 1;
    mbHeight = ctx->heightBlocks >> 1;
    wq->mbIdx = 0;
    wq->f_00 = 0;
    wq->f_10 = 0;

    memset(ctx->mvBuf, 0, mbHeight * mbWidth * 16);

    for (mbY = 0; mbY < mbHeight; mbY++) {
        int canPredRow;
        wq->f_12 = 0;

        if (decoder->hasSlices != 0 && ctx->sliceStart[mbY] != 0) {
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
            rc = fn_82CA5860(decoder, (int)mbY);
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

        if (decoder->hasFieldPic != 0) {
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
            rc = fn_82CA5C50(decoder, (int)mbY);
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
            if (rc != 0) {
                return rc;
            }
        }

        canPredRow = (ctx->sliceStart[mbY] | ((((int)-((int)mbY)) >> 31) + 1)) - 1;

        for (mbX = 0; mbX < mbWidth; mbX++) {
            int hasMv;
            int hasCbp;

            __dcbt(0x80, ctx->readerPtr->cur);

            mb->acPred = 0;
            mb->isInter = 1;
            mb->f_b15 = 0;
            mb->ttmbFlag = 0;
            mb->quant = ctx->frameQuant;

            if (ctx->rawSkip == 0) {
                mb->skip = GetBit(ctx->readerPtr);
            }

            mb->f_b20 = 0;
            if (mb->skip == 1) {
                mb->mbType = 0;
                mb->f_b15 = 0;
                hasMv = 0;
                hasCbp = 0;
            } else {
                int sym = GetHuffmanVar(ctx->readerPtr, ctx->mbModeHuff);
                signed char modeByte;
                unsigned int flags;
                if (sym < 0 || sym > 14) {
                    return 1;
                }
                if (ctx->mbModeFlag == 1 && sym == 8) {
                    sym = 14;
                }
                modeByte = kMbModeTable[sym];
                flags = *(unsigned int *)mb & ~0x10700u;
                flags |=
                    (((unsigned int)(signed char)((modeByte & 8) >> 3) << 8) | ((unsigned int)modeByte & 7))
                    << 8;
                *(unsigned int *)mb = flags;
                hasMv = (modeByte >> 4) & 1;
                hasCbp = (modeByte >> 5) & 1;
            }

            if (mb->mbType == 4) {
                int cbpIdx;
                QuantInfo_830CBDA8 *qInfo;
                int cbp;
                unsigned __int64 ttInfo;
                int blk;

                mb->f_b20 = ctx->f_21;
                mb->isInter = 0;
                mb->f_b15 = ReadBits(ctx->readerPtr, 1);

                if (ReadBits(ctx->readerPtr, 1) != 0) {
                    cbpIdx = GetHuffmanVar(ctx->readerPtr, ctx->cbpIntraHuff) + 1;
                    if (cbpIdx < 0 || cbpIdx > 63) {
                        goto intra_blocks;
                    }
                } else {
                    cbpIdx = 0;
                }

                if (ctx->readerPtr->error != 0) {
                    goto intra_blocks;
                }

                mb->cbp = ctx->cbpTable[cbpIdx];
                mb->acPred = GetBit(ctx->readerPtr);

                if (ctx->hasDquant != 0) {
                    ParseMbQuant(ctx, mb);
                }

            intra_blocks:
                qInfo = &ctx->quantInfo[mb->quant];
                cbp = mb->cbp;
                ttInfo = 0;

                for (blk = 0; blk < 6; blk++) {
                    int widthB = ctx->widthBlocks;
                    int mbStride = widthB >> 1;
                    int hasTop = 0;
                    int hasLeft = 0;
                    int hasDiag = 0;
                    int predRowLen;
                    short *predCur;
                    void **acTbl;
                    HuffTable_830CBDA8 *dcHuff;
                    int acPred = mb->acPred;
                    int dcStep = qInfo->dcStep;
                    short *leftPred;
                    short *topPred;
                    short *predSrc = 0;
                    int predDir = 0;
                    short predBuf[16];
                    short *block;
                    unsigned int dcDiff;
                    int dcVal = 0;
                    void *acCtx;
                    int hasAc;

                    if ((blk >> 2) == 0) {
                        int subX = blk & 1;
                        int subY = blk >> 1;
                        acTbl = ctx->defaultAcIntra;
                        if (mbX != 0) {
                            hasLeft = !mb[-1].isInter;
                        }
                        hasLeft += subX;
                        if (-canPredRow != 0) {
                            hasTop = !mb[-mbStride].isInter;
                        }
                        hasTop += subY;
                        if (hasLeft != 0 && hasTop != 0) {
                            hasDiag = !mb[(subY - 1) * mbStride + subX - 1].isInter;
                        }
                        predCur = ctx->predY + ((((int)mbY * 2 + subY) * widthB + (int)mbX * 2 + subX) << 4);
                        dcHuff = ctx->dcHuffY;
                        predRowLen = widthB;
                    } else {
                        acTbl = ctx->defaultAcInter;
                        dcHuff = ctx->dcHuffC;
                        if (mbX != 0) {
                            hasLeft = !mb[-1].isInter;
                        }
                        hasTop = -canPredRow;
                        if (hasTop != 0) {
                            hasTop = (hasTop & ~mb[-mbStride].isInter) & 1;
                        }
                        if (hasLeft != 0 && hasTop != 0) {
                            hasDiag = !mb[-mbStride - 1].isInter;
                        }
                        predCur = ctx->predChroma[blk - 4] + ((mbStride * (int)mbY + (int)mbX) << 4);
                        predRowLen = mbStride;
                    }

                    leftPred = predCur - 8;
                    topPred = predCur - (predRowLen << 4);

                    if (hasLeft != 0) {
                        if (hasTop != 0) {
                            int diagVal = hasDiag ? (int)topPred[-16] : 0;
                            int topVal = topPred[0];
                            int leftVal = leftPred[0];
                            int dLeft;
                            int dTop;
                            if (ctx->hasDquant != 0) {
                                if (blk == 0 || blk == 4 || blk == 5) {
                                    int curDcScale = lbl_820FDD78[ctx->quantInfo[mb->quant].dcStep & 0x3f];
                                    int sDiag = ctx->quantInfo[mb[-mbStride - 1].quant].dcStep;
                                    int sTop = ctx->quantInfo[mb[-mbStride].quant].dcStep;
                                    int sLeft = ctx->quantInfo[mb[-1].quant].dcStep;
                                    diagVal = ((sDiag * diagVal) * curDcScale + 0x20000) >> 18;
                                    topVal = ((sTop * topVal) * curDcScale + 0x20000) >> 18;
                                    leftVal = ((sLeft * leftVal) * curDcScale + 0x20000) >> 18;
                                } else if (blk == 1) {
                                    int curDcScale = lbl_820FDD78[ctx->quantInfo[mb->quant].dcStep & 0x3f];
                                    int sTop = ctx->quantInfo[mb[-mbStride].quant].dcStep;
                                    diagVal = ((sTop * diagVal) * curDcScale + 0x20000) >> 18;
                                    topVal = ((sTop * topVal) * curDcScale + 0x20000) >> 18;
                                } else if (blk == 2) {
                                    int curDcScale = lbl_820FDD78[ctx->quantInfo[mb->quant].dcStep & 0x3f];
                                    int sLeft = ctx->quantInfo[mb[-1].quant].dcStep;
                                    diagVal = ((sLeft * diagVal) * curDcScale + 0x20000) >> 18;
                                    leftVal = ((sLeft * leftVal) * curDcScale + 0x20000) >> 18;
                                }
                            }
                            dLeft = abs(diagVal - leftVal);
                            dTop = abs(diagVal - topVal);
                            if (dLeft < dTop) {
                                predDir = 1;
                                predSrc = topPred;
                            } else {
                                predSrc = leftPred;
                                predDir = 8;
                            }
                        } else {
                            predSrc = leftPred;
                            predDir = 8;
                        }
                    } else if (hasTop != 0) {
                        predDir = 1;
                        predSrc = topPred;
                    }

                    if (predSrc != 0 && ctx->hasDquant != 0) {
                        int k;
                        if (predSrc == leftPred) {
                            if (blk == 0 || blk == 2 || blk == 4 || blk == 5) {
                                int qLeft = mb[-1].quant;
                                int dcScale = lbl_820FDD78[ctx->quantInfo[mb->quant].dcStep & 0x3f];
                                int acScale = lbl_820FDD78[mb->quant & 0x3f];
                                predBuf[0] =
                                    (short)((dcScale * (ctx->quantInfo[qLeft].dcStep * (int)predSrc[0]) +
                                             0x20000) >>
                                            18);
                                for (k = 1; k < 16; k += 5) {
                                    predBuf[k] =
                                        (short)((((int)predSrc[k] * qLeft) * acScale + 0x20000) >> 18);
                                    predBuf[k + 1] =
                                        (short)((((int)predSrc[k + 1] * qLeft) * acScale + 0x20000) >> 18);
                                    predBuf[k + 2] =
                                        (short)((((int)predSrc[k + 2] * qLeft) * acScale + 0x20000) >> 18);
                                    predBuf[k + 3] =
                                        (short)((((int)predSrc[k + 3] * qLeft) * acScale + 0x20000) >> 18);
                                    predBuf[k + 4] =
                                        (short)((((int)predSrc[k + 4] * qLeft) * acScale + 0x20000) >> 18);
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
                                int qTop = mb[-mbStride].quant;
                                int qTopAc = mb[-(ctx->widthBlocks >> 1)].quant;
                                int dcScale = lbl_820FDD78[ctx->quantInfo[mb->quant].dcStep & 0x3f];
                                int acScale = lbl_820FDD78[mb->quant & 0x3f];
                                predBuf[0] =
                                    (short)((dcScale * (ctx->quantInfo[qTop].dcStep * (int)predSrc[0]) +
                                             0x20000) >>
                                            18);
                                for (k = 1; k < 16; k += 5) {
                                    predBuf[k] =
                                        (short)(((int)predSrc[k] * (acScale * qTopAc) + 0x20000) >> 18);
                                    predBuf[k + 1] =
                                        (short)(((int)predSrc[k + 1] * (acScale * qTopAc) + 0x20000) >> 18);
                                    predBuf[k + 2] =
                                        (short)(((int)predSrc[k + 2] * (acScale * qTopAc) + 0x20000) >> 18);
                                    predBuf[k + 3] =
                                        (short)(((int)predSrc[k + 3] * (acScale * qTopAc) + 0x20000) >> 18);
                                    predBuf[k + 4] =
                                        (short)((((int)predSrc[k + 4] * qTopAc) * acScale + 0x20000) >> 18);
                                }
                                predBuf[8] = predBuf[0];
                                predSrc = predBuf;
                            } else {
                                for (k = 0; k < 16; k++) {
                                    predBuf[k] = predSrc[k];
                                }
                                predSrc = predBuf;
                            }
                        }
                    }

                    wq->intraBlockPtr -= 64;
                    block = wq->intraBlockPtr;
                    __dcbz128(0, block);
                    __dcbt(0, block);
                    __dcbt(0, predSrc);
                    __dcbt(0, predCur);

                    {
                        Reader_830CBDA8 *r = ctx->readerPtr;
                        dcDiff = (unsigned int)GetHuffmanVar(r, dcHuff) & 0xffff;
                        if (dcDiff != 0x77) {
                            if (dcDiff == 0) {
                                goto store_dc_p;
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
                store_dc_p:
                    block[0] = (short)dcVal;
                    if (ctx->readerPtr->error != 0) {
                        return 1;
                    }

                    if (acPred == 0) {
                        acCtx = ctx->acCtxTable[0];
                        predDir = 0;
                    } else {
                        acCtx = ctx->acCtxTable[predDir];
                        if (ctx->f_4e4 != 0 && predDir != 0) {
                            if (predDir != 8) {
                                predDir = 8;
                            } else {
                                predDir = 1;
                            }
                        }
                    }

                    hasAc = cbp & 1;
                    if (hasAc != 0) {
                        if (fn_830D9228(ctx, *acTbl, block, acCtx) < 0) {
                            return 1;
                        }
                    }

                    if (predSrc != 0) {
                        if (predDir != 1) {
                            if (predDir != 8) {
                                block[0] = (short)(predSrc[0] + block[0]);
                            } else {
                                block[0] = (short)(predSrc[0] + block[0]);
                                block[8] = (short)(predSrc[1] + block[8]);
                                block[16] = (short)(predSrc[2] + block[16]);
                                block[24] = (short)(predSrc[3] + block[24]);
                                block[32] = (short)(predSrc[4] + block[32]);
                                block[40] = (short)(predSrc[5] + block[40]);
                                block[48] = (short)(predSrc[6] + block[48]);
                                block[56] = (short)(predSrc[7] + block[56]);
                            }
                        } else {
                            *(__vector4 *)block = __vaddshs(*(__vector4 *)block, *(__vector4 *)predSrc);
                        }
                    }

                    if (ctx->f_4e4 != 0) {
                        predCur[0] = block[0];
                        predCur[1] = block[8];
                        predCur[2] = block[16];
                        predCur[3] = block[24];
                        predCur[4] = block[32];
                        predCur[5] = block[40];
                        predCur[6] = block[48];
                        predCur[7] = block[56];
                        *(__vector4 *)(predCur + 8) = *(__vector4 *)block;
                    } else {
                        *(__vector4 *)predCur = *(__vector4 *)block;
                        predCur[8] = block[0];
                        predCur[9] = block[8];
                        predCur[10] = block[16];
                        predCur[11] = block[24];
                        predCur[12] = block[32];
                        predCur[13] = block[40];
                        predCur[14] = block[48];
                        predCur[15] = block[56];
                    }

                    mb->blkZero[blk] = 0;
                    ttInfo |= (unsigned __int64)(int)(hasAc | 0x80);
                    cbp >>= 1;
                }

                {
                    unsigned int mbTypeShifted = (*(unsigned int *)mb >> 2) & 0x1c0;
                    unsigned int posX = (unsigned short)wq->f_12 >> 1;
                    unsigned int posY = (unsigned short)wq->f_10 >> 1;
                    rc = 0;
                    *wq->intraPosPtr = (posY << 16) | posX;
                    wq->intraPosPtr++;
                    ctx->mbMeta[wq->mbIdx] =
                        ((((unsigned __int64)mb->quant << 8) | (unsigned char)(mb->cbp | mbTypeShifted))
                         << 48) |
                        (ttInfo >> 8);
                }
            } else {
                int mvBase = wq->f_00;
                int widthB = ctx->widthBlocks;
                int *mvBuf = ctx->mvBuf;
                int cbp;

                if (ctx->rawDirect == 0) {
                    mb->mvMode = ReadBits(ctx->readerPtr, 1);
                }

                if (mb->mvMode == 0) {
                    if (mb->mbType == 2) {
                        switch (ReadBits(ctx->readerPtr, 2)) {
                        case 0:
                            mb->mvMode = ctx->bMvMode0;
                            break;
                        case 1:
                            mb->mvMode = 2 - ctx->bMvMode0;
                            break;
                        case 2:
                            if (ReadBits(ctx->readerPtr, 1) == 0) {
                                mb->mvMode = ctx->bMvMode1;
                            } else {
                                mb->mvMode = 2 - ctx->bMvMode1;
                            }
                            break;
                        case 3:
                            mb->mvMode = 2;
                            break;
                        }
                    } else {
                        if (ReadBits(ctx->readerPtr, 1) == 0) {
                            mb->mvMode = ctx->bMvMode0;
                        } else if (ReadBits(ctx->readerPtr, 1) == 0) {
                            mb->mvMode = ctx->bMvMode1;
                        } else {
                            mb->mvMode = 2;
                        }
                    }
                }

                if (mb->skip != 0) {
                    mb->cbp = 0;
                } else {
                    int cbpIdx;
                    if (hasCbp != 0) {
                        cbpIdx = GetHuffmanVar(ctx->readerPtr, ctx->cbpInterHuff) + 1;
                        if (ctx->readerPtr->error != 0) {
                            return 1;
                        }
                    } else {
                        cbpIdx = 0;
                    }

                    cbp = ctx->cbpTable[cbpIdx];
                    mb->cbp = cbp;

                    if (mb->mvMode != 1) {
                        if (mb->mbType == 0) {
                            if (mb->mvMode != 2) {
                                if (hasMv != 0) {
                                    mvBuf[mvBase] = fn_830C6D68(ctx, ctx->mvHuff);
                                }
                            } else {
                                int bp = GetHuffmanVar(ctx->readerPtr, ctx->mvBp2Huff);
                                if (ctx->readerPtr->error != 0) {
                                    return 1;
                                }
                                if ((bp & 2) != 0) {
                                    mvBuf[mvBase] = fn_830C6D68(ctx, ctx->mvHuff);
                                }
                                if ((bp & 1) != 0) {
                                    mvBuf[mvBase + 1] = fn_830C6D68(ctx, ctx->mvHuff);
                                }
                            }
                        } else if (mb->mvMode != 2) {
                            int bp = GetHuffmanVar(ctx->readerPtr, ctx->mvBp2Huff);
                            if (ctx->readerPtr->error != 0) {
                                return 1;
                            }
                            if ((bp & 2) != 0) {
                                mvBuf[mvBase] = fn_830C6D68(ctx, ctx->mvHuff);
                            }
                            if ((bp & 1) != 0) {
                                mvBuf[mvBase + widthB] = fn_830C6D68(ctx, ctx->mvHuff);
                            }
                        } else {
                            int bp = GetHuffmanVar(ctx->readerPtr, ctx->mvBp4Huff);
                            int i;
                            unsigned short *off;
                            if (ctx->readerPtr->error != 0) {
                                return 1;
                            }
                            off = ctx->blkOffset;
                            for (i = 3; i > -1; i--, off++) {
                                if ((bp & (1 << i)) != 0) {
                                    mvBuf[mvBase + *off] = fn_830C6D68(ctx, ctx->mvHuff);
                                }
                            }
                        }
                    }

                    if (ctx->hasDquant != 0 && cbp != 0) {
                        ParseMbQuant(ctx, mb);
                        if (mb->quant < 1 || mb->quant > 62) {
                            return 1;
                        }
                    }

                    if (ctx->ttmbMode != 0 && cbp != 0) {
                        int ttmb = GetHuffmanVar(ctx->readerPtr, ctx->ttmbHuff);
                        if (ctx->readerPtr->error != 0) {
                            return 1;
                        }
                        mb->ttmbFlag = (ttmb < 8);
                        mb->ttmbType = kTtmbType[ttmb];
                        mb->ttmbSub = kTtmbSub[ttmb];
                        mb->f_b4 = 0;
                    }
                }

                rc = fn_830C6850(ctx, mb, wq);
                if (rc != 0) {
                    return rc;
                }
            }

            mb++;
            wq->mbIdx++;
            wq->f_00 += 2;
            wq->f_12 += 2;
        }

        wq->f_10 += 2;
        wq->f_00 += (int)(mbWidth << 1);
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
    return rc;
}
