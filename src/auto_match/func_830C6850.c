typedef struct Reader_830C6850 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int status;             /* 0x14 */
} Reader_830C6850;

typedef struct HuffTable_830C6850 {
    short *entries; /* 0x00 */
    int pad04;
    unsigned char bits; /* 0x08 */
} HuffTable_830C6850;

typedef struct Macroblock_830C6850 {
    unsigned int pad00 : 3;
    unsigned int mbLevelTx : 1;
    unsigned int pad04 : 1;
    unsigned int txType : 3;
    unsigned int pad08 : 2;
    unsigned int subblkPat : 2;
    unsigned int pad12 : 10;
    unsigned int lowFlags : 2;
    unsigned int pad24 : 8;
    unsigned char quant;    /* 0x04 */
    unsigned char cbp;      /* 0x05 */
    unsigned char pad06[2]; /* 0x06 */
    unsigned char blkTx[6]; /* 0x08 */
} Macroblock_830C6850;

typedef struct BlockCtx_830C6850 {
    unsigned char pad00[0x04];
    unsigned int mbIndex; /* 0x04 */
    unsigned char pad08[0x14 - 0x08];
    short *coeffPtr;       /* 0x14 */
    unsigned char *runPtr; /* 0x18 */
} BlockCtx_830C6850;

typedef struct Decoder_830C6850 {
    Reader_830C6850 *reader; /* 0x00 */
    unsigned char pad04[0x1d - 0x04];
    unsigned char ttmbFlag; /* 0x1d */
    unsigned char pad1E[0x22 - 0x1e];
    unsigned char defaultTx; /* 0x22 */
    unsigned char pad23[0xa0 - 0x23];
    unsigned char blockSizeTable[0xa0];   /* 0xa0 */
    unsigned char subblkCountTable[0x54]; /* 0x140 */
    void *acTable;                        /* 0x194 */
    unsigned char pad198[0x260 - 0x198];
    HuffTable_830C6850 *ttblkTable;     /* 0x260 */
    HuffTable_830C6850 *subblkPatTable; /* 0x264 */
    unsigned char pad268[0x2ac - 0x268];
    unsigned char ttblkToTx[8];     /* 0x2ac */
    unsigned char ttblkToSubpat[8]; /* 0x2b4 */
    unsigned char pad2BC[0x520 - 0x2bc];
    unsigned __int64 *mbMeta; /* 0x520 */
} Decoder_830C6850;

extern void fn_82C4E5E8(Reader_830C6850 *reader);
extern unsigned int fn_82C4E3B0(Reader_830C6850 *reader);
extern void fn_82C4E470(Reader_830C6850 *reader, unsigned int count);
extern int fn_830D8E88(Decoder_830C6850 *dec, void *acTable, unsigned char blkSize, short *dst);

static __forceinline unsigned int ReadBit1(Reader_830C6850 *reader)
{
    unsigned int bit = (unsigned int)(reader->cache >> 63);
    int avail = reader->available - 1;

    reader->cache <<= 1;
    reader->available = avail;
    if (avail < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

static __forceinline int DecodeVlc(Reader_830C6850 *reader, HuffTable_830C6850 *table)
{
    short *entries;
    int entry;

    if (table == 0) {
        reader->status = 3;
        return 0;
    }

    entries = table->entries;
    entry = entries[reader->cache >> (64U - table->bits)];
    if (0 <= entry) {
        unsigned int len = entry & 0xf;
        int avail = reader->available;
        unsigned __int64 *cache = &reader->cache;
        *cache <<= len;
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
                    *cache = (v << -c) + *cache;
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

static __forceinline int DecodeVlc6(Reader_830C6850 *reader, HuffTable_830C6850 *table)
{
    short *entries = table->entries;
    int entry = entries[reader->cache >> 58];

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
        fn_82C4E470(reader, 6);
        do {
            entry += (int)(reader->cache >> 63);
            fn_82C4E470(reader, 1);
            entry = entries[entry + 0x8000];
        } while (entry < 0);
    }
    return entry;
}

int fn_830C6850(Decoder_830C6850 *dec, Macroblock_830C6850 *mb, BlockCtx_830C6850 *bctx)
{
    int mbFlag = dec->ttmbFlag;
    unsigned __int64 packed = 0;
    unsigned int cbp = mb->cbp;
    int tx = dec->defaultTx;
    int subpat = mb->subblkPat;
    unsigned int i;

    if (dec->ttmbFlag != 0) {
        tx = mb->txType;
    }

    for (i = 0; i < 6; i++) {
        if ((int)(cbp & 1) != 0) {
            if (mb->mbLevelTx != 0 && mbFlag == 0) {
                int sym = DecodeVlc(dec->reader, dec->ttblkTable);
                if (dec->reader->status != 0) {
                    return 1;
                }
                tx = dec->ttblkToTx[sym];
                subpat = dec->ttblkToSubpat[sym];
            }
            mb->blkTx[i] = (unsigned char)tx;
            if (tx == 0) {
                short *dst = bctx->coeffPtr;
                void *acTable = dec->acTable;
                int n = fn_830D8E88(dec, acTable, dec->blockSizeTable[0], dst);
                if (n == -1) {
                    *bctx->runPtr = 0;
                    return -1;
                }
                packed |= 1;
                mbFlag = 0;
                bctx->coeffPtr = dst + (n & 0x7f);
                {
                    unsigned char *run = bctx->runPtr;
                    *run = (unsigned char)n;
                }
                bctx->runPtr++;
            } else {
                int pat;
                if (tx == 4) {
                    int v = DecodeVlc6(dec->reader, dec->subblkPatTable);
                    pat = v + 1;
                    if (dec->reader->status != 0) {
                        return 1;
                    }
                } else if (mbFlag == 0 && mb->mbLevelTx == 0) {
                    if (ReadBit1(dec->reader) == 1) {
                        pat = ReadBit1(dec->reader) + 1;
                    } else {
                        pat = 3;
                    }
                } else {
                    pat = subpat;
                }

                packed |= ((unsigned __int64)(tx << 4) | (unsigned __int64)pat);
                mbFlag = dec->subblkCountTable[pat];
                if (mbFlag == 0) {
                    return 1;
                }
                {
                    void *acTable = dec->acTable;
                    unsigned char *runPtr = bctx->runPtr;
                    short *dst = bctx->coeffPtr;
                    unsigned char blkSize = dec->blockSizeTable[tx];
                    int j;

                    for (j = 0; j < mbFlag; j++) {
                        int n = fn_830D8E88(dec, acTable, blkSize, dst);
                        if (n == -1) {
                            runPtr[j] = 0;
                        } else {
                            runPtr[j] = (unsigned char)n;
                            dst += (n & 0x7f);
                        }
                    }
                    if (dst == (short *)-1) {
                        return 1;
                    }
                    bctx->coeffPtr = dst;
                    bctx->runPtr += mbFlag;
                    mbFlag = 0;
                }
            }
        } else {
            mb->blkTx[i] = 0;
        }
        cbp >>= 1;
        packed <<= 8;
    }

    {
        unsigned __int64 hdr =
            ((unsigned __int64)mb->quant << 8) | (unsigned char)(mb->lowFlags << 6) | mb->cbp;
        dec->mbMeta[bctx->mbIndex] = (hdr << 48) | (packed >> 8);
    }
    return 0;
}
