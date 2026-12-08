#include <string.h>

extern void __dcbz128(int offset, const void *base);

typedef struct Reader_830D5E68 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int status;             /* 0x14 */
} Reader_830D5E68;

typedef struct HuffTable_830D5E68 {
    short *entries; /* 0x00 */
    int pad04;
    unsigned char bits; /* 0x08 */
} HuffTable_830D5E68;

typedef struct QuantEntry_830D5E68 {
    int pad00[4];
    int dcStep; /* 0x10 */
} QuantEntry_830D5E68; /* size 0x14 */

typedef struct MB_830D5E68 {
    unsigned int pad_b0 : 8;
    unsigned int acTableIdx : 2; /* bits 8..9 */
    unsigned int pad_b10 : 11;
    unsigned int mvMode : 3; /* bits 21..23 */
    unsigned int pad_b24 : 3;
    unsigned int acPred : 2; /* bits 27..28 */
    unsigned int pad_b29 : 3;
    unsigned char mquant; /* 0x04 */
    unsigned char cbp;    /* 0x05 */
} MB_830D5E68;

typedef union BlockRow_830D5E68 {
    short s[8];
    struct {
        short s0;
        short s1;
        int w1;
        unsigned __int64 q1;
    } p;
} BlockRow_830D5E68;

typedef struct State_830D5E68 {
    int mvIdx; /* 0x00 */
    int mbIdx; /* 0x04 */
    int pad08[5];
    BlockRow_830D5E68 *blockBuf; /* 0x1c */
    unsigned int *cmdOut;        /* 0x20 */
} State_830D5E68;

typedef struct Context_830D5E68 {
    Reader_830D5E68 *reader; /* 0x000 */
    unsigned char pad004[0x1b - 0x04];
    unsigned char useScale;  /* 0x01b */
    unsigned char useAcSets; /* 0x01c */
    unsigned char pad01D[0x24 - 0x1d];
    unsigned short blkOff[4]; /* 0x024 */
    unsigned char pad02C[0x32 - 0x2c];
    unsigned short mvStride; /* 0x032 */
    unsigned char pad034[0x15c - 0x34];
    int *yIntraMap;  /* 0x15c */
    int *uvIntraMap; /* 0x160 */
    int pad164[2];
    short uvPredStride[2];            /* 0x16c */
    short yPredStride[4];             /* 0x170 */
    int pad178[3];
    QuantEntry_830D5E68 *quantTable;  /* 0x184 */
    int pad188;
    HuffTable_830D5E68 **chromaAcTbl; /* 0x18c */
    HuffTable_830D5E68 **lumaAcTbl;   /* 0x190 */
    HuffTable_830D5E68 *defChromaAc[3]; /* 0x194 */
    HuffTable_830D5E68 *defLumaAc[1];   /* 0x1a0 */
    BlockRow_830D5E68 *predBufs[6]; /* 0x1a4 ([3]=0x1b0 yPredBuf, [4]=0x1b4 u, [5]=0x1b8 v) */
    unsigned char *zigzagTable;       /* 0x1bc */
    unsigned char pad1C0[0x4c8 - 0x1c0];
    HuffTable_830D5E68 *dcLumaTable;   /* 0x4c8 */
    HuffTable_830D5E68 *dcChromaTable; /* 0x4cc */
    unsigned char pad4D0[0x518 - 0x4d0];
    int *sliceStart;             /* 0x518 */
    int pad51C;
    unsigned __int64 *mbMetaBuf; /* 0x520 */
    int pad524[2];
    unsigned char f_52c;         /* 0x52c */
    unsigned char pad52D[0x6ac - 0x52d];
    short *f_6ac; /* 0x6ac */
    int pad6B0;
    short *f_6b4; /* 0x6b4 */
} Context_830D5E68;

extern const int lbl_820FDD78[64];
extern unsigned int fn_82C4E3B0(Reader_830D5E68 *reader);
extern void fn_82C4E470(Reader_830D5E68 *reader, unsigned int count);
extern void fn_82C4E5E8(Reader_830D5E68 *reader);
extern int fn_830D9228(
    Context_830D5E68 *ctx,
    HuffTable_830D5E68 *table,
    short *blockBuf,
    unsigned char *zigzag
);

