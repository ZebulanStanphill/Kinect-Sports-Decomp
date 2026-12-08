#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);
void __dcbz128(int offset, void *base);

typedef struct Reader_830C9FC8 {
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
} Reader_830C9FC8;

typedef struct HuffTable_830C9FC8 {
    short *entries; /* 0x00 */
    int pad04;
    unsigned char bits; /* 0x08 */
} HuffTable_830C9FC8;

typedef struct QuantEntry_830C9FC8 {
    int pad00[4];
    int dcStep; /* 0x10 */
} QuantEntry_830C9FC8;

typedef struct MB_830C9FC8 {
    unsigned int skipped : 1;    /* bit 0 (0x80000000) */
    unsigned int pad1 : 2;       /* bits 1..2 */
    unsigned int f_b3 : 1;       /* bit 3 (0x10000000) */
    unsigned int pad4 : 10;      /* bits 4..13 */
    unsigned int isNotIntra : 1; /* bit 14 (0x00020000) */
    unsigned int f_b15 : 1;      /* bit 15 (0x00010000) */
    unsigned int dqEdge : 4;     /* bits 16..19 (0x0000f000) */
    unsigned int fieldTx : 1;    /* bit 20 (0x00000800) */
    unsigned int mvMode : 3;     /* bits 21..23 (0x00000700) */
    unsigned int pad24 : 3;      /* bits 24..26 */
    unsigned int acPred : 2;     /* bits 27..28 (0x00000018) */
    unsigned int pad29 : 3;      /* bits 29..31 */
    unsigned char qp;            /* 0x04 */
    unsigned char cbp;           /* 0x05 */
    unsigned short cbpRaw;       /* 0x06 */
    unsigned char blkZero[6];    /* 0x08..0x0d */
    unsigned char pad0E[10];     /* 0x0e..0x17 */
} MB_830C9FC8;

typedef struct RowState_830C9FC8 {
    int f_00;            /* 0x00 */
    int f_04;            /* 0x04 */
    int f_08;            /* 0x08 */
    int f_0c;            /* 0x0c */
    unsigned short f_10; /* 0x10 */
    unsigned short f_12; /* 0x12 */
    int f_14;            /* 0x14 */
    int f_18;            /* 0x18 */
    short *f_1c;         /* 0x1c */
    unsigned int *f_20;  /* 0x20 */
} RowState_830C9FC8;

typedef struct SliceSave_830C9FC8 {
    int f_00;
    int f_04;
    short *f_08;
    unsigned int *f_0c;
} SliceSave_830C9FC8;

typedef struct SliceObj_830C9FC8 {
    Reader_830C9FC8 *reader; /* 0x000 */
    unsigned char pad004[0x18 - 0x04];
    unsigned char defaultQp; /* 0x018 */
    unsigned char pad019;
    unsigned char rawSkip; /* 0x01a */
    unsigned char dquant;  /* 0x01b */
    unsigned char pad01C[5];
    unsigned char flags21; /* 0x021 */
    unsigned char pad022[0x32 - 0x22];
    unsigned short width2;  /* 0x032 */
    unsigned short height2; /* 0x034 */
    unsigned char pad036[0x68 - 0x36];
    Reader_830C9FC8 savedReader; /* 0x068..0x09f */
    unsigned char pad0A0[0x108 - 0xa0];
    int f_108[10]; /* 0x108..0x12f */
    int *f_130;    /* 0x130 */
    unsigned char pad134[0x15c - 0x134];
    unsigned int *f_15c; /* 0x15c */
    unsigned char pad160[0x178 - 0x160];
    unsigned int *f_178; /* 0x178 */
    unsigned char pad17C[0x184 - 0x17c];
    QuantEntry_830C9FC8 *qTable; /* 0x184 */
    unsigned char pad188[0x194 - 0x188];
    void *defaultAcUV; /* 0x194 */
    unsigned char pad198[0x1a0 - 0x198];
    void *defaultAcY;   /* 0x1a0 */
    short *predBufs[6]; /* 0x1a4 ([3]=0x1b0 Y, [4]=0x1b4 U, [5]=0x1b8 V) */
    unsigned char pad1BC[0x4c8 - 0x1bc];
    HuffTable_830C9FC8 *dcTableY;  /* 0x4c8 */
    HuffTable_830C9FC8 *dcTableUV; /* 0x4cc */
    void *pad4D0;                  /* 0x4d0 */
    HuffTable_830C9FC8 *cbpTable;  /* 0x4d4 */
    unsigned char pad4D8[0x4dc - 0x4d8];
    unsigned char pquant;     /* 0x4dc */
    unsigned char dqEdgeMask; /* 0x4dd */
    unsigned char altQp;      /* 0x4de */
    unsigned char pad4DF[2];
    unsigned char halfQp;     /* 0x4e1 */
    unsigned char dqBinary;   /* 0x4e2 */
    unsigned char sliceReset; /* 0x4e3 */
    unsigned char transpose;  /* 0x4e4 */
    unsigned char pad4E5[0x4f0 - 0x4e5];
    unsigned char *cbpLut;    /* 0x4f0 */
    int scanTables[9];        /* 0x4f4..0x517 */
    int *sliceStart;          /* 0x518 */
    int pad51C;               /* 0x51c */
    unsigned __int64 *mbMeta; /* 0x520 */
    unsigned char pad524[0x56c - 0x524];
    HuffTable_830C9FC8 *mbModeTable; /* 0x56c */
    int f_570;                       /* 0x570 */
    unsigned char pad574[0x5c0 - 0x574];
    SliceSave_830C9FC8 saves[7]; /* 0x5c0..0x62f */
} SliceObj_830C9FC8;

