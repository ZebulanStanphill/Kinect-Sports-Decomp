extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *memset(void *dst, int val, unsigned int size);
#pragma intrinsic(memcpy, memset)

typedef struct Reader_82C95540 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int status;             /* 0x14 */
} Reader_82C95540;

typedef struct HuffTable_82C95540 {
    short *entries; /* 0x00 */
    int pad04;
    unsigned char bits; /* 0x08 */
} HuffTable_82C95540;

typedef struct Macroblock_82C95540 {
    unsigned int skip : 1;         /* bit 0 */
    unsigned int pad1_2 : 2;       /* bits 1..2 */
    unsigned int ttmbFlag : 1;     /* bit 3 */
    unsigned int pad4 : 1;         /* bit 4 */
    unsigned int mbTransform : 3;  /* bits 5..7 */
    unsigned int acTableIdx : 2;   /* bits 8..9 */
    unsigned int mbSubpat : 2;     /* bits 10..11 */
    unsigned int pad12_31 : 20;    /* bits 12..31 */
    unsigned char quant;           /* 0x04 */
    unsigned char pad05[3];        /* 0x05 */
    unsigned char blkTransform[6]; /* 0x08 */
    unsigned char cbp[6];          /* 0x0e */
    unsigned char pad14[4];        /* 0x14 */
} Macroblock_82C95540;

typedef struct Decoder_82C95540 Decoder_82C95540;

typedef int (*DecodeAcFn_82C95540)(Decoder_82C95540 *dec, void *acTable, void *runLevelTable, int txType,
                                   int *quantRow);
typedef void (*Idct8x8Fn_82C95540)(void *dst, void *src, int stride, void *arg);
typedef void (*IdctSubFn_82C95540)(void *dst, int stride, void *src, int subIdx);

struct Decoder_82C95540 {
    unsigned char pad0000[0x54];
    Reader_82C95540 *reader; /* 0x0054 */
    unsigned char pad0058[0x88 - 0x58];
    int mbWidth; /* 0x0088 */
    unsigned char pad008C[0xcc - 0x8c];
    int strideY;  /* 0x00cc */
    int strideUV; /* 0x00d0 */
    unsigned char pad00D4[0xec - 0xd4];
    int stepY; /* 0x00ec */
    unsigned char pad00F0[0x14c - 0xf0];
    int ttmbMode; /* 0x014c */
    int pad0150;
    int frameTransform; /* 0x0154 */
    unsigned char pad0158[0x164 - 0x158];
    unsigned int *blockFlags; /* 0x0164 */
    unsigned char pad0168[0x18c - 0x168];
    int multiAcTable; /* 0x018c */
    unsigned char pad0190[0x1d0 - 0x190];
    unsigned char *dcBufY; /* 0x01d0 */
    unsigned char *dcBufU; /* 0x01d4 */
    unsigned char *dcBufV; /* 0x01d8 */
    unsigned char pad01DC[0x6e8 - 0x1dc];
    void *subBlkBuf; /* 0x06e8 */
    short *blkBuf;   /* 0x06ec */
    unsigned char pad06F0[0x6f8 - 0x6f0];
    unsigned short *chromaFlags; /* 0x06f8 */
    unsigned char pad06FC[0x72c - 0x6fc];
    void *rlTable8x8; /* 0x072c */
    unsigned char pad0730[0x740 - 0x730];
    void *rlTable8x4; /* 0x0740 */
    void *rlTable4x8; /* 0x0744 */
    void *rlTable4x4; /* 0x0748 */
    unsigned char pad074C[0x798 - 0x74c];
    void *idct8x8Arg; /* 0x0798 */
    unsigned char pad079C[0x9b0 - 0x79c];
    HuffTable_82C95540 *subblk4x4Table; /* 0x09b0 */
    unsigned char pad09B4[0xa00 - 0x9b4];
    HuffTable_82C95540 *ttblkTable; /* 0x0a00 */
    unsigned char pad0A04[0xb64 - 0xa04];
    int acTableChromaDefault[3]; /* 0x0b64 */
    int acTableLumaDefault[3];   /* 0x0b70 */
    int acTableChroma[3];        /* 0x0b7c */
    int acTableLuma[3];          /* 0x0b88 */
    unsigned char pad0B94[0xbbc - 0xb94];
    int overlapFlags; /* 0x0bbc */
    unsigned char pad0BC0[0xbc8 - 0xbc0];
    short *overlapY[3]; /* 0x0bc8, 0x0bcc, 0x0bd0 */
    short *overlapU;    /* 0x0bd4 */
    short *pad0BD8;
    short *overlapV; /* 0x0bdc */
    unsigned char pad0BE0[0xc78 - 0xbe0];
    DecodeAcFn_82C95540 decodeAc; /* 0x0c78 */
    void *pad0C7C;
    Idct8x8Fn_82C95540 idct8x8; /* 0x0c80 */
    IdctSubFn_82C95540 idct8x4; /* 0x0c84 */
    IdctSubFn_82C95540 idct4x8; /* 0x0c88 */
    IdctSubFn_82C95540 idct4x4; /* 0x0c8c */
    unsigned char pad0C90[0xd50 - 0xc90];
    int d50Flag; /* 0x0d50 */
    unsigned char pad0D54[0xecc - 0xd54];
    unsigned char *refBaseY; /* 0x0ecc */
    unsigned char *refBaseU; /* 0x0ed0 */
    unsigned char *refBaseV; /* 0x0ed4 */
    unsigned char pad0ED8[0x19d0 - 0xed8];
    int (*quantTable)[5]; /* 0x19d0 */
    unsigned char pad19D4[0x4fb0 - 0x19d4];
    int refPadY;  /* 0x4fb0 */
    int refPadUV; /* 0x4fb4 */
};

