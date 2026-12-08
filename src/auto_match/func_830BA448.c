void __dcbt(int offset, const void *base);
void __dcbz128(int offset, void *base);

typedef union BlockRow_830BA448 {
    short s[8];

    struct {
        short s0;
        short s1;
        int w1;
        unsigned __int64 q1;
    } p;
} BlockRow_830BA448;

typedef struct Reader_830BA448 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int error;              /* 0x14 */
    int refill;             /* 0x18 */
    int f_1c;               /* 0x1c */
    int f_20;               /* 0x20 */
    int f_24;               /* 0x24 */
    int f_28;               /* 0x28 */
    int f_2c;               /* 0x2c */
    int f_30;               /* 0x30 */
} Reader_830BA448;

typedef struct HuffTable_830BA448 {
    short *entries; /* 0x00 */
    int pad04;
    unsigned char bits; /* 0x08 */
} HuffTable_830BA448;

typedef struct QuantEntry_830BA448 {
    int pad00[4];
    int dcStep; /* 0x10 */
} QuantEntry_830BA448;

typedef struct MB_830BA448 {
    unsigned int pad0 : 8;    /* bits 0..7 */
    unsigned int acSet : 2;   /* bits 8..9 (0x00c00000) */
    unsigned int pad10 : 6;   /* bits 10..15 */
    unsigned int dqEdge : 4;  /* bits 16..19 (0x0000f000) */
    unsigned int fieldTx : 1; /* bit 20 (0x00000800) */
    unsigned int pad21 : 6;   /* bits 21..26 */
    unsigned int acPred : 2;  /* bits 27..28 (0x00000018) */
    unsigned int pad29 : 3;   /* bits 29..31 */
    unsigned char qp;         /* 0x04 */
    unsigned char cbp;        /* 0x05 */
    short cbpRaw;             /* 0x06 */
    unsigned char blkZero[6]; /* 0x08..0x0d */
    unsigned char pad0E[10];  /* 0x0e..0x17 */
} MB_830BA448;

typedef struct RowState_830BA448 {
    int f_00;                /* 0x00 */
    int f_04;                /* 0x04 */
    int f_08;                /* 0x08 */
    int f_0c;                /* 0x0c */
    unsigned short f_10;     /* 0x10 */
    unsigned short f_12;     /* 0x12 */
    int f_14;                /* 0x14 */
    int f_18;                /* 0x18 */
    BlockRow_830BA448 *f_1c; /* 0x1c */
    int f_20;                /* 0x20 */
} RowState_830BA448;

typedef struct SliceSave_830BA448 {
    int f_00;
    int f_04;
    BlockRow_830BA448 *f_08;
    int f_0c;
} SliceSave_830BA448;

typedef struct SliceObj_830BA448 {
    Reader_830BA448 *reader; /* 0x000 */
    unsigned char pad004[0x18 - 0x04];
    unsigned char defaultQp; /* 0x018 */
    unsigned char pad019[2];
    unsigned char dquant;   /* 0x01b */
    unsigned char acCoding; /* 0x01c */
    unsigned char pad01D[3];
    unsigned char mvFlag;  /* 0x020 */
    unsigned char flags21; /* 0x021 */
    unsigned short pad022;
    unsigned short mvOff[4]; /* 0x024..0x02b */
    unsigned char pad02C[0x32 - 0x2c];
    unsigned short width2;  /* 0x032 */
    unsigned short height2; /* 0x034 */
    unsigned char pad036[0x4a - 0x36];
    unsigned short strideY;  /* 0x04a */
    unsigned short strideUV; /* 0x04c */
    unsigned char pad04E[0x68 - 0x4e];
    Reader_830BA448 savedReader; /* 0x068..0x09f (8-byte aligned size 0x38) */
    unsigned char pad09C[0x15c - 0xa0];
    int *f_15c; /* 0x15c */
    int *f_160; /* 0x160 */
    unsigned char pad164[0x16c - 0x164];
    short f_16c[2]; /* 0x16c..0x16f */
    short f_170[4]; /* 0x170..0x177 */
    int *f_178;     /* 0x178 */
    unsigned char pad17C[0x184 - 0x17c];
    QuantEntry_830BA448 *qTable; /* 0x184 */
    unsigned char pad188[0x18c - 0x188];
    void **acTablesUV; /* 0x18c */
    void **acTablesY;  /* 0x190 */
    void *defaultAcUV; /* 0x194 */
    unsigned char pad198[0x1a0 - 0x198];
    void *defaultAcY;               /* 0x1a0 */
    BlockRow_830BA448 *predBufs[6]; /* 0x1a4 ([3]=0x1b0 Y, [4]=0x1b4 U, [5]=0x1b8 V) */
    unsigned char pad1BC[0x490 - 0x1bc];
    int profile; /* 0x490 */
    unsigned char pad494[0x4c8 - 0x494];
    HuffTable_830BA448 *dcTableY;  /* 0x4c8 */
    HuffTable_830BA448 *dcTableUV; /* 0x4cc */
    HuffTable_830BA448 *cbpTable;  /* 0x4d0 */
    unsigned char pad4D4[0x4dc - 0x4d4];
    unsigned char pquant;     /* 0x4dc */
    unsigned char dqEdgeMask; /* 0x4dd */
    unsigned char altQp;      /* 0x4de */
    unsigned char pad4DF[2];
    unsigned char halfQp;     /* 0x4e1 */
    unsigned char dqBinary;   /* 0x4e2 */
    unsigned char sliceReset; /* 0x4e3 */
    unsigned char overlap;    /* 0x4e4 */
    unsigned char dcThresh;   /* 0x4e5 */
    unsigned char rawAcPred;  /* 0x4e6 */
    unsigned char rawFieldTx; /* 0x4e7 */
    short defaultPred;        /* 0x4e8 */
    short pad4EA;
    unsigned char *cbpPredLut; /* 0x4ec */
    unsigned char *cbpLut;     /* 0x4f0 */
    int scanTables[8];         /* 0x4f4..0x513 */
    int pad514;
    int *sliceStart; /* 0x518 */
    int f_51c;       /* 0x51c */
    unsigned char pad520[0x558 - 0x520];
    int fieldIdx; /* 0x558 */
    int f_55c;    /* 0x55c */
    unsigned char pad560[0x5c0 - 0x560];
    SliceSave_830BA448 saves[7]; /* 0x5c0..0x62f */
    int pad630;
    int f_634; /* 0x634 (0x18d * 4) */
} SliceObj_830BA448;

