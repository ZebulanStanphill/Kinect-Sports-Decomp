extern void *memset(void *dst, int val, unsigned int size);
#pragma intrinsic(memset)

typedef struct Reader_82C91550 {
    unsigned __int64 bits;
    int remaining;
    const unsigned char *next;
    const unsigned char *end;
    int error;
} Reader_82C91550;

typedef struct Tree_82C91550 {
    const unsigned short *entries;
    int unused;
    unsigned char depth;
} Tree_82C91550;

typedef struct MvInfo_82C91550 {
    unsigned int pad0 : 28;
    unsigned int hasCbp : 1;  /* bit 28 -> mask 8 */
    unsigned int isIntra : 1; /* bit 29 -> mask 4 */
    unsigned int pad30 : 2;
} MvInfo_82C91550;

typedef struct Mb_82C91550 {
    unsigned int skipped : 1;    /* bit 0, 0x80000000 */
    unsigned int noCbp : 1;      /* bit 1, 0x40000000 */
    unsigned int pad2 : 1;       /* bit 2, 0x20000000 */
    unsigned int mbLevelTx : 1;  /* bit 3, 0x10000000 */
    unsigned int f_4 : 1;        /* bit 4, 0x08000000 */
    unsigned int txType : 3;     /* bits 5..7, 0x07000000 */
    unsigned int acTableIdx : 2; /* bits 8..9, 0x00c00000 */
    unsigned int subblkpat : 2;  /* bits 10..11, 0x00300000 */
    unsigned int pad12 : 2;      /* bits 12..13 */
    unsigned int f_14 : 1;       /* bit 14, 0x00020000 */
    unsigned int pad15 : 6;      /* bits 15..20 */
    unsigned int f_21 : 3;       /* bits 21..23, 0x00000700 */
    unsigned int bMode : 3;      /* bits 24..26, 0x000000e0 */
    unsigned int acPred : 2;     /* bits 27..28, 0x00000018 */
    unsigned int pad29 : 3;      /* bits 29..31 */
    unsigned char quant;         /* 0x04 */
    unsigned char pad05[3];      /* 0x05 */
    unsigned char blkTx[6];      /* 0x08 */
    unsigned char cbp[6];        /* 0x0e */
    unsigned char pad14[4];      /* 0x14 */
} Mb_82C91550;

typedef struct Dec_82C91550 {
    unsigned char pad0000[0x54];
    Reader_82C91550 *reader; /* 0x0054 */
    unsigned char pad0058[0xf8 - 0x58];
    int pquant; /* 0x00f8 */
    int halfQp; /* 0x00fc */
    unsigned char pad0100[0x11c - 0x100];
    int f_11c; /* 0x011c */
    unsigned char pad0120[0x14c - 0x120];
    int f_14c; /* 0x014c */
    unsigned char pad0150[0x15c - 0x150];
    int f_15c; /* 0x015c */
    int pad0160;
    MvInfo_82C91550 *mvInfo; /* 0x0164 */
    unsigned char pad0168[0x18c - 0x168];
    int f_18c; /* 0x018c */
    unsigned char pad0190[0x860 - 0x190];
    Tree_82C91550 *cbpVlc; /* 0x0860 */
    unsigned char pad0864[0x94c - 0x864];
    void *mvVlc; /* 0x094c */
    unsigned char pad0950[0x9d8 - 0x950];
    Tree_82C91550 *ttmbVlc; /* 0x09d8 */
    unsigned char pad09DC[0x39fc - 0x9dc];
    int f_39fc; /* 0x39fc */
    int f_3a00; /* 0x3a00 */
    unsigned char pad3A04[0x3a14 - 0x3a04];
    int f_3a14; /* 0x3a14 */
} Dec_82C91550;

extern unsigned int fn_82C4E3B0(Reader_82C91550 *reader);
extern void fn_82C4E470(Reader_82C91550 *reader, unsigned int count);
extern void fn_82C4E5E8(Reader_82C91550 *reader);
extern void fn_82CA4F48(Mb_82C91550 *mb, int idx, int val);
extern int fn_82CA6780(Dec_82C91550 *d, Mb_82C91550 *mb);
extern void fn_82CBC490(Dec_82C91550 *d, void *mvVlc, int arg, MvInfo_82C91550 *mv);
static const int kSubBlkPat8[8] = {0, 1, 2, 3, 1, 2, 3, 0};
static const int kTtmbTxType[16] = {0, 1, 1, 1, 2, 2, 2, 4, 0, 1, 1, 1, 2, 2, 2, 4};
static const int kTtmbSubBlkPat[16] = {0, 1, 2, 3, 1, 2, 3, 0, 0, 1, 2, 3, 1, 2, 3, 0};