extern void fn_82C4E5E8(Reader_82C95540 *reader);
extern unsigned int fn_82C4E3B0(Reader_82C95540 *reader);
extern void fn_82C4E470(Reader_82C95540 *reader, unsigned int count);
extern int fn_82C94500(Decoder_82C95540 *dec, Macroblock_82C95540 *mb, void *dcEntry, int blkIdx, int bx,
                       int by, int *outDir, int *outFlag, short *predBuf);
extern int fn_82C948D8(Decoder_82C95540 *dec, Macroblock_82C95540 *mb, void *dcEntry, int mbX, int mbY,
                       int *outDir, int *outFlag, short *predBuf);
extern int fn_82CB2190(Decoder_82C95540 *dec, void *acTable, int blkIdx, int cbpVal, short *predBuf,
                       int predFlag, int predDir, void *dcEntry, Macroblock_82C95540 *mb, int *quantRow,
                       short *blkBuf, int stride);
extern void fn_82C93890(Decoder_82C95540 *dec, unsigned char *dst, void *blk, int bx, int by,
                        unsigned char *ref);
extern void fn_82C93DE0(Decoder_82C95540 *dec, unsigned char *dst, void *blk, int mbX, int mbY,
                        unsigned char *ref);
extern void fn_82C7AA08(void *dst, void *src, int stride, void *arg);