typedef struct Decoder_830BA448 {
    unsigned char pad0000[0x10];
    int f_10; /* 0x0010 */
    unsigned char pad0014[0x54 - 0x14];
    Reader_830BA448 *reader; /* 0x0054 */
    unsigned char pad0058[0x110 - 0x58];
    MB_830BA448 *mbs; /* 0x0110 */
    unsigned char pad0114[0x120 - 0x114];
    int f_120; /* 0x0120 */
    unsigned char pad0124[0x79c - 0x124];
    int f_79c; /* 0x079c */
    unsigned char pad07A0[0xf94 - 0x7a0];
    int f_f94; /* 0x0f94 */
    unsigned char pad0F98[0x55b4 - 0xf98];
    int f_55b4; /* 0x55b4 */
    unsigned char pad55B8[0x55d8 - 0x55b8];
    int f_55d8; /* 0x55d8 */
    unsigned char pad55DC[0x56f8 - 0x55dc];
    int f_56f8; /* 0x56f8 */
    unsigned char pad56FC[0x5704 - 0x56fc];
    int f_5704; /* 0x5704 */
    int f_5708; /* 0x5708 */
    unsigned char pad570C[0xb0cc - 0x570c];
    int f_b0cc; /* 0xb0cc */
} Decoder_830BA448;

extern unsigned int fn_82C4E3B0(Reader_830BA448 *reader);
extern void fn_82C4E470(Reader_830BA448 *reader, unsigned int count);
extern void fn_82C4E5E8(Reader_830BA448 *reader);
extern int fn_82CA5860(Decoder_830BA448 *decoder, unsigned int row);
extern int fn_82CA5C50(Decoder_830BA448 *decoder, unsigned int row);
extern void fn_830CEA08(SliceObj_830BA448 *slice, unsigned int row);
extern int fn_830D9228(SliceObj_830BA448 *slice, void *acTable, short *block, int scanTable);
extern const int lbl_820FDD78[64];