static __forceinline int AbsInt(int x)
{
    int xCopy = x;
    return xCopy < 0 ? -xCopy : xCopy;
}

static __forceinline unsigned int ReadBit(Reader_830D5E68 *reader)
{
    unsigned __int64 cache = reader->cache;
    int available = reader->available - 1;
    unsigned int bit = (unsigned int)(cache >> 63);
    reader->cache = cache << 1;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

static __forceinline unsigned int ReadBits(Reader_830D5E68 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    if (remaining > 32) {
        return 0;
    }
    if (remaining == 0) {
        return 0;
    }

    while (remaining > take && take != 0) {
        unsigned int part = (unsigned int)(reader->cache >> (64 - take));
        remaining -= take;
        available -= take;
        reader->available = available;
        value += part << remaining;
        reader->cache <<= take;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->available;
        take = available + 16;
    }

    value += (unsigned int)(reader->cache >> (64 - remaining));
    available -= remaining;
    reader->available = available;
    reader->cache <<= remaining;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

static __forceinline int DecodeVlc(Reader_830D5E68 *reader, HuffTable_830D5E68 *table)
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

int fn_830D5E68(Context_830D5E68 *ctx, MB_830D5E68 *mb, int mbX, int mbY, State_830D5E68 *state)
{
    int mquant = mb->mquant;
    int *uvIntraMap = ctx->uvIntraMap;
    int cbp = mb->cbp;
    int mvStride = ctx->mvStride;
    int mvIdx = state->mvIdx;
    int mbIdx = state->mbIdx;
    int *yIntraMap = ctx->yIntraMap;
    unsigned __int64 *mbMeta;
    QuantEntry_830D5E68 *qEntry = &ctx->quantTable[mquant];
    unsigned char isAcPredOff = (unsigned char)(mb->acPred == 0);
    int predRowOff = -(mbY & 1) & mvStride;
    int hasTop = (ctx->sliceStart[mbY] - 1) & mbY;
    HuffTable_830D5E68 **chromaAcPtr;
    int yRowOff = mvStride * mbY;
    HuffTable_830D5E68 **lumaAcPtr;
    unsigned __int64 packedMeta = 0;
    int blk;
    short scaledPred[16];

    mbMeta = &ctx->mbMetaBuf[mbIdx];

    if (ctx->useAcSets != 0) {
        chromaAcPtr = &ctx->chromaAcTbl[mb->acTableIdx];
        lumaAcPtr = &ctx->lumaAcTbl[mb->acTableIdx];
    } else {
        chromaAcPtr = ctx->defChromaAc;
        lumaAcPtr = ctx->defLumaAc;
    }

    yIntraMap[mvIdx + mvStride + 1] = 0x4000;
    yIntraMap[mvIdx + mvStride] = 0x4000;
    yIntraMap[mvIdx + 1] = 0x4000;
    yIntraMap[mvIdx] = 0x4000;
    uvIntraMap[mbIdx] = 0x4000;

    blk = 0;

    do {
        int *intraPtr;
        BlockRow_830D5E68 *predRow;
        short *predPtr;
        int topStride;
        HuffTable_830D5E68 *dcTable;
        HuffTable_830D5E68 **acTablePtr;
        int bx = mbX;
        int by = hasTop;
        BlockRow_830D5E68 *blkRows;
        short *blkBuf;
        Reader_830D5E68 *reader;
        int dcStep;
        short dcDiff;
        unsigned short sym;
        int isChroma;
        int rowStep;
        short *topPred;
        short *leftPred;
        short *predSrc;
        int predDir;
        int k;

        isChroma = blk >> 2;
        if (isChroma == 0) {
            int off = ctx->blkOff[blk];
            topStride = ctx->yPredStride[((mbY & 1) << 1) | (blk >> 1)];
            dcTable = ctx->dcLumaTable;
            acTablePtr = lumaAcPtr;
            bx += blk & 1;
            intraPtr = &ctx->yIntraMap[(yRowOff + mbX) * 2 + off];
            by += (blk >> 1);
            predRow = ctx->predBufs[3] + ((predRowOff + mbX) * 2 + off) * 2;
        } else {
            intraPtr = &ctx->uvIntraMap[(yRowOff >> 1) + mbX];
            predRow = ctx->predBufs[blk] + ((predRowOff >> 1) + mbX) * 2;
            topStride = ctx->uvPredStride[mbY & 1];
            dcTable = ctx->dcChromaTable;
            acTablePtr = chromaAcPtr;
        }
        predPtr = predRow->s;

        blkRows = state->blockBuf - 8;
        state->blockBuf = blkRows;
        blkBuf = blkRows->s;
        __dcbz128(0, blkBuf);

        reader = ctx->reader;
        dcStep = qEntry->dcStep;
        dcDiff = 0;
        sym = (unsigned short)DecodeVlc(reader, dcTable);

        if (sym != 0x77) {
            if (sym != 0) {
                if (dcStep == 4) {
                    sym = (unsigned short)(sym * 2 + ReadBit(reader) - 1);
                } else if (dcStep == 2) {
                    sym = (unsigned short)(sym * 4 + ReadBits(reader, 2) - 3);
                }
                dcDiff = (short)((1 - (int)ReadBit(reader) * 2) * (short)sym);
            }
        } else {
            int extra = (dcStep <= 4) ? (3 - (dcStep >> 1)) : 0;
            sym = (unsigned short)ReadBits(reader, extra + 8);
            dcDiff = (short)((1 - (int)ReadBit(reader) * 2) * (short)sym);
        }

        blkBuf[0] = dcDiff;
        if (ctx->reader->status != 0) {
            return 1;
        }

        if ((cbp & 1) != 0) {
            HuffTable_830D5E68 *tmp;
            tmp = *acTablePtr;
            if (fn_830D9228(ctx, tmp, blkBuf, ctx->zigzagTable) < 0) {
                return 1;
            }
        }

        predSrc = 0;
        predDir = 1;
        rowStep = ctx->mvStride >> isChroma;
        topPred = 0;
        leftPred = 0;

        if (by != 0 && intraPtr[-rowStep] == 0x4000) {
            topPred = predPtr - topStride * 16;
            predSrc = topPred;
            predDir = 8;
        }

        if (bx != 0 && intraPtr[-1] == 0x4000) {
            leftPred = predPtr - 16;
            predSrc = leftPred;
            predDir = 1;
            if (leftPred != 0 && topPred != 0) {
                int dcC = 0;
                int dcA;
                int dcB;

                if (intraPtr[-(rowStep + 1)] == 0x4000) {
                    dcC = topPred[-8];
                }
                dcA = topPred[8];
                dcB = leftPred[0];

                if (ctx->useScale != 0) {
                    int mbWidth = ctx->mvStride >> 1;
                    if (blk == 0 || blk == 4 || blk == 5) {
                        int qLeft = (int)((unsigned char)(mbMeta[-1] >> 56)) & 0x3f;
                        int qTopLeft = (int)((unsigned char)(mbMeta[-mbWidth - 1] >> 56)) & 0x3f;
                        int qTop = (int)((unsigned char)(mbMeta[-mbWidth] >> 56)) & 0x3f;
                        int curRecip = lbl_820FDD78[ctx->quantTable[mquant].dcStep & 0x3f];
                        dcB = (curRecip * (ctx->quantTable[qLeft].dcStep * dcB) + 0x20000) >> 18;
                        dcC = (curRecip * ctx->quantTable[qTopLeft].dcStep * dcC + 0x20000) >> 18;
                        dcA = (curRecip * ctx->quantTable[qTop].dcStep * dcA + 0x20000) >> 18;
                    } else if (blk == 1) {
                        int qTop = (int)((unsigned char)(mbMeta[-mbWidth] >> 56)) & 0x3f;
                        int curRecip = lbl_820FDD78[ctx->quantTable[mquant].dcStep & 0x3f];
                        int stepTop = ctx->quantTable[qTop].dcStep;
                        dcC = (stepTop * curRecip * dcC + 0x20000) >> 18;
                        dcA = (stepTop * dcA * curRecip + 0x20000) >> 18;
                    } else if (blk == 2) {
                        int qLeft = (int)((unsigned char)(mbMeta[-1] >> 56)) & 0x3f;
                        int curRecip = lbl_820FDD78[ctx->quantTable[mquant].dcStep & 0x3f];
                        int stepLeft = ctx->quantTable[qLeft].dcStep;
                        dcC = (curRecip * stepLeft * dcC + 0x20000) >> 18;
                        dcB = (curRecip * (stepLeft * dcB) + 0x20000) >> 18;
                    }
                }

                if (AbsInt(dcC - dcB) < AbsInt(dcC - dcA)) {
                    predSrc = topPred;
                    predDir = 8;
                }
            }
        }

        if (predSrc != 0) {
            predDir |= -(int)isAcPredOff;
            if (ctx->useScale != 0) {
                if (predSrc == leftPred) {
                    if (blk == 0 || blk == 2 || blk == 4 || blk == 5) {
                        int qNbr = (int)((unsigned char)(mbMeta[-1] >> 56)) & 0x3f;
                        int curRecip = lbl_820FDD78[ctx->quantTable[mquant].dcStep & 0x3f];
                        int qRecip = lbl_820FDD78[mquant & 0x3f];
                        int nbrDcStep = ctx->quantTable[qNbr].dcStep;
                        scaledPred[0] = (short)((curRecip * (nbrDcStep * predSrc[0]) + 0x20000) >> 18);
                        for (k = 1; k < 16; k += 5) {
                            scaledPred[k] = (short)((predSrc[k] * qRecip * qNbr + 0x20000) >> 18);
                            scaledPred[k + 1] =
                                (short)((predSrc[k + 1] * qRecip * qNbr + 0x20000) >> 18);
                            scaledPred[k + 2] =
                                (short)((predSrc[k + 2] * qRecip * qNbr + 0x20000) >> 18);
                            scaledPred[k + 3] =
                                (short)((predSrc[k + 3] * qRecip * qNbr + 0x20000) >> 18);
                            scaledPred[k + 4] =
                                (short)((qRecip * (predSrc[k + 4] * qNbr) + 0x20000) >> 18);
                        }
                        scaledPred[8] = scaledPred[0];
                        predSrc = scaledPred;
                    } else {
                        for (k = 0; k < 16; k++) {
                            scaledPred[k] = predSrc[k];
                        }
                        predSrc = scaledPred;
                    }
                } else {
                    if (blk == 0 || blk == 1 || blk == 4 || blk == 5) {
                        int mbWidth = ctx->mvStride >> 1;
                        int qNbr = (int)((unsigned char)(mbMeta[-mbWidth] >> 56)) & 0x3f;
                        int curRecip = lbl_820FDD78[ctx->quantTable[mquant].dcStep & 0x3f];
                        int qRecip = lbl_820FDD78[mquant & 0x3f];
                        int nbrDcStep = ctx->quantTable[qNbr].dcStep;
                        scaledPred[0] = (short)((curRecip * (nbrDcStep * predSrc[0]) + 0x20000) >> 18);
                        for (k = 1; k < 16; k += 5) {
                            scaledPred[k] = (short)((predSrc[k] * qRecip * qNbr + 0x20000) >> 18);
                            scaledPred[k + 1] =
                                (short)((predSrc[k + 1] * qRecip * qNbr + 0x20000) >> 18);
                            scaledPred[k + 2] =
                                (short)((predSrc[k + 2] * qRecip * qNbr + 0x20000) >> 18);
                            scaledPred[k + 3] =
                                (short)((predSrc[k + 3] * qRecip * qNbr + 0x20000) >> 18);
                            scaledPred[k + 4] =
                                (short)((qRecip * (predSrc[k + 4] * qNbr) + 0x20000) >> 18);
                        }
                        scaledPred[8] = scaledPred[0];
                        predSrc = &scaledPred[8];
                    } else {
                        for (k = 0; k < 16; k++) {
                            scaledPred[k] = predSrc[k];
                        }
                        predSrc = &scaledPred[8];
                    }
                }
            } else {
                if (predSrc == topPred) {
                    predSrc += 8;
                }
            }
        }

        blkRows = state->blockBuf;
        blkBuf = blkRows->s;
        if (predSrc != 0) {
            short dc = (short)(blkBuf[0] + predSrc[0]);
            blkBuf[0] = dc;
            predPtr[0] = dc;
            predPtr[8] = dc;
            if (predDir == 1) {
                predPtr[1] = blkBuf[1] = (short)(predSrc[1] + blkBuf[1]);
                predPtr[2] = blkBuf[2] = (short)(predSrc[2] + blkBuf[2]);
                predPtr[3] = blkBuf[3] = (short)(predSrc[3] + blkBuf[3]);
                predPtr[4] = blkBuf[4] = (short)(predSrc[4] + blkBuf[4]);
                predPtr[5] = blkBuf[5] = (short)(predSrc[5] + blkBuf[5]);
                predPtr[6] = blkBuf[6] = (short)(predSrc[6] + blkBuf[6]);
                predPtr[7] = blkBuf[7] = (short)(predSrc[7] + blkBuf[7]);
                predPtr[9] = blkBuf[8];
                predPtr[10] = blkBuf[16];
                predPtr[11] = blkBuf[24];
                predPtr[12] = blkBuf[32];
                predPtr[13] = blkBuf[40];
                predPtr[14] = blkBuf[48];
                predPtr[15] = blkBuf[56];
            } else if (predDir == 8) {
                predRow->p.s1 = blkRows->p.s1;
                predRow->p.w1 = blkRows->p.w1;
                predRow->p.q1 = blkRows->p.q1;
                predPtr[9] = blkBuf[8] = (short)(predSrc[1] + blkBuf[8]);
                predPtr[10] = blkBuf[16] = (short)(predSrc[2] + blkBuf[16]);
                predPtr[11] = blkBuf[24] = (short)(predSrc[3] + blkBuf[24]);
                predPtr[12] = blkBuf[32] = (short)(predSrc[4] + blkBuf[32]);
                predPtr[13] = blkBuf[40] = (short)(predSrc[5] + blkBuf[40]);
                predPtr[14] = blkBuf[48] = (short)(predSrc[6] + blkBuf[48]);
                predPtr[15] = blkBuf[56] = (short)(predSrc[7] + blkBuf[56]);
            } else {
                goto copy_no_ac_pred;
            }
        } else {
            short blkBufElem = blkBuf[0];
            predPtr[0] = blkBuf[0];
            predPtr[8] = blkBufElem;
        copy_no_ac_pred:
            predRow->p.s1 = blkRows->p.s1;
            predRow->p.w1 = blkRows->p.w1;
            predRow->p.q1 = blkRows->p.q1;
            predPtr[9] = blkBuf[8];
            predPtr[10] = blkBuf[16];
            predPtr[13] = blkBuf[40];
            predPtr[12] = blkBuf[32];
            predPtr[14] = blkBuf[48];
            predPtr[11] = blkBuf[24];
            predPtr[15] = blkBuf[56];
        }

        {
            int cbpBit = cbp & 1;
            packedMeta = (packedMeta | (unsigned __int64)(cbpBit | 0x80)) << 8;
            cbp >>= 1;
            *state->cmdOut = (unsigned int)((((((cbpBit << 3) | blk) << 12) | mbY) << 16) | mbX);
            state->cmdOut++;
        }

        blk++;
    } while (blk < 6);

    {
        unsigned int diff = (int)mb->mvMode - (int)ctx->f_52c;
        short *p6ac = ctx->f_6ac;
        short *p6b4 = ctx->f_6b4;

        ctx->mbMetaBuf[state->mbIdx] = ((((unsigned __int64)mb->mquant << 8) | ((unsigned char)(((((diff ^ -diff) >> 31) + 1) << 6) | mb->cbp))) << 48) | (packedMeta >> 8);
        p6ac[mvIdx + mvStride + 1] = 0x4000;
        p6ac[mvIdx + mvStride] = 0x4000;
        p6ac[mvIdx + 1] = 0x4000;
        p6ac[mvIdx] = 0x4000;
        p6b4[mvIdx + mvStride + 1] = 0x4000;
        p6b4[mvIdx + mvStride] = 0x4000;
        p6b4[mvIdx + 1] = 0x4000;
        p6b4[mvIdx] = 0x4000;
    }

    return 0;
}