static __forceinline unsigned int ReadBit(Reader_82C95540 *reader)
{
    unsigned __int64 cache = reader->cache;
    unsigned int bit = (unsigned int)(cache >> 63);
    int avail = reader->available - 1;
    reader->cache = cache << 1;
    reader->available = avail;
    if (avail < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

static __forceinline int DecodeVlc(Reader_82C95540 *reader, HuffTable_82C95540 *table)
{
    short *entries;
    unsigned int index;
    int entry;

    if (table == 0) {
        reader->status = 3;
        return 0;
    }

    entries = table->entries;
    index = (unsigned int)(reader->cache >> (64U - table->bits));
    entry = entries[index];
    if (entry >= 0) {
        unsigned int len = entry & 0xf;
        int avail = reader->available;
        reader->cache <<= len;
        reader->available = avail - len;
        if (avail < (int)len) {
            do {
                unsigned char *p = reader->cur;
                if (p < reader->end - 4) {
                    unsigned __int64 v;
                    int c;

                    v = ((unsigned __int64)p[0] << 8) + p[1];
                    v = (v << 8) + p[2];
                    v = (v << 8) + p[3];
                    v = (v << 8) + p[4];
                    v = (v << 8) + p[5];
                    c = reader->available;
                    reader->cache = (v << -c) + reader->cache;
                    reader->available = c + 0x30;
                    reader->cur = p + 6;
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

static const int kTable_820FDC38[6] = {16, 0, 2, 0, 3, 1};
static const int kTtblkTransform[8] = {0, 1, 1, 1, 2, 2, 2, 4};
static const int kTtblkSubpat[8] = {0, 1, 2, 3, 1, 2, 3, 0};

int fn_82C95540(Decoder_82C95540 *dec, Macroblock_82C95540 *mb, unsigned char *dstY, unsigned char *dstU,
                unsigned char *dstV, int mbX, int mbY, int refOffX, int refOffY, int refOffChromaX,
                int refOffChromaY)
{
    int *quantRow = dec->quantTable[mb->quant];
    int ttmbMode = dec->ttmbMode;
    int isFirst = (ttmbMode != 0);
    int txType = dec->frameTransform;
    unsigned int subpat = mb->mbSubpat;
    unsigned char *cbp = mb->cbp;
    void *interAcTable;
    void *intraAcTable;
    unsigned char *refY;
    unsigned char *refU;
    unsigned char *refV;
    int allZero = 1;
    int i;
    int predDir;
    int predFlag;
    short predBuf[16];
    short *blk;
    int chromaIntra;

    if (ttmbMode != 0) {
        txType = mb->mbTransform;
    }

    if (dec->multiAcTable != 0) {
        int idx = mb->acTableIdx;
        interAcTable = &dec->acTableChroma[idx];
        intraAcTable = &dec->acTableLuma[idx];
    } else {
        interAcTable = &dec->acTableChromaDefault[0];
        intraAcTable = &dec->acTableLumaDefault[0];
    }

    refY = dec->refBaseY + ((refOffY >> 1) + dec->refPadY) * dec->strideY + (refOffX >> 1) + dec->refPadY;
    blk = dec->blkBuf;

    for (i = 0; i < 4; i++) {
        int bx = (mbX << 1) + (i & 1);
        int by = (mbY << 1) + ((i >> 1) & 1);
        int isIntra = (dec->blockFlags[i] >> 2) & 1;
        unsigned int cbpVal = cbp[i];

        if (bx != 0 || by != 0 || isIntra != 0 || (int)cbpVal != 0) {
            allZero = 0;
        }

        if (isIntra != 0) {
            unsigned char *dcEntry = dec->dcBufY + (dec->mbWidth * by * 2 + bx) * 32;
            short *predPtr = 0;
            int rc;

            blk = dec->blkBuf;
            if (fn_82C94500(dec, mb, dcEntry, i, bx, by, &predDir, &predFlag, predBuf) != 0) {
                predPtr = predBuf;
            }
            rc = fn_82CB2190(dec, intraAcTable, i, cbpVal, predPtr, predFlag, predDir, dcEntry, mb, quantRow,
                             blk, 8);
            if (rc != 0) {
                return rc;
            }
            fn_82C93890(dec, dstY, blk, bx, by, refY);
            mb->blkTransform[i] = 0;
            if ((dec->overlapFlags & 1) != 0) {
                int stride = dec->mbWidth << 4;
                int x = bx << 3;
                int row;
                for (row = 0; row < 8; row++) {
                    memcpy(dec->overlapY[i & 2] + row * stride + x, blk + row * 8, 16);
                }
            }
        } else if (cbpVal > 0U) {
            int rc;

            if (mb->ttmbFlag != 0 && isFirst == 0) {
                int sym = DecodeVlc(dec->reader, dec->ttblkTable);
                if (dec->reader->status != 0 || (unsigned int)sym >= 8) {
                    return 1;
                }
                txType = kTtblkTransform[sym];
                subpat = kTtblkSubpat[sym];
            }

            mb->blkTransform[i] = (unsigned char)txType;
            if (txType == 0) {
                blk = dec->blkBuf;
                rc = dec->decodeAc(dec, interAcTable, dec->rlTable8x8, 0, quantRow);
                if (rc != 0) {
                    return rc;
                }
                dec->idct8x8(blk, blk, 8, dec->idct8x8Arg);
            } else if (txType == 1) {
                int sub0 = 1;
                int sub1 = 1;
                blk = (short *)dec->subBlkBuf;
                memset(blk, 0, 256);
                if (dec->d50Flag != 0) {
                    if (isFirst != 0 || mb->ttmbFlag != 0) {
                        sub0 = subpat & 2;
                        sub1 = subpat & 1;
                        cbp[i] = (unsigned char)subpat;
                    } else {
                        if (ReadBit(dec->reader) == 1) {
                            if (ReadBit(dec->reader) == 1) {
                                sub1 = 0;
                            } else {
                                sub0 = 0;
                            }
                        }
                        cbp[i] = (unsigned char)((sub0 << 1) | sub1);
                    }
                } else {
                    if (isFirst != 0) {
                        unsigned int p = mb->mbSubpat;
                        cbp[i] = (unsigned char)p;
                        sub0 = p & 2;
                        sub1 = p & 1;
                    } else {
                        if (ReadBit(dec->reader) == 1) {
                            if (ReadBit(dec->reader) == 1) {
                                sub1 = 0;
                            } else {
                                sub0 = 0;
                            }
                        }
                        cbp[i] = (unsigned char)((sub0 << 1) | sub1);
                    }
                }
                if (sub0 != 0) {
                    rc = dec->decodeAc(dec, interAcTable, dec->rlTable8x4, 1, quantRow);
                    if (rc != 0) {
                        return rc;
                    }
                    dec->idct8x4(blk, 8, dec->blkBuf, 0);
                }
                if (sub1 != 0) {
                    rc = dec->decodeAc(dec, interAcTable, dec->rlTable8x4, 1, quantRow);
                    if (rc != 0) {
                        return rc;
                    }
                    dec->idct8x4(blk, 8, dec->blkBuf, 1);
                }
            } else if (txType == 2) {
                int sub0 = 1;
                int sub1 = 1;
                blk = (short *)dec->subBlkBuf;
                memset(blk, 0, 256);
                if (dec->d50Flag != 0) {
                    if (isFirst != 0 || mb->ttmbFlag != 0) {
                        cbp[i] = (unsigned char)subpat;
                        sub0 = subpat & 2;
                        sub1 = subpat & 1;
                    } else {
                        if (ReadBit(dec->reader) == 1) {
                            int flag;
                            flag = ReadBit(dec->reader) == 1;
                            if (flag) {
                                sub1 = 0;
                            } else {
                                sub0 = 0;
                            }
                        }
                        cbp[i] = (unsigned char)((sub0 << 1) | sub1);
                    }
                } else {
                    if (isFirst != 0) {
                        unsigned int p = mb->mbSubpat;
                        cbp[i] = (unsigned char)p;
                        sub0 = p & 2;
                        sub1 = p & 1;
                    } else {
                        if (ReadBit(dec->reader) == 1) {
                            if (ReadBit(dec->reader) == 1) {
                                sub1 = 0;
                            } else {
                                sub0 = 0;
                            }
                        }
                        cbp[i] = (unsigned char)((sub0 << 1) | sub1);
                    }
                }
                if (sub0 != 0) {
                    rc = dec->decodeAc(dec, interAcTable, dec->rlTable4x8, 2, quantRow);
                    if (rc != 0) {
                        return rc;
                    }
                    dec->idct4x8(blk, 8, dec->blkBuf, 0);
                }
                if (sub1 != 0) {
                    rc = dec->decodeAc(dec, interAcTable, dec->rlTable4x8, 2, quantRow);
                    if (rc != 0) {
                        return rc;
                    }
                    dec->idct4x8(blk, 8, dec->blkBuf, 1);
                }
            } else if (txType == 4) {
                int sub4;
                blk = (short *)dec->subBlkBuf;
                memset(blk, 0, 256);
                sub4 = DecodeVlc(dec->reader, dec->subblk4x4Table) + 1;
                if (dec->reader->status != 0) {
                    return 1;
                }
                cbp[i] = (unsigned char)sub4;
                if ((sub4 & 8) != 0) {
                    rc = dec->decodeAc(dec, interAcTable, dec->rlTable4x4, 4, quantRow);
                    if (rc != 0) {
                        return rc;
                    }
                    dec->idct4x4(blk, 8, dec->blkBuf, 0);
                }
                if ((sub4 & 4) != 0) {
                    rc = dec->decodeAc(dec, interAcTable, dec->rlTable4x4, 4, quantRow);
                    if (rc != 0) {
                        return rc;
                    }
                    dec->idct4x4(blk, 8, dec->blkBuf, 1);
                }
                if ((sub4 & 2) != 0) {
                    rc = dec->decodeAc(dec, interAcTable, dec->rlTable4x4, 4, quantRow);
                    if (rc != 0) {
                        return rc;
                    }
                    dec->idct4x4(blk, 8, dec->blkBuf, 2);
                }
                if ((sub4 & 1) != 0) {
                    rc = dec->decodeAc(dec, interAcTable, dec->rlTable4x4, 4, quantRow);
                    if (rc != 0) {
                        return rc;
                    }
                    dec->idct4x4(blk, 8, dec->blkBuf, 3);
                }
            }

            if (dec->idct8x8 == fn_82C7AA08) {
                int k;
                for (k = 0; k < 64; k++) {
                    ((short *)blk)[k] = (short)((int *)blk)[k];
                }
            }
            fn_82C93890(dec, dstY, blk, (mbX << 1) + (i & 1), by, refY);
            isFirst = 0;
        } else {
            fn_82C93890(dec, dstY, 0, bx, by, refY);
            mb->blkTransform[i] = 0;
        }

        dstY += (i & 1) ? dec->stepY : 8;
        refY += (i & 1) ? dec->stepY : 8;
    }

    {
        int uvOff =
            ((refOffChromaY >> 1) + dec->refPadUV) * dec->strideUV + (refOffChromaX >> 1) + dec->refPadUV;
        refU = dec->refBaseU + uvOff;
        refV = dec->refBaseV + uvOff;
        chromaIntra = (dec->chromaFlags[mbY * dec->mbWidth + mbX] == 0x4000);
    }

    /* U block (index 4) */
    if (chromaIntra != 0) {
        unsigned char *dcEntry = dec->dcBufU + (mbY * dec->mbWidth + mbX) * 32;
        short *predPtr = 0;
        int rc;

        if (fn_82C948D8(dec, mb, dcEntry, mbX, mbY, &predDir, &predFlag, predBuf) != 0) {
            predPtr = predBuf;
        }
        blk = dec->blkBuf;
        allZero = 0;
        rc = fn_82CB2190(dec, interAcTable, i, cbp[4], predPtr, predFlag, predDir, dcEntry, mb, quantRow, blk,
                         8);
        if (rc != 0) {
            return rc;
        }
        fn_82C93DE0(dec, dstU, blk, mbX, mbY, refU);
        mb->blkTransform[4] = 0;
        if ((dec->overlapFlags & 1) != 0) {
            int stride = dec->mbWidth << 3;
            int x = mbX << 3;
            int row;
            for (row = 0; row < 8; row++) {
                memcpy(dec->overlapU + row * stride + x, blk + row * 8, 16);
            }
        }
    } else if (cbp[4] != 0) {
        int rc;

        allZero = 0;
        if (mb->ttmbFlag != 0 && isFirst == 0) {
            int sym = DecodeVlc(dec->reader, dec->ttblkTable);
            if (dec->reader->status != 0 || (unsigned int)sym >= 8) {
                return 1;
            }
            subpat = kTtblkSubpat[sym];
            txType = kTtblkTransform[sym];
        }

        mb->blkTransform[4] = (unsigned char)txType;
        if (txType == 0) {
            blk = dec->blkBuf;
            rc = dec->decodeAc(dec, interAcTable, dec->rlTable8x8, 0, quantRow);
            if (rc != 0) {
                return rc;
            }
            dec->idct8x8(blk, blk, 8, dec->idct8x8Arg);
        } else if (txType == 1) {
            int sub0 = 1;
            int sub1 = 1;
            blk = (short *)dec->subBlkBuf;
            memset(blk, 0, 256);
            if (dec->d50Flag != 0) {
                if (isFirst != 0 || mb->ttmbFlag != 0) {
                    sub0 = subpat & 2;
                    sub1 = subpat & 1;
                    cbp[4] = (unsigned char)subpat;
                } else {
                    if (ReadBit(dec->reader) == 1) {
                        if (ReadBit(dec->reader) == 1) {
                            sub1 = 0;
                        } else {
                            sub0 = 0;
                        }
                    }
                    cbp[4] = (unsigned char)((sub0 << 1) | sub1);
                }
            } else {
                if (isFirst != 0) {
                    unsigned int p = mb->mbSubpat;
                    cbp[i] = (unsigned char)p;
                    sub0 = p & 2;
                    sub1 = p & 1;
                } else {
                    if (ReadBit(dec->reader) == 1) {
                        if (ReadBit(dec->reader) == 1) {
                            sub1 = 0;
                        } else {
                            sub0 = 0;
                        }
                    }
                    cbp[4] = (unsigned char)((sub0 << 1) | sub1);
                }
            }
            if (sub0 != 0) {
                rc = dec->decodeAc(dec, interAcTable, dec->rlTable8x4, 1, quantRow);
                if (rc != 0) {
                    return rc;
                }
                dec->idct8x4(blk, 8, dec->blkBuf, 0);
            }
            if (sub1 != 0) {
                rc = dec->decodeAc(dec, interAcTable, dec->rlTable8x4, 1, quantRow);
                if (rc != 0) {
                    return rc;
                }
                dec->idct8x4(blk, 8, dec->blkBuf, 1);
            }
        } else if (txType == 2) {
            int sub0 = 1;
            int sub1 = 1;
            blk = (short *)dec->subBlkBuf;
            memset(blk, 0, 256);
            if (dec->d50Flag != 0) {
                if (isFirst != 0 || mb->ttmbFlag != 0) {
                    sub0 = subpat & 2;
                    sub1 = subpat & 1;
                    cbp[4] = (unsigned char)subpat;
                } else {
                    if (ReadBit(dec->reader) == 1) {
                        if (ReadBit(dec->reader) == 1) {
                            sub1 = 0;
                        } else {
                            sub0 = 0;
                        }
                    }
                    cbp[4] = (unsigned char)((sub0 << 1) | sub1);
                }
            } else {
                if (isFirst != 0) {
                    unsigned int p = mb->mbSubpat;
                    cbp[i] = (unsigned char)p;
                    sub0 = p & 2;
                    sub1 = p & 1;
                } else {
                    if (ReadBit(dec->reader) == 1) {
                        if (ReadBit(dec->reader) == 1) {
                            sub1 = 0;
                        } else {
                            sub0 = 0;
                        }
                    }
                    cbp[4] = (unsigned char)((sub0 << 1) | sub1);
                }
            }
            if (sub0 != 0) {
                rc = dec->decodeAc(dec, interAcTable, dec->rlTable4x8, 2, quantRow);
                if (rc != 0) {
                    return rc;
                }
                dec->idct4x8(blk, 8, dec->blkBuf, 0);
            }
            if (sub1 != 0) {
                rc = dec->decodeAc(dec, interAcTable, dec->rlTable4x8, 2, quantRow);
                if (rc != 0) {
                    return rc;
                }
                dec->idct4x8(blk, 8, dec->blkBuf, 1);
            }
        } else if (txType == 4) {
            int sub4;
            blk = (short *)dec->subBlkBuf;
            memset(blk, 0, 256);
            sub4 = DecodeVlc(dec->reader, dec->subblk4x4Table) + 1;
            if (dec->reader->status != 0) {
                return 1;
            }
            cbp[4] = (unsigned char)sub4;
            if ((sub4 & 8) != 0) {
                rc = dec->decodeAc(dec, interAcTable, dec->rlTable4x4, 4, quantRow);
                if (rc != 0) {
                    return rc;
                }
                dec->idct4x4(blk, 8, dec->blkBuf, 0);
            }
            if ((sub4 & 4) != 0) {
                rc = dec->decodeAc(dec, interAcTable, dec->rlTable4x4, 4, quantRow);
                if (rc != 0) {
                    return rc;
                }
                dec->idct4x4(blk, 8, dec->blkBuf, 1);
            }
            if ((sub4 & 2) != 0) {
                rc = dec->decodeAc(dec, interAcTable, dec->rlTable4x4, 4, quantRow);
                if (rc != 0) {
                    return rc;
                }
                dec->idct4x4(blk, 8, dec->blkBuf, 2);
            }
            if ((sub4 & 1) != 0) {
                rc = dec->decodeAc(dec, interAcTable, dec->rlTable4x4, 4, quantRow);
                if (rc != 0) {
                    return rc;
                }
                dec->idct4x4(blk, 8, dec->blkBuf, 3);
            }
        }

        if (dec->idct8x8 == fn_82C7AA08) {
            int k;
            for (k = 0; k < 64; k++) {
                ((short *)blk)[k] = (short)((int *)blk)[k];
            }
        }
        fn_82C93DE0(dec, dstU, blk, mbX, mbY, refU);
        isFirst = 0;
    } else {
        fn_82C93DE0(dec, dstU, 0, mbX, mbY, refU);
        mb->blkTransform[4] = 0;
    }

    /* V block (index 5) */
    i++;
    if (chromaIntra != 0) {
        unsigned char *dcEntry = dec->dcBufV + (mbY * dec->mbWidth + mbX) * 32;
        short *predPtr = 0;
        int rc;

        if (fn_82C948D8(dec, mb, dcEntry, mbX, mbY, &predDir, &predFlag, predBuf) != 0) {
            predPtr = predBuf;
        }
        blk = dec->blkBuf;
        allZero = 0;
        {
            int cbp5 = cbp[5];
            rc = fn_82CB2190(dec, interAcTable, i, cbp5, predPtr, predFlag, predDir, dcEntry, mb, quantRow,
                             blk, 8);
        }
        if (rc != 0) {
            return rc;
        }
        fn_82C93DE0(dec, dstV, blk, mbX, mbY, refV);
        mb->blkTransform[5] = 0;
        if ((dec->overlapFlags & 1) != 0) {
            int stride = dec->mbWidth << 3;
            int x = mbX << 3;
            int row;
            for (row = 0; row < 8; row++) {
                memcpy(dec->overlapV + row * stride + x, blk + row * 8, 16);
            }
        }
    } else if (cbp[5] != 0) {
        int rc;

        allZero = 0;
        if (mb->ttmbFlag != 0 && isFirst == 0) {
            int sym = DecodeVlc(dec->reader, dec->ttblkTable);
            if (dec->reader->status != 0 || (unsigned int)sym >= 8) {
                return 1;
            }
            subpat = kTtblkSubpat[sym];
            txType = kTtblkTransform[sym];
        }

        mb->blkTransform[5] = (unsigned char)txType;
        if (txType == 0) {
            blk = dec->blkBuf;
            rc = dec->decodeAc(dec, interAcTable, dec->rlTable8x8, 0, quantRow);
            if (rc != 0) {
                return rc;
            }
            dec->idct8x8(blk, blk, 8, dec->idct8x8Arg);
        } else if (txType == 1) {
            int sub0 = 1;
            int sub1 = 1;
            blk = (short *)dec->subBlkBuf;
            memset(blk, 0, 256);
            if (dec->d50Flag != 0) {
                if (isFirst != 0 || mb->ttmbFlag != 0) {
                    sub0 = subpat & 2;
                    sub1 = subpat & 1;
                    cbp[5] = (unsigned char)subpat;
                } else {
                    if (ReadBit(dec->reader) == 1) {
                        if (ReadBit(dec->reader) == 1) {
                            sub1 = 0;
                        } else {
                            sub0 = 0;
                        }
                    }
                    cbp[5] = (unsigned char)((sub0 << 1) | sub1);
                }
            } else {
                if (isFirst != 0) {
                    unsigned int p = mb->mbSubpat;
                    cbp[i] = (unsigned char)p;
                    sub0 = p & 2;
                    sub1 = p & 1;
                } else {
                    if (ReadBit(dec->reader) == 1) {
                        if (ReadBit(dec->reader) == 1) {
                            sub1 = 0;
                        } else {
                            sub0 = 0;
                        }
                    }
                    cbp[5] = (unsigned char)((sub0 << 1) | sub1);
                }
            }
            if (sub0 != 0) {
                rc = dec->decodeAc(dec, interAcTable, dec->rlTable8x4, 1, quantRow);
                if (rc != 0) {
                    return rc;
                }
                dec->idct8x4(blk, 8, dec->blkBuf, 0);
            }
            if (sub1 != 0) {
                rc = dec->decodeAc(dec, interAcTable, dec->rlTable8x4, 1, quantRow);
                if (rc != 0) {
                    return rc;
                }
                dec->idct8x4(blk, 8, dec->blkBuf, 1);
            }
        } else if (txType == 2) {
            int sub0 = 1;
            int sub1 = 1;
            blk = (short *)dec->subBlkBuf;
            memset(blk, 0, 256);
            if (dec->d50Flag != 0) {
                if (isFirst != 0 || mb->ttmbFlag != 0) {
                    sub0 = subpat & 2;
                    sub1 = subpat & 1;
                    cbp[5] = (unsigned char)subpat;
                } else {
                    if (ReadBit(dec->reader) == 1) {
                        if (ReadBit(dec->reader) == 1) {
                            sub1 = 0;
                        } else {
                            sub0 = 0;
                        }
                    }
                    cbp[5] = (unsigned char)((sub0 << 1) | sub1);
                }
            } else {
                if (isFirst != 0) {
                    unsigned int p = mb->mbSubpat;
                    cbp[i] = (unsigned char)p;
                    sub0 = p & 2;
                    sub1 = p & 1;
                } else {
                    if (ReadBit(dec->reader) == 1) {
                        if (ReadBit(dec->reader) == 1) {
                            sub1 = 0;
                        } else {
                            sub0 = 0;
                        }
                    }
                    cbp[5] = (unsigned char)((sub0 << 1) | sub1);
                }
            }
            if (sub0 != 0) {
                rc = dec->decodeAc(dec, interAcTable, dec->rlTable4x8, 2, quantRow);
                if (rc != 0) {
                    return rc;
                }
                dec->idct4x8(blk, 8, dec->blkBuf, 0);
            }
            if (sub1 != 0) {
                rc = dec->decodeAc(dec, interAcTable, dec->rlTable4x8, 2, quantRow);
                if (rc != 0) {
                    return rc;
                }
                dec->idct4x8(blk, 8, dec->blkBuf, 1);
            }
        } else if (txType == 4) {
            int sub4;
            blk = (short *)dec->subBlkBuf;
            memset(blk, 0, 256);
            sub4 = DecodeVlc(dec->reader, dec->subblk4x4Table) + 1;
            if (dec->reader->status != 0) {
                return 1;
            }
            cbp[5] = (unsigned char)sub4;
            if ((sub4 & 8) != 0) {
                rc = dec->decodeAc(dec, interAcTable, dec->rlTable4x4, 4, quantRow);
                if (rc != 0) {
                    return rc;
                }
                dec->idct4x4(blk, 8, dec->blkBuf, 0);
            }
            if ((sub4 & 4) != 0) {
                rc = dec->decodeAc(dec, interAcTable, dec->rlTable4x4, 4, quantRow);
                if (rc != 0) {
                    return rc;
                }
                dec->idct4x4(blk, 8, dec->blkBuf, 1);
            }
            if ((sub4 & 2) != 0) {
                rc = dec->decodeAc(dec, interAcTable, dec->rlTable4x4, 4, quantRow);
                if (rc != 0) {
                    return rc;
                }
                dec->idct4x4(blk, 8, dec->blkBuf, 2);
            }
            if ((sub4 & 1) != 0) {
                rc = dec->decodeAc(dec, interAcTable, dec->rlTable4x4, 4, quantRow);
                if (rc != 0) {
                    return rc;
                }
                dec->idct4x4(blk, 8, dec->blkBuf, 3);
            }
        }

        if (dec->idct8x8 == fn_82C7AA08) {
            int k;
            for (k = 0; k < 64; k++) {
                ((short *)blk)[k] = (short)((int *)blk)[k];
            }
        }
        fn_82C93DE0(dec, dstV, blk, mbX, mbY, refV);
    } else {
        fn_82C93DE0(dec, dstV, 0, mbX, mbY, refV);
        mb->blkTransform[5] = 0;
    }

    mb->skip = allZero;
    return 0;
}