static __forceinline unsigned int ReadBit1(Reader_830BA448 *reader)
{
    unsigned __int64 bits = reader->cache;
    unsigned int bit = (unsigned int)(bits >> 63);
    int available = reader->available;

    reader->cache = bits << 1;
    available--;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

static __forceinline unsigned int ReadBits(Reader_830BA448 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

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

    available -= remaining;
    reader->available = available;
    value += (unsigned int)(reader->cache >> (64 - remaining));
    reader->cache <<= remaining;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

static __forceinline unsigned int ReadBitsChecked(Reader_830BA448 *reader, unsigned int remaining)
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

    available -= remaining;
    reader->available = available;
    value += (unsigned int)(reader->cache >> (64 - remaining));
    reader->cache <<= remaining;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

static __forceinline int DecodeVlc(Reader_830BA448 *reader, HuffTable_830BA448 *table)
{
    short *entries;
    unsigned __int64 bits;
    int entry;

    if (table == 0) {
        reader->error = 3;
        return 0;
    }

    entries = table->entries;
    bits = reader->cache;
    entry = entries[(unsigned int)(bits >> (64u - table->bits))];
    if (entry >= 0) {
        unsigned int len = entry & 0xf;
        int avail = reader->available;
        reader->cache = bits << len;
        reader->available = avail - len;
        if (avail < (int)len) {
            do {
                unsigned char *p = reader->cur;
                if (p < reader->end - 4) {
                    unsigned __int64 v = p[0];
                    v = (v << 8) + p[1];
                    v = (v << 8) + p[2];
                    v = (v << 8) + p[3];
                    v = (v << 8) + p[4];
                    v = (v << 8) + p[5];
                    avail = reader->available;
                    reader->cache += v << -avail;
                    reader->cur = p + 6;
                    reader->available = avail + 48;
                    break;
                }
            } while (fn_82C4E3B0(reader) == 1);
        }
        entry >>= 4;
    } else {
        fn_82C4E470(reader, table->bits);
        do {
            entry += (unsigned int)(reader->cache >> 63);
            fn_82C4E470(reader, 1);
            entry = entries[entry + 0x8000];
        } while (entry < 0);
    }
    return entry;
}

static __forceinline int AbsVal(int x)
{
    int mask = x >> 31;
    return (x ^ mask) - mask;
}

static __forceinline void LoadReaderFromSlice(Decoder_830BA448 *decoder, SliceObj_830BA448 *slice)
{
    decoder->reader->cache = slice->savedReader.cache;
    decoder->reader->available = slice->savedReader.available;
    decoder->reader->cur = slice->savedReader.cur;
    decoder->reader->end = slice->savedReader.end;
    decoder->reader->error = slice->savedReader.error;
    decoder->reader->refill = slice->savedReader.refill;
    decoder->reader->f_1c = slice->savedReader.f_1c;
    decoder->reader->f_20 = slice->savedReader.f_20;
    decoder->reader->f_24 = slice->savedReader.f_24;
    decoder->reader->f_28 = slice->savedReader.f_28;
    decoder->reader->f_2c = slice->savedReader.f_2c;
    decoder->reader->f_30 = slice->savedReader.f_30;
}

static __forceinline void SaveReaderToSlice(SliceObj_830BA448 *slice, Decoder_830BA448 *decoder)
{
    slice->savedReader.cache = decoder->reader->cache;
    slice->savedReader.available = decoder->reader->available;
    slice->savedReader.cur = decoder->reader->cur;
    slice->savedReader.end = decoder->reader->end;
    slice->savedReader.error = decoder->reader->error;
    slice->savedReader.refill = decoder->reader->refill;
    slice->savedReader.f_1c = decoder->reader->f_1c;
    slice->savedReader.f_20 = decoder->reader->f_20;
    slice->savedReader.f_24 = decoder->reader->f_24;
    slice->savedReader.f_28 = decoder->reader->f_28;
    slice->savedReader.f_2c = decoder->reader->f_2c;
    slice->savedReader.f_30 = decoder->reader->f_30;
}

static __forceinline short *PredictIntraAdvanced(SliceObj_830BA448 *slice, MB_830BA448 *mb, short *predSlot,
                                                 int hasTop, int hasLeft, int topStride, int blk,
                                                 short *predBuf, int *outAcPredDir)
{
    short *topPtr = 0;
    short *leftPtr = 0;
    short *predPtr = 0;
    int acPredDir = 1;

    if (hasTop != 0) {
        topPtr = predSlot - topStride * 16;
        predPtr = topPtr;
        acPredDir = 8;
    }
    if (hasLeft != 0) {
        leftPtr = predSlot - 16;
        acPredDir = 1;
        predPtr = leftPtr;
        if (leftPtr != 0 && topPtr != 0) {
            int dcA = topPtr[-8];
            int dcB = topPtr[8];
            int dcC = leftPtr[0];
            if (slice->dquant != 0) {
                if (blk == 0 || blk == 4 || blk == 5) {
                    unsigned int w = slice->width2 >> 1;
                    QuantEntry_830BA448 *qt = slice->qTable;
                    int inv = lbl_820FDD78[qt[mb->qp].dcStep & 0x3f];
                    dcA = (inv * qt[mb[-(int)w - 1].qp].dcStep * dcA + 0x20000) >> 18;
                    dcC = (inv * qt[mb[-1].qp].dcStep * dcC + 0x20000) >> 18;
                    dcB = (inv * qt[mb[-(int)w].qp].dcStep * dcB + 0x20000) >> 18;
                } else if (blk == 1) {
                    unsigned int w = slice->width2 >> 1;
                    int stepTop = slice->qTable[mb[-(int)w].qp].dcStep;
                    int inv = lbl_820FDD78[slice->qTable[mb->qp].dcStep & 0x3f];
                    dcA = (stepTop * inv * dcA + 0x20000) >> 18;
                    dcB = (stepTop * dcB * inv + 0x20000) >> 18;
                } else if (blk == 2) {
                    int stepLeft = slice->qTable[mb[-1].qp].dcStep;
                    int inv = lbl_820FDD78[slice->qTable[mb->qp].dcStep & 0x3f];
                    dcA = (inv * stepLeft * dcA + 0x20000) >> 18;
                    dcC = (inv * (stepLeft * dcC) + 0x20000) >> 18;
                }
            }
            if (AbsVal(dcA - dcC) < AbsVal(dcA - dcB)) {
                predPtr = topPtr;
                acPredDir = 8;
            }
        }
    }
    if (predPtr != 0) {
        if (mb->acPred == 0) {
            acPredDir = 0;
        }
        if (slice->dquant != 0) {
            if (predPtr == leftPtr) {
                if (blk == 0 || blk == 2 || blk == 4 || blk == 5) {
                    int k;
                    predBuf[0] = (short)((lbl_820FDD78[slice->qTable[mb->qp].dcStep & 0x3f] *
                                              (slice->qTable[mb[-1].qp].dcStep * predPtr[0]) +
                                          0x20000) >>
                                         18);
                    for (k = 1; k < 16; k++) {
                        predBuf[k] =
                            (short)((lbl_820FDD78[mb->qp & 0x3f] * mb[-1].qp * predPtr[k] + 0x20000) >> 18);
                    }
                    predBuf[8] = predBuf[0];
                    predPtr = predBuf;
                } else {
                    int k;
                    for (k = 0; k < 16; k++) {
                        predBuf[k] = predPtr[k];
                    }
                    predPtr = predBuf;
                }
            } else {
                if (blk == 0 || blk == 1 || blk == 4 || blk == 5) {
                    int k;
                    unsigned int w = slice->width2 >> 1;
                    predBuf[0] = (short)((lbl_820FDD78[slice->qTable[mb->qp].dcStep & 0x3f] *
                                              (slice->qTable[mb[-(int)w].qp].dcStep * predPtr[0]) +
                                          0x20000) >>
                                         18);
                    for (k = 1; k < 16; k++) {
                        predBuf[k] =
                            (short)((lbl_820FDD78[mb->qp & 0x3f] * mb[-(int)w].qp * predPtr[k] + 0x20000) >>
                                    18);
                    }
                    predBuf[8] = predBuf[0];
                    predPtr = predBuf + 8;
                } else {
                    int k;
                    for (k = 0; k < 16; k++) {
                        predBuf[k] = predPtr[k];
                    }
                    predPtr = predBuf + 8;
                }
            }
        } else if (predPtr == topPtr) {
            predPtr += 8;
        }
    }
    *outAcPredDir = acPredDir;
    return predPtr;
}

static __forceinline short *PredictIntraSimpleMain(SliceObj_830BA448 *slice, MB_830BA448 *mb, short *predSlot,
                                                   int hasTop, int hasLeft, int topStride, int blk,
                                                   int dcStep, short *predBuf, int *outAcPredDir,
                                                   int *outScanIdx)
{
    short *topPtr = 0;
    short *leftPtr = 0;
    short *predPtr = 0;
    int defaultDc = 0;
    int isTop = 0;
    int acPredDir = 0;
    int ov;
    int scanIdx;

    if ((slice->flags21 & 1) == 0 || slice->pquant < 9) {
        defaultDc = ((dcStep >> 1) + 1024) / dcStep;
    }
    if (hasTop != 0) {
        topPtr = predSlot - topStride * 16;
        predPtr = topPtr;
        isTop = 1;
        acPredDir = 8;
        if (AbsVal(topPtr[0] - defaultDc) < slice->dcThresh) {
            isTop = 0;
            acPredDir = 0;
        }
    }
    if (hasLeft != 0) {
        leftPtr = predSlot - 16;
        isTop = 0;
        acPredDir = 1;
        if (leftPtr != 0) {
            predPtr = leftPtr;
            if (topPtr != 0) {
                int dcA = topPtr[-8];
                int dcB = topPtr[8];
                int dcC = leftPtr[0];
                if (slice->dquant != 0) {
                    if (blk == 0 || blk == 4 || blk == 5) {
                        unsigned int w = slice->width2 >> 1;
                        QuantEntry_830BA448 *qt = slice->qTable;
                        int inv = lbl_820FDD78[qt[mb->qp].dcStep & 0x3f];
                        dcA = (qt[mb[-(int)w - 1].qp].dcStep * dcA * inv + 0x20000) >> 18;
                        dcC = (qt[mb[-1].qp].dcStep * dcC * inv + 0x20000) >> 18;
                        dcB = (qt[mb[-(int)w].qp].dcStep * dcB * inv + 0x20000) >> 18;
                    } else if (blk == 1) {
                        unsigned int w = slice->width2 >> 1;
                        int stepTop = slice->qTable[mb[-(int)w].qp].dcStep;
                        int inv = lbl_820FDD78[slice->qTable[mb->qp].dcStep & 0x3f];
                        dcA = (stepTop * dcA * inv + 0x20000) >> 18;
                        dcB = (stepTop * dcB * inv + 0x20000) >> 18;
                    } else if (blk == 2) {
                        int stepLeft = slice->qTable[mb[-1].qp].dcStep;
                        int inv = lbl_820FDD78[slice->qTable[mb->qp].dcStep & 0x3f];
                        dcA = (stepLeft * dcA * inv + 0x20000) >> 18;
                        dcC = (stepLeft * dcC * inv + 0x20000) >> 18;
                    }
                }
                if (AbsVal(dcA - dcC) < AbsVal(dcA - dcB)) {
                    predPtr = topPtr;
                    isTop = 1;
                    acPredDir = 8;
                }
            }
        } else {
            predPtr = 0;
        }
    }
    if (predPtr != 0) {
        if (slice->dquant != 0) {
            if (predPtr == leftPtr) {
                if (blk == 0 || blk == 2 || blk == 4 || blk == 5) {
                    int k;
                    predBuf[0] = (short)((lbl_820FDD78[slice->qTable[mb->qp].dcStep & 0x3f] *
                                              (slice->qTable[mb[-1].qp].dcStep * predPtr[0]) +
                                          0x20000) >>
                                         18);
                    for (k = 1; k < 16; k++) {
                        predBuf[k] =
                            (short)((lbl_820FDD78[mb->qp & 0x3f] * mb[-1].qp * predPtr[k] + 0x20000) >> 18);
                    }
                    predBuf[8] = predBuf[0];
                    predPtr = predBuf;
                } else {
                    int k;
                    for (k = 0; k < 16; k++) {
                        predBuf[k] = predPtr[k];
                    }
                    predPtr = predBuf;
                }
            } else {
                if (blk == 0 || blk == 1 || blk == 4 || blk == 5) {
                    int k;
                    unsigned int w = slice->width2 >> 1;
                    predBuf[0] = (short)((lbl_820FDD78[slice->qTable[mb->qp].dcStep & 0x3f] *
                                              (slice->qTable[mb[-(int)w].qp].dcStep * predPtr[0]) +
                                          0x20000) >>
                                         18);
                    for (k = 1; k < 16; k++) {
                        predBuf[k] =
                            (short)((lbl_820FDD78[mb->qp & 0x3f] * mb[-(int)w].qp * predPtr[k] + 0x20000) >>
                                    18);
                    }
                    predBuf[8] = predBuf[0];
                    predPtr = predBuf + 8;
                } else {
                    int k;
                    for (k = 0; k < 16; k++) {
                        predBuf[k] = predPtr[k];
                    }
                    predPtr = predBuf + 8;
                }
            }
        } else if (predPtr == topPtr) {
            predPtr += 8;
        }
    } else {
        slice->defaultPred = (short)defaultDc;
        predPtr = &slice->defaultPred;
    }
    ov = slice->overlap;
    if (mb->acPred != 0) {
        if (isTop != ov) {
            scanIdx = (ov == 0) + 1;
        } else {
            scanIdx = (ov != 0) ? 3 : 0;
        }
    } else {
        acPredDir = 0;
        scanIdx = (ov != 0) ? 5 : 4;
    }
    *outAcPredDir = acPredDir;
    *outScanIdx = scanIdx;
    return predPtr;
}

int fn_830BA448(Decoder_830BA448 *decoder, SliceObj_830BA448 *slice, RowState_830BA448 *state, int sliceIdx,
                unsigned int row, unsigned int endRow)
{
    unsigned int mbHeight = slice->height2 >> 1;
    unsigned int mbWidth = slice->width2 >> 1;
    int rc = 0;
    int *mvPtr;
    MB_830BA448 *mb;
    int offY;
    int offUV;
    unsigned int y;

    if (slice->f_178 != 0) {
        mvPtr = slice->f_178 + slice->fieldIdx * slice->height2 * slice->width2;
    } else {
        mvPtr = 0;
    }

    mb = decoder->mbs + slice->fieldIdx * mbHeight * mbWidth;

    if (sliceIdx == 0) {
        if ((slice->flags21 & 1) != 0) {
            int n = (int)(mbHeight * mbWidth);
            int n4 = n * 4;
            int i;
            for (i = 0; i < n4; i++) {
                slice->f_15c[i] = 0x4000;
            }
            for (i = 0; i < n; i++) {
                slice->f_160[i] = 0x4000;
            }
        }
        offY = 0;
        offUV = 0;
        {
            int blkCount = mbHeight * mbWidth * 6;
            int base = decoder->f_56f8 + slice->fieldIdx * blkCount * 128;
            state->f_14 = base;
            state->f_1c = (BlockRow_830BA448 *)(base + blkCount * 128);
            state->f_18 = decoder->f_5704 + slice->fieldIdx * blkCount * 4;
            state->f_00 = 0;
            state->f_04 = 0;
            state->f_10 = 0;
            state->f_12 = 0;
            state->f_20 = decoder->f_5708 + slice->fieldIdx * blkCount * 4;
        }
        if (decoder->f_55b4 != 0 && slice->f_55c == 1) {
            decoder->f_55d8++;
        }
    } else {
        SliceSave_830BA448 *save = &slice->saves[sliceIdx];
        offY = (slice->strideY << 4) * row;
        offUV = (slice->strideUV << 3) * row;
        state->f_14 = save->f_00;
        state->f_18 = save->f_04;
        state->f_1c = save->f_08;
        state->f_20 = save->f_0c;
        mb += mbWidth * row;
        state->f_00 = (mbWidth << 2) * row;
        state->f_04 = mbWidth * row;
        state->f_12 = 0;
        state->f_10 = (unsigned short)row << 1;
    }

    for (y = row; y < endRow; y++) {
        int rowPredOff;
        int hasAbove;
        int col;

        rc = 0;
        state->f_08 = offY;
        state->f_0c = offUV;
        state->f_12 = 0;

        if (decoder->f_55b4 != 0 && slice->sliceStart[y] != 0) {
            decoder->f_55d8++;
            if (decoder->f_10 != 0 && decoder->f_b0cc == 0 && slice->f_634 == 1) {
                Reader_830BA448 *r = slice->reader;
                if (r->f_1c != 0) {
                    ReadBits(r, 1);
                }
                fn_82C4E470(r, r->available & 7);
                fn_830CEA08(slice, y);
            } else {
                Reader_830BA448 *r;
                LoadReaderFromSlice(decoder, slice);
                r = decoder->reader;
                if (r->f_1c != 0) {
                    ReadBits(r, 1);
                }
                fn_82C4E470(r, r->available & 7);
                rc = fn_82CA5860(decoder, y);
                SaveReaderToSlice(slice, decoder);
            }
            decoder->f_79c = 1;
            slice->sliceReset = 1;
            if (rc != 0) {
                return rc;
            }
        }

        if (decoder->f_f94 != 0 && decoder->f_120 != 4) {
            LoadReaderFromSlice(decoder, slice);
            rc = fn_82CA5C50(decoder, y);
            SaveReaderToSlice(slice, decoder);
            if (rc != 0) {
                return rc;
            }
        }

        rowPredOff = (-(int)(y & 1)) & slice->width2;
        hasAbove = (slice->sliceStart[y] | ((-(int)y >> 31) + 1)) - 1;

        for (col = 0; (unsigned int)col < mbWidth; col++) {
            Reader_830BA448 *r = slice->reader;
            int cbpSym;
            unsigned int cbp;
            int aboveCbp;
            int leftCbp = 0;
            int aboveLeftCbp = 0;
            unsigned int predBits;
            unsigned int aboveMbOff;
            void **acTblUV;
            void **acTblY;
            int cbpMask;
            int blk;

            __dcbt(0x80, r->cur);
            __dcbt(0x100, r->cur);

            cbpSym = DecodeVlc(r, slice->cbpTable);
            if ((unsigned int)cbpSym > 63) {
                return 1;
            }

            mb->cbpRaw = cbpSym << 6;
            aboveMbOff = (slice->width2 >> 1) & hasAbove;
            cbp = slice->cbpLut[cbpSym];
            aboveCbp = mb[-(int)aboveMbOff].cbp & hasAbove;
            if (col != 0) {
                leftCbp = mb[-1].cbp;
                aboveLeftCbp = mb[-(int)aboveMbOff - 1].cbp & hasAbove;
            }
            predBits = slice->cbpPredLut[(((((leftCbp & 2) | (aboveCbp & 4)) << 3) | (leftCbp & 8)) << 2) |
                                         ((aboveLeftCbp & 8) << 1) | (cbp & 0xf)];
            if ((aboveCbp & 8) != 0) {
                predBits >>= 4;
            }
            cbp = (predBits & 0xf) | (cbp & 0xf0);

            if (slice->profile != 7 || slice->rawAcPred == 0) {
                mb->acPred = (unsigned char)ReadBit1(slice->reader);
            }
            if (slice->reader->error != 0) {
                return 1;
            }
            mb->cbp = (unsigned char)cbp;
            mb->acSet = 0;
            if (slice->acCoding != 0 && cbp != 0) {
                int set = (int)ReadBit1(slice->reader);
                if (set != 0) {
                    set += (int)ReadBit1(slice->reader);
                }
                mb->acSet = set;
            }
            if ((slice->flags21 & 4) != 0 && slice->rawFieldTx == 0) {
                mb->fieldTx = ReadBit1(slice->reader);
            }
            mb->qp = slice->defaultQp;
            if (slice->dquant != 0) {
                if (slice->dqEdgeMask != 0) {
                    if (((unsigned char)mb->dqEdge & slice->dqEdgeMask) != 0) {
                        mb->qp = (unsigned char)((slice->altQp << 1) - 1);
                    } else {
                        mb->qp = (unsigned char)((slice->pquant << 1) + slice->halfQp - 1);
                    }
                } else if (slice->dqBinary != 0) {
                    mb->qp = (unsigned char)(ReadBits(slice->reader, 1) != 0
                                                 ? (slice->altQp << 1) - 1
                                                 : (slice->pquant << 1) + slice->halfQp - 1);
                } else {
                    int dq = (int)ReadBits(slice->reader, 3);
                    if (dq == 7) {
                        dq = (int)ReadBits(slice->reader, 5);
                    } else {
                        dq = slice->pquant + dq;
                    }
                    mb->qp = (unsigned char)((dq << 1) - 1);
                }
                if (mb->qp < 1 || mb->qp > 62) {
                    return 1;
                }
            }

            {
                QuantEntry_830BA448 *qEntry = &slice->qTable[mb->qp];
                cbpMask = mb->cbp;
                if (slice->acCoding != 0) {
                    unsigned int setIdx = mb->acSet;
                    acTblUV = &slice->acTablesUV[setIdx];
                    acTblY = &slice->acTablesY[setIdx];
                } else {
                    acTblUV = &slice->defaultAcUV;
                    acTblY = &slice->defaultAcY;
                }

                blk = 0;
                do {
                    HuffTable_830BA448 *dcTable;
                    void **acTbl;
                    int hasTop;
                    int hasLeft;
                    int topStride;
                    int dcEsc;
                    BlockRow_830BA448 *predRow;
                    short *predSlot;
                    int dcStep;
                    short *predPtr = 0;
                    int acPredDir;
                    int scanIdx;
                    short predBuf[16];
                    BlockRow_830BA448 *blkRows;
                    short *block;
                    short dcDiff;
                    int isChroma = blk >> 2;

                    if (isChroma == 0) {
                        dcTable = slice->dcTableY;
                        dcEsc = 119;
                        acTbl = acTblY;
                        topStride = slice->f_170[((y & 1) << 1) | (blk >> 1)];
                        hasTop = (blk >> 1) - hasAbove;
                        predRow = slice->predBufs[3] + (slice->mvOff[blk] + (col + rowPredOff) * 2) * 2;
                        hasLeft = (blk & 1) + col;
                    } else {
                        dcTable = slice->dcTableUV;
                        dcEsc = 119;
                        acTbl = acTblUV;
                        hasTop = -hasAbove;
                        topStride = slice->f_16c[y & 1];
                        predRow = slice->predBufs[blk] + ((rowPredOff >> 1) + col) * 2;
                        hasLeft = col;
                    }
                    predSlot = predRow->s;

                    dcStep = qEntry->dcStep;
                    scanIdx = 0;

                    if (slice->profile == 7) {
                        predPtr = PredictIntraAdvanced(slice, mb, predSlot, hasTop, hasLeft, topStride, blk,
                                                       predBuf, &acPredDir);
                    } else {
                        predPtr = PredictIntraSimpleMain(slice, mb, predSlot, hasTop, hasLeft, topStride, blk,
                                                         dcStep, predBuf, &acPredDir, &scanIdx);
                    }

                    blkRows = state->f_1c - 8;
                    state->f_1c = blkRows;
                    block = blkRows->s;
                    __dcbz128(0, block);
                    dcDiff = 0;
                    {
                        Reader_830BA448 *dr = slice->reader;
                        unsigned short mag = (unsigned short)DecodeVlc(dr, dcTable);
                        if (mag != dcEsc) {
                            if (mag != 0) {
                                if (dcStep == 4) {
                                    mag = (unsigned short)((mag << 1) + ReadBit1(dr) - 1);
                                } else if (dcStep == 2) {
                                    mag = (unsigned short)((mag << 2) + ReadBits(dr, 2) - 3);
                                }
                                dcDiff = (short)((1 - (ReadBit1(dr) << 1)) * (short)mag);
                            }
                        } else {
                            int extra = (dcStep <= 4) ? (3 - (dcStep >> 1)) : 0;
                            mag = (unsigned short)ReadBitsChecked(dr, extra + 8);
                            dcDiff = (short)((1 - (ReadBit1(dr) << 1)) * (short)mag);
                        }
                    }
                    block[0] = dcDiff;
                    if (slice->reader->error != 0) {
                        return 1;
                    }
                    if ((cbpMask & 1) != 0) {
                        void *acTable = *acTbl;
                        int scanTbl;
                        if (slice->profile == 7) {
                            scanTbl = slice->scanTables[(mb->acPred << 1) | (acPredDir >> 3)];
                        } else {
                            scanTbl = slice->scanTables[scanIdx];
                        }
                        if (fn_830D9228(slice, acTable, block, scanTbl) < 0) {
                            return 1;
                        }
                    }
                    {
                        short dc = block[0];
                        if (predPtr != 0) {
                            dc = (short)(dc + predPtr[0]);
                            block[0] = dc;
                            predSlot[0] = dc;
                            predSlot[8] = dc;
                            if (acPredDir == 1) {
                                int k;
                                predSlot[1] = block[1] = (short)(predPtr[1] + block[1]);
                                predSlot[2] = block[2] = (short)(predPtr[2] + block[2]);
                                predSlot[3] = block[3] = (short)(predPtr[3] + block[3]);
                                predSlot[4] = block[4] = (short)(predPtr[4] + block[4]);
                                predSlot[5] = block[5] = (short)(predPtr[5] + block[5]);
                                predSlot[6] = block[6] = (short)(predPtr[6] + block[6]);
                                predSlot[7] = block[7] = (short)(predPtr[7] + block[7]);
                                for (k = 1; k < 8; k++) {
                                    predSlot[8 + k] = block[k * 8];
                                }
                            } else if (acPredDir == 8) {
                                predRow->p.s1 = blkRows->p.s1;
                                predRow->p.w1 = blkRows->p.w1;
                                predRow->p.q1 = blkRows->p.q1;
                                predSlot[9] = block[8] = (short)(predPtr[1] + block[8]);
                                predSlot[10] = block[16] = (short)(predPtr[2] + block[16]);
                                predSlot[11] = block[24] = (short)(predPtr[3] + block[24]);
                                predSlot[12] = block[32] = (short)(predPtr[4] + block[32]);
                                predSlot[13] = block[40] = (short)(predPtr[5] + block[40]);
                                predSlot[14] = block[48] = (short)(predPtr[6] + block[48]);
                                predSlot[15] = block[56] = (short)(predPtr[7] + block[56]);
                            } else {
                                predRow->p.s1 = blkRows->p.s1;
                                predRow->p.w1 = blkRows->p.w1;
                                predRow->p.q1 = blkRows->p.q1;
                                predSlot[9] = block[8];
                                predSlot[10] = block[16];
                                predSlot[11] = block[24];
                                predSlot[12] = block[32];
                                predSlot[13] = block[40];
                                predSlot[14] = block[48];
                                predSlot[15] = block[56];
                            }
                        } else {
                            predSlot[0] = dc;
                            predSlot[8] = dc;
                            predRow->p.s1 = blkRows->p.s1;
                            predRow->p.w1 = blkRows->p.w1;
                            predRow->p.q1 = blkRows->p.q1;
                            predSlot[9] = block[8];
                            predSlot[10] = block[16];
                            predSlot[11] = block[24];
                            predSlot[12] = block[32];
                            predSlot[13] = block[40];
                            predSlot[14] = block[48];
                            predSlot[15] = block[56];
                        }
                    }
                    cbpMask >>= 1;
                    mb->blkZero[blk] = 0;
                    blk++;
                } while (blk < 6);
            }

            rc = 0;
            if (slice->mvFlag != 0 && slice->f_51c != 4) {
                if (mvPtr == 0) {
                    return 1;
                }
                mvPtr[state->f_00 + slice->mvOff[0]] = 0x4000;
                mvPtr[state->f_00 + slice->mvOff[1]] = 0x4000;
                mvPtr[state->f_00 + slice->mvOff[2]] = 0x4000;
                mvPtr[state->f_00 + slice->mvOff[3]] = 0x4000;
            }
            mb++;
            state->f_0c += 8;
            state->f_00 += 2;
            state->f_04 += 1;
            state->f_08 += 16;
            state->f_12 += 2;
        }

        state->f_10 += 2;
        state->f_00 += slice->width2;
        offY += slice->strideY << 4;
        offUV += slice->strideUV << 3;
    }

    {
        SliceSave_830BA448 *save = &slice->saves[sliceIdx + 1];
        save->f_00 = state->f_14;
        save->f_04 = state->f_18;
        save->f_08 = state->f_1c;
        save->f_0c = state->f_20;
    }

    if (mbHeight == endRow) {
        LoadReaderFromSlice(decoder, slice);
    }
    return rc;
}