typedef struct Decoder_830C9FC8 {
    unsigned char pad0000[0x54];
    Reader_830C9FC8 *reader; /* 0x0054 */
    unsigned char pad0058[0x88 - 0x58];
    unsigned int mbWidth; /* 0x0088 */
    unsigned char pad008C[0x110 - 0x8c];
    MB_830C9FC8 *mbs; /* 0x0110 */
    unsigned char pad0114[0xf94 - 0x114];
    int f_f94; /* 0x0f94 */
    unsigned char pad0F98[0x39f4 - 0xf98];
    int f_39f4; /* 0x39f4 */
    unsigned char pad39F8[0x55b4 - 0x39f8];
    int f_55b4; /* 0x55b4 */
    unsigned char pad55B8[0x56f8 - 0x55b8];
    int f_56f8;           /* 0x56f8 */
    short *f_56fc;        /* 0x56fc */
    int pad5700;          /* 0x5700 */
    int f_5704;           /* 0x5704 */
    unsigned int *f_5708; /* 0x5708 */
    unsigned char pad570C[0xb0b4 - 0x570c];
    int f_b0b4; /* 0xb0b4 */
} Decoder_830C9FC8;

extern const signed char lbl_820FD9B8[16];
extern const int lbl_820FDD78[64];

extern unsigned int fn_82C4E3B0(Reader_830C9FC8 *reader);
extern void fn_82C4E470(Reader_830C9FC8 *reader, unsigned int count);
extern void fn_82C4E5E8(Reader_830C9FC8 *reader);
extern int fn_82CA5860(Decoder_830C9FC8 *decoder, unsigned int row);
extern int fn_82CA5C50(Decoder_830C9FC8 *decoder, unsigned int row);
extern int fn_830C6850(SliceObj_830C9FC8 *slice, MB_830C9FC8 *mb, RowState_830C9FC8 *state);
extern int fn_830C98F0(SliceObj_830C9FC8 *slice, MB_830C9FC8 *mb, int col, unsigned int row, int a5, int a6,
                       RowState_830C9FC8 *state);
extern int fn_830D9228(SliceObj_830C9FC8 *slice, void *table, short *block, int scanTable);