static __forceinline unsigned int ReadBit1(Reader_82C91550 *reader)
{
    unsigned __int64 bits = reader->bits;
    unsigned int bit = (unsigned int)(bits >> 63);
    int remaining = reader->remaining;

    reader->bits = bits << 1;
    remaining--;
    reader->remaining = remaining;
    if (remaining < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

static __forceinline int DecodeVlc(Reader_82C91550 *reader, const Tree_82C91550 *tree)
{
    const unsigned short *entries;
    unsigned __int64 bits;
    int code;
    unsigned __int64 v = 0;

    if (tree == 0) {
        reader->error = 3;
        return 0;
    }

    entries = tree->entries;
    bits = reader->bits;
    code = (short)entries[(unsigned int)(bits >> (64u - tree->depth))];
    if (code >= 0) {
        int remaining = reader->remaining;
        unsigned int count = code & 15;
        reader->bits = bits << count;
        reader->remaining = remaining - count;
        if (remaining < (int)count) {
            do {
                const unsigned char *next = reader->next;
                if (next < reader->end - 4) {
                    v = (unsigned __int64)next[0] << 8;
                    v = ((v + next[1]) << 8) + next[2];
                    v = ((v << 8) + next[3]) << 8;
                    v = ((v + next[4]) << 8) + next[5];
                    remaining = reader->remaining;
                    reader->bits += v << -remaining;
                    reader->next = next + 6;
                    reader->remaining = remaining + 48;
                    break;
                }
            } while (fn_82C4E3B0(reader) == 1);
        }
        code >>= 4;
    } else {
        fn_82C4E470(reader, tree->depth);
        do {
            code += (unsigned int)(reader->bits >> 63);
            fn_82C4E470(reader, 1);
            code = (short)entries[code + 0x8000];
        } while (code < 0);
    }
    return code;
}

int fn_82C91550(Dec_82C91550 *d, Mb_82C91550 *mb)
{
    int cbp = 0;
    int decodeTtmb;

    mb->mbLevelTx = 0;
    mb->acTableIdx = 0;
    mb->f_21 = 0;
    mb->f_14 = 1;

    mb->quant = (unsigned char)(d->pquant * 2 + d->halfQp - 1);
    if (mb->quant < 1 || mb->quant > 62) {
        return 1;
    }

    mb->blkTx[0] = 0;
    mb->blkTx[1] = 0;
    mb->blkTx[2] = 0;
    mb->blkTx[3] = 0;
    mb->blkTx[4] = 0;
    mb->blkTx[5] = 0;

    if (d->f_3a14 == 0) {
        mb->bMode = ReadBit1(d->reader);
    }
    if (d->f_15c == 0) {
        mb->skipped = ReadBit1(d->reader);
    }

    if (mb->bMode == 1) {
        d->mvInfo[0].hasCbp = 1;
    } else {
        if (!mb->skipped) {
            fn_82CBC490(d, d->mvVlc, 8, &d->mvInfo[0]);
        }
        if (mb->bMode == 0) {
            if (d->mvInfo[0].isIntra) {
                mb->bMode = 3;
            } else if (ReadBit1(d->reader) == 0) {
                mb->bMode = d->f_39fc;
            } else if (ReadBit1(d->reader) == 0) {
                mb->bMode = d->f_3a00;
            } else {
                mb->bMode = 2;
            }
        }
    }

    if (mb->skipped) {
        memset(mb->cbp, 0, 6);
        fn_82CA4F48(mb, 1, 0);
        fn_82CA4F48(mb, 2, 0);
        fn_82CA4F48(mb, 3, 0);
        fn_82CA4F48(mb, 4, 0);
        fn_82CA4F48(mb, 5, 0);
        fn_82CA4F48(mb, 6, 0);
        return 0;
    }

    if (!d->mvInfo[0].hasCbp) {
        mb->noCbp = 1;
        if (d->f_11c != 0 && d->mvInfo[0].isIntra) {
            int rc = fn_82CA6780(d, mb);
            if (rc != 0) {
                return rc;
            }
        }
        if (d->mvInfo[0].isIntra) {
            mb->acPred = (unsigned char)ReadBit1(d->reader);
        }
    } else {
        int hasAcTable;
        if (mb->bMode == 2) {
            fn_82CBC490(d, d->mvVlc, 8, &d->mvInfo[1]);
            if (d->mvInfo[1].isIntra) {
                return 1;
            }
            if (d->mvInfo[0].isIntra) {
                return 1;
            }
            if (!d->mvInfo[1].hasCbp) {
                mb->noCbp = 1;
                goto done;
            }
        }
        hasAcTable = d->f_18c;
        decodeTtmb = (d->f_14c != 0 && !d->mvInfo[0].isIntra);
        if (d->mvInfo[0].isIntra) {
            mb->acPred = (unsigned char)ReadBit1(d->reader);
        }
        cbp = DecodeVlc(d->reader, d->cbpVlc);
        if (d->reader->error != 0) {
            return 1;
        }
        if (d->f_11c != 0) {
            if (fn_82CA6780(d, mb) != 0) {
                return 1;
            }
        }
        mb->noCbp = 0;
        if (hasAcTable != 0) {
            int idx = ReadBit1(d->reader);
            if (idx != 0) {
                idx += ReadBit1(d->reader);
            }
            mb->acTableIdx = idx;
        }
        if (decodeTtmb) {
            int code = DecodeVlc(d->reader, d->ttmbVlc);
            if (d->reader->error != 0) {
                return 1;
            }
            if ((unsigned int)code >= 16) {
                return 1;
            }
            mb->mbLevelTx = (code < 8);
            mb->txType = kTtmbTxType[code];
            mb->subblkpat = kTtmbSubBlkPat[code];
            mb->f_4 = 0;
        }
    }

done:
    fn_82CA4F48(mb, 1, cbp & 1);
    cbp >>= 1;
    fn_82CA4F48(mb, 2, cbp & 1);
    cbp >>= 1;
    fn_82CA4F48(mb, 3, cbp & 1);
    cbp >>= 1;
    fn_82CA4F48(mb, 4, cbp & 1);
    cbp >>= 1;
    fn_82CA4F48(mb, 5, cbp & 1);
    cbp >>= 1;
    fn_82CA4F48(mb, 6, cbp & 1);
    return 0;
}