static __forceinline unsigned int ReadBit1(Reader_830C9FC8 *reader)
{
    unsigned __int64 bits = reader->cache;
    int avail = reader->available - 1;
    unsigned int bit = (unsigned int)(bits >> 63);
    reader->cache = bits << 1;
    reader->available = avail;
    if (avail < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

static __forceinline unsigned int ReadBits(Reader_830C9FC8 *reader, unsigned int count)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    while (count > take && take != 0) {
        unsigned int part = (unsigned int)(reader->cache >> (64 - take));
        count -= take;
        available -= take;
        reader->available = available;
        value += part << count;
        reader->cache <<= take;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->available;
        take = available + 16;
    }

    value += (unsigned int)(reader->cache >> (64 - count));
    available -= count;
    reader->available = available;
    reader->cache <<= count;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

static __forceinline unsigned int ReadBitsChecked(Reader_830C9FC8 *reader, unsigned int count)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    if (count > 32) {
        return 0;
    }
    if (count == 0) {
        return 0;
    }

    while (count > take && take != 0) {
        unsigned int part = (unsigned int)(reader->cache >> (64 - take));
        count -= take;
        available -= take;
        reader->available = available;
        value += part << count;
        reader->cache <<= take;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->available;
        take = available + 16;
    }

    value += (unsigned int)(reader->cache >> (64 - count));
    available -= count;
    reader->available = available;
    reader->cache <<= count;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

static __forceinline int DecodeVlc(Reader_830C9FC8 *reader, HuffTable_830C9FC8 *table)
{
    short *entries;
    int entry;

    if (table == 0) {
        reader->error = 3;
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

static __forceinline void LoadReaderFromSlice(Decoder_830C9FC8 *decoder, SliceObj_830C9FC8 *slice)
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

static __forceinline void SaveReaderToSlice(SliceObj_830C9FC8 *slice, Decoder_830C9FC8 *decoder)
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

static __forceinline short *PredictIntra_830C9FC8(SliceObj_830C9FC8 *slice, MB_830C9FC8 *mb, short *predSlot,
                                                  unsigned int w, unsigned int stride, int hasLeft,
                                                  int hasTop, int hasTopLeft, int blk, short *predBuf,
                                                  int *outAcPredDir)
{
    short *predPtr = 0;
    int acPredDir = 0;
    short *leftPtr = predSlot - 8;
    short *topPtr = predSlot - (stride << 4);

    if (hasLeft != 0) {
        if (hasTop != 0) {
            int dcA = hasTopLeft != 0 ? topPtr[-16] : 0;
            int dcB = topPtr[0];
            int dcC = leftPtr[0];
            if (slice->dquant != 0) {
                if (blk == 0 || blk == 4 || blk == 5) {
                    QuantEntry_830C9FC8 *qt = slice->qTable;
                    int inv = lbl_820FDD78[qt[mb->qp].dcStep & 0x3f];
                    dcA = (inv * qt[mb[-(int)w - 1].qp].dcStep * dcA + 0x20000) >> 18;
                    dcC = (inv * qt[mb[-1].qp].dcStep * dcC + 0x20000) >> 18;
                    dcB = (inv * qt[mb[-(int)w].qp].dcStep * dcB + 0x20000) >> 18;
                } else if (blk == 1) {
                    int stepTop = slice->qTable[mb[-(int)w].qp].dcStep;
                    int inv = lbl_820FDD78[slice->qTable[mb->qp].dcStep & 0x3f];
                    dcA = (inv * stepTop * dcA + 0x20000) >> 18;
                    dcB = (inv * (stepTop * dcB) + 0x20000) >> 18;
                } else if (blk == 2) {
                    int stepLeft = slice->qTable[mb[-1].qp].dcStep;
                    int inv = lbl_820FDD78[slice->qTable[mb->qp].dcStep & 0x3f];
                    dcA = (inv * stepLeft * dcA + 0x20000) >> 18;
                    dcC = ((stepLeft * dcC) * inv + 0x20000) >> 18;
                }
            }
            if (AbsVal(dcA - dcC) < AbsVal(dcA - dcB)) {
                predPtr = topPtr;
                acPredDir = 1;
            } else {
                predPtr = leftPtr;
                acPredDir = 8;
            }
        } else {
            predPtr = leftPtr;
            acPredDir = 8;
        }
    } else if (hasTop != 0) {
        predPtr = topPtr;
        acPredDir = 1;
    }

    if (predPtr != 0 && slice->dquant != 0) {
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
            } else {
                int k;
                for (k = 0; k < 16; k++) {
                    predBuf[k] = predPtr[k];
                }
            }
        } else {
            if (blk == 0 || blk == 1 || blk == 4 || blk == 5) {
                int k;
                predBuf[0] = (short)((lbl_820FDD78[slice->qTable[mb->qp].dcStep & 0x3f] *
                                          (slice->qTable[mb[-(int)w].qp].dcStep * predPtr[0]) +
                                      0x20000) >>
                                     18);
                for (k = 1; k < 16; k++) {
                    predBuf[k] = (short)((lbl_820FDD78[mb->qp & 0x3f] * mb[-(int)(slice->width2 >> 1)].qp *
                                              predPtr[k] +
                                          0x20000) >>
                                         18);
                }
                predBuf[8] = predBuf[0];
            } else {
                int k;
                for (k = 0; k < 16; k++) {
                    predBuf[k] = predPtr[k];
                }
            }
        }
        predPtr = predBuf;
    }

    *outAcPredDir = acPredDir;
    return predPtr;
}

int fn_830C9FC8(Decoder_830C9FC8 *decoder, SliceObj_830C9FC8 *slice, RowState_830C9FC8 *state, int sliceIdx,
                unsigned int row, unsigned int endRow)
{
    unsigned int mbHeight = slice->height2 >> 1;
    unsigned int *mvBase = slice->f_15c;
    unsigned int mbWidth = slice->width2 >> 1;
    MB_830C9FC8 *mb = decoder->mbs;
    int rc = 0;
    unsigned int y;

    if (sliceIdx == 0) {
        state->f_14 = decoder->f_56f8;
        state->f_18 = decoder->f_5704;
        state->f_1c = decoder->f_56fc;
        state->f_20 = decoder->f_5708;
        state->f_00 = 0;
        state->f_04 = 0;
        state->f_10 = 0;
    } else {
        SliceSave_830C9FC8 *save = &slice->saves[sliceIdx];
        state->f_14 = save->f_00;
        mb += mbWidth * row;
        state->f_18 = save->f_04;
        state->f_1c = save->f_08;
        state->f_20 = save->f_0c;
        state->f_00 = (mbWidth << 2) * row;
        state->f_04 = mbWidth * row;
        state->f_10 = (unsigned short)row << 1;
    }
    state->f_12 = 0;

    for (y = row; y < endRow; y++) {
        int hasAbove;
        int col;

        state->f_12 = 0;
        slice->f_130 = slice->f_108;

        if (decoder->f_55b4 != 0 && slice->sliceStart[y] != 0) {
            Reader_830C9FC8 *r;
            LoadReaderFromSlice(decoder, slice);
            r = decoder->reader;
            if (r->f_1c != 0) {
                ReadBits(r, 1);
            }
            fn_82C4E470(r, r->available & 7);
            rc = fn_82CA5860(decoder, y);
            SaveReaderToSlice(slice, decoder);
            slice->sliceReset = 1;
            if (rc != 0) {
                return rc;
            }
        }

        if (decoder->f_f94 != 0) {
            LoadReaderFromSlice(decoder, slice);
            rc = fn_82CA5C50(decoder, y);
            SaveReaderToSlice(slice, decoder);
            if (rc != 0) {
                return rc;
            }
        }

        hasAbove = (slice->sliceStart[y] | ((-(int)y >> 31) + 1)) - 1;

        for (col = 0; (unsigned int)col < mbWidth; col++) {
            int b35;
            int b31;

            __dcbt(0x80, slice->reader->cur);
            mb->qp = slice->defaultQp;
            mb->acPred = 0;
            mb->isNotIntra = 1;
            mb->f_b15 = 0;
            mb->f_b3 = 0;

            if (slice->rawSkip == 0) {
                mb->skipped = ReadBit1(slice->reader);
            }
            mb->fieldTx = 0;

            if (mb->skipped == 1) {
                b35 = 0;
                b31 = 0;
                mb->mvMode = 0;
                mb->f_b15 = 0;
            } else {
                int modeSym = DecodeVlc(slice->reader, slice->mbModeTable);
                signed char info;
                if (modeSym < 0 || modeSym > 14) {
                    return 1;
                }
                if (slice->f_570 == 1 && modeSym == 8) {
                    modeSym = 14;
                }
                info = lbl_820FD9B8[modeSym];
                mb->mvMode = info & 7;
                mb->f_b15 = (signed char)((info & 8) >> 3);
                b35 = (info >> 4) & 1;
                b31 = (info >> 5) & 1;
            }

            if (mb->mvMode == 4) {
                int cbpSym;
                QuantEntry_830C9FC8 *qEntry;
                int cbpMask;
                unsigned __int64 packedMeta;
                int blk;

                mb->fieldTx = slice->flags21 & 1;
                mb->isNotIntra = 0;
                mb->f_b15 = ReadBits(slice->reader, 1);

                if ((int)ReadBits(slice->reader, 1) != 0) {
                    cbpSym = DecodeVlc(slice->reader, slice->cbpTable) + 1;
                } else {
                    cbpSym = 0;
                }

                if (cbpSym >= 0 && cbpSym <= 63 && slice->reader->error == 0) {
                    unsigned char cbpVal = slice->cbpLut[cbpSym];
                    unsigned int acBit = ReadBit1(slice->reader);
                    mb->cbp = cbpVal;
                    mb->acPred = (unsigned char)acBit;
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
                    }
                }

                cbpMask = mb->cbp;
                qEntry = &slice->qTable[mb->qp];
                packedMeta = 0;
                blk = 0;
                do {
                    unsigned int w2 = slice->width2;
                    unsigned int w = w2 >> 1;
                    int isChroma = blk >> 2;
                    int hasLeft = 0;
                    int hasTop = 0;
                    int hasTopLeft = 0;
                    void **acTbl;
                    HuffTable_830C9FC8 *dcTable;
                    int dcEsc;
                    short *predSlot;
                    unsigned int stride;
                    int dcStep;
                    int mbAcPred;
                    short *predPtr;
                    int acPredDir;
                    __declspec(align(16)) short predBuf[16];
                    short *block;
                    short dcDiff;
                    int scanTbl;
                    int cbpBit;

                    if (isChroma == 0) {
                        acTbl = &slice->defaultAcY;
                        if (col != 0) {
                            hasLeft = !mb[-1].isNotIntra;
                        }
                        hasLeft += blk & 1;
                        if (-hasAbove != 0) {
                            hasTop = !mb[-(int)w].isNotIntra;
                        }
                        hasTop += blk >> 1;
                        if (hasLeft != 0 && hasTop != 0) {
                            hasTopLeft = !mb[((blk >> 1) - 1) * (int)w + (blk & 1) - 1].isNotIntra;
                        }
                        dcTable = slice->dcTableY;
                        dcEsc = 119;
                        predSlot =
                            slice->predBufs[3] + (((y * 2 + (blk >> 1)) * w2 + col * 2 + (blk & 1)) << 4);
                        stride = w2;
                    } else {
                        dcTable = slice->dcTableUV;
                        acTbl = &slice->defaultAcUV;
                        dcEsc = 119;
                        if (col != 0) {
                            hasLeft = !mb[-1].isNotIntra;
                        }
                        if (-hasAbove != 0) {
                            hasTop = ((-hasAbove) & !mb[-(int)w].isNotIntra) & 1;
                        }
                        if (hasLeft != 0 && hasTop != 0) {
                            hasTopLeft = !mb[-(int)w - 1].isNotIntra;
                        }
                        predSlot = slice->predBufs[blk] + ((w * y + col) << 4);
                        stride = w;
                    }

                    mbAcPred = mb->acPred;
                    dcStep = qEntry->dcStep;
                    predPtr = PredictIntra_830C9FC8(slice, mb, predSlot, w, stride, hasLeft, hasTop,
                                                    hasTopLeft, blk, predBuf, &acPredDir);

                    block = state->f_1c - 64;
                    state->f_1c = block;
                    __dcbz128(0, block);
                    __dcbt(0, block);
                    __dcbt(0, predPtr);
                    __dcbt(0, predSlot);

                    dcDiff = 0;
                    {
                        Reader_830C9FC8 *dr = slice->reader;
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

                    if (mbAcPred == 0) {
                        scanTbl = slice->scanTables[0];
                        acPredDir = 0;
                    } else {
                        scanTbl = slice->scanTables[acPredDir];
                        if (slice->transpose != 0 && acPredDir != 0) {
                            acPredDir = (acPredDir != 8) ? 8 : 1;
                        }
                    }

                    cbpBit = cbpMask & 1;
                    if (cbpBit != 0) {
                        if (fn_830D9228(slice, *acTbl, block, scanTbl) < 0) {
                            return 1;
                        }
                    }

                    if (predPtr != 0) {
                        switch (acPredDir) {
                        default:
                            block[0] = (short)(block[0] + predPtr[0]);
                            break;
                        case 8:
                            block[0] = (short)(block[0] + predPtr[0]);
                            block[8] = (short)(predPtr[1] + block[8]);
                            block[16] = (short)(predPtr[2] + block[16]);
                            block[24] = (short)(predPtr[3] + block[24]);
                            block[32] = (short)(predPtr[4] + block[32]);
                            block[40] = (short)(predPtr[5] + block[40]);
                            block[48] = (short)(predPtr[6] + block[48]);
                            block[56] = (short)(predPtr[7] + block[56]);
                            break;
                        case 1:
                            *(__vector4 *)block = __vaddshs(*(__vector4 *)block, *(__vector4 *)predPtr);
                            break;
                        }
                    }

                    if (slice->transpose != 0) {
                        predSlot[0] = block[0];
                        predSlot[1] = block[8];
                        predSlot[2] = block[16];
                        predSlot[3] = block[24];
                        predSlot[4] = block[32];
                        predSlot[5] = block[40];
                        predSlot[6] = block[48];
                        predSlot[7] = block[56];
                        ((__vector4 *)predSlot)[1] = *(__vector4 *)block;
                    } else {
                        ((__vector4 *)predSlot)[0] = *(__vector4 *)block;
                        predSlot[8] = block[0];
                        predSlot[9] = block[8];
                        predSlot[10] = block[16];
                        predSlot[11] = block[24];
                        predSlot[12] = block[32];
                        predSlot[13] = block[40];
                        predSlot[14] = block[48];
                        predSlot[15] = block[56];
                    }

                    packedMeta |= (unsigned __int64)(cbpBit | 0x80);
                    cbpMask >>= 1;
                    mb->blkZero[blk] = 0;
                    blk++;
                } while (blk < 6);

                {
                    unsigned int modeBits = mb->mvMode << 6;
                    unsigned __int64 *metaPtr = &slice->mbMeta[state->f_04];
                    unsigned __int64 metaTail = packedMeta >> 8;
                    rc = 0;
                    *state->f_20 =
                        ((((unsigned int)state->f_10 & 0x1fffe) << 15) | ((unsigned int)state->f_12 >> 1));
                    state->f_20++;
                    *metaPtr =
                        ((((unsigned __int64)mb->qp << 8) | ((unsigned char)(mb->cbp | modeBits))) << 48) |
                        metaTail;
                }
            } else {
                rc = fn_830C98F0(slice, mb, col, y, b31, b35, state);
                if (rc != 0) {
                    return rc;
                }
                rc = fn_830C6850(slice, mb, state);
                if (rc != 0) {
                    return rc;
                }
                rc = 0;
            }

            if (decoder->f_39f4 > 0) {
                int idx = (decoder->mbWidth * y * 2 + col) * 2;
                int idx2 = idx + decoder->mbWidth * 2;
                if (mb->mvMode == 4) {
                    slice->f_178[idx] = 0;
                    slice->f_178[idx + 1] = 0;
                    slice->f_178[idx2] = 0;
                    slice->f_178[idx2 + 1] = 0;
                } else {
                    slice->f_178[idx] = mvBase[idx];
                    slice->f_178[idx + 1] = mvBase[idx + 1];
                    slice->f_178[idx2] = mvBase[idx2];
                    slice->f_178[idx2 + 1] = mvBase[idx2 + 1];
                }
            }

            mb++;
            state->f_00 += 2;
            state->f_04 += 1;
            state->f_12 += 2;
        }

        state->f_10 += 2;
        state->f_00 += mbWidth * 2;
    }

    {
        SliceSave_830C9FC8 *save = &slice->saves[sliceIdx + 1];
        save->f_00 = state->f_14;
        save->f_04 = state->f_18;
        save->f_08 = state->f_1c;
        save->f_0c = state->f_20;
    }

    if (mbHeight == endRow) {
        decoder->f_b0b4 = (int)(state->f_20 - decoder->f_5708);
        *state->f_20 = 0xffffffff;
        LoadReaderFromSlice(decoder, slice);
    }
    return rc;
}
