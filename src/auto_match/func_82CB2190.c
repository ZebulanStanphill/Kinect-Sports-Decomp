extern void *memset(void *dst, int val, unsigned int size);

typedef struct Reader_82CB2190 {
    unsigned __int64 bits;
    int remaining;
    const unsigned char *next;
    const unsigned char *end;
    int error;
} Reader_82CB2190;

typedef struct Tree_82CB2190 {
    const unsigned short *entries;
    int unused;
    unsigned char depth;
} Tree_82CB2190;

typedef struct AcTable_82CB2190 {
    const Tree_82CB2190 *vlc;             /* 0x00 */
    int escapeCode;                       /* 0x04 */
    unsigned int lastStart;               /* 0x08 */
    const signed char *deltaLevelNotLast; /* 0x0c */
    const signed char *deltaLevelLast;    /* 0x10 */
    const unsigned char *deltaRunNotLast; /* 0x14 */
    const unsigned char *deltaRunLast;    /* 0x18 */
    const signed char *levelTable;        /* 0x1c */
    const unsigned char *runTable;        /* 0x20 */
    int pad24;                            /* 0x24 */
    unsigned int numCodes;                /* 0x28 */
} AcTable_82CB2190;

typedef struct Mb_82CB2190 {
    unsigned int flags;
} Mb_82CB2190;

typedef struct QuantInfo_82CB2190 {
    int acScale;  /* 0x00 */
    int acOffset; /* 0x04 */
    int pad08;
    int pad0C;
    int dcStep; /* 0x10 */
} QuantInfo_82CB2190;

typedef void (*IdctFn_82CB2190)(short *dst, short *src, int stride, int mask);

typedef struct Dec_82CB2190 {
    unsigned char pad0000[0x54];
    Reader_82CB2190 *reader; /* 0x0054 */
    unsigned char pad0058[0x120 - 0x58];
    int picType; /* 0x0120 */
    unsigned char pad0124[0x6e4 - 0x124];
    short *coefBuf; /* 0x06e4 */
    unsigned char pad06E8[0x718 - 0x6e8];
    const unsigned char *f_718; /* 0x0718 */
    const unsigned char *f_71c; /* 0x071c */
    const unsigned char *f_720; /* 0x0720 */
    int pad0724;
    int pad0728;
    const unsigned char *f_72c; /* 0x072c */
    unsigned char pad0730[0x780 - 0x730];
    int leftIndex; /* 0x0780 */
    int topIndex;  /* 0x0784 */
    unsigned char pad0788[0x790 - 0x788];
    int f_790; /* 0x0790 */
    int pad0794;
    int f_798;              /* 0x0798 */
    int f_79c;              /* 0x079c */
    unsigned int levelBits; /* 0x07a0 */
    unsigned int runBits;   /* 0x07a4 */
    unsigned char pad07A8[0x830 - 0x7a8];
    void *dcVlcY; /* 0x0830 */
    void *dcVlcC; /* 0x0834 */
    unsigned char pad0838[0xc90 - 0x838];
    IdctFn_82CB2190 idct; /* 0x0c90 */
    unsigned char pad0C94[0x3cb0 - 0xc94];
    int f_3cb0; /* 0x3cb0 */
    unsigned char pad3CB4[0x5118 - 0x3cb4];
    int f_5118; /* 0x5118 */
} Dec_82CB2190;

extern unsigned int fn_82C4E3B0(Reader_82CB2190 *reader);
extern void fn_82C4E470(Reader_82CB2190 *reader, unsigned int count);
extern void fn_82C4E5E8(Reader_82CB2190 *reader);
extern void fn_82CAF880(Dec_82CB2190 *d);
extern void fn_82CBD918(Dec_82CB2190 *d, int *outErr, void *dcVlc, int dcEsc, int dcStep);

static __forceinline unsigned int ReadBit1(Reader_82CB2190 *reader)
{
    unsigned int bit = (unsigned int)(reader->bits >> 63);
    int remaining = reader->remaining;

    reader->bits <<= 1;
    remaining--;
    reader->remaining = remaining;
    if (remaining < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

static __forceinline unsigned int ReadBits(Reader_82CB2190 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->remaining;
    unsigned int take = available + 16;

    if (remaining > 32) {
        return 0;
    }
    if (remaining == 0) {
        return 0;
    }

    while (remaining > take && take != 0) {
        unsigned int part = (unsigned int)(reader->bits >> (64 - take));
        remaining -= take;
        available -= take;
        reader->remaining = available;
        value += part << remaining;
        reader->bits <<= take;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->remaining;
        take = available + 16;
    }

    available -= remaining;
    reader->remaining = available;
    value += (unsigned int)(reader->bits >> (64 - remaining));
    reader->bits <<= remaining;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

static __forceinline int DecodeVlc(Reader_82CB2190 *reader, const Tree_82CB2190 *tree)
{
    const short *entries;
    int code;

    if (tree == 0) {
        reader->error = 3;
        return 0;
    }

    entries = (const short *)tree->entries;
    code = entries[reader->bits >> (64u - tree->depth)];
    if (code >= 0) {
        unsigned int count = code & 15;
        int remaining = reader->remaining;
        reader->bits <<= count;
        reader->remaining = remaining - count;
        if (remaining < (int)count) {
            do {
                const unsigned char *next = reader->next;
                if (next < reader->end - 4) {
                    unsigned __int64 v;
                    int c;

                    v = ((unsigned __int64)next[0] << 8) + next[1];
                    v = (v << 8) + next[2];
                    v = (v << 8) + next[3];
                    v = (v << 8) + next[4];
                    v = (v << 8) + next[5];
                    c = reader->remaining;
                    reader->bits += v << -c;
                    reader->next = next + 6;
                    reader->remaining = c + 48;
                    break;
                }
            } while (fn_82C4E3B0(reader) == 1);
        }
        code >>= 4;
    } else {
        fn_82C4E470(reader, tree->depth);
        do {
            code += (int)(reader->bits >> 63);
            fn_82C4E470(reader, 1);
            code = entries[code + 0x8000];
        } while (code < 0);
    }
    return code;
}

int fn_82CB2190(Dec_82CB2190 *d, AcTable_82CB2190 **pTbl, int blk, int hasAc, short *pred, int same, int dir,
                short *dcPred, Mb_82CB2190 *mb, QuantInfo_82CB2190 *qInfo, short *outBlock, int stride)
{
    Dec_82CB2190 *self = d;
    short numNonZero = 0;
    const unsigned char *scan = self->f_72c;
    int dcErr;
    int acScale = qInfo->acScale;
    int acOffset = qInfo->acOffset;
    int dcStep = qInfo->dcStep;
    short *coef = self->coefBuf;
    short nzIdx[64];
    int dc;
    IdctFn_82CB2190 idct;
    int i;

    memset(coef, 0, 0x80);

    if (self->f_5118 != 0 && (self->picType == 0 || self->picType == 4)) {
        unsigned int acPredFlags = mb->flags & 0x18;
        if (acPredFlags != 0) {
            scan = same ? self->f_71c : self->f_720;
        } else {
            scan = self->f_718;
        }
    }

    if (blk < 4) {
        fn_82CBD918(self, &dcErr, self->dcVlcY, 0x77, dcStep);
    } else {
        fn_82CBD918(self, &dcErr, self->dcVlcC, 0x77, dcStep);
    }
    dc = *(int *)self->coefBuf;
    coef[1] = 0;
    coef[0] = (short)dc;
    if (dcErr != 0) {
        return dcErr;
    }

    if (hasAc != 0) {
        AcTable_82CB2190 *tbl = *pTbl;
        int last = 0;
        int pos = 1;
        unsigned int numCodes = tbl->numCodes;
        const signed char *deltaLevelNotLast = tbl->deltaLevelNotLast;
        const signed char *deltaLevelLast = tbl->deltaLevelLast;
        const Tree_82CB2190 *vlc = tbl->vlc;
        const signed char *levelTable = tbl->levelTable;
        unsigned int lastThreshold = tbl->lastStart + 1;
        const unsigned char *runTable = tbl->runTable;
        const unsigned char *deltaRunNotLast = tbl->deltaRunNotLast;
        const unsigned char *deltaRunLast = tbl->deltaRunLast;
        int escapeCode = tbl->escapeCode;

        do {
            unsigned char code = (unsigned char)DecodeVlc(self->reader, vlc);
            unsigned int run;
            int level;

            if (self->reader->error != 0) {
                return 1;
            }
            if ((int)code > escapeCode) {
                return 1;
            }
            if ((int)code != escapeCode) {
                if (code >= numCodes) {
                    return 1;
                }
                run = runTable[code];
                last = (code >= lastThreshold);
                if (ReadBit1(self->reader) != 0) {
                    level = -levelTable[code];
                } else {
                    level = levelTable[code];
                }
            } else {
                if (ReadBit1(self->reader) != 0) {
                    if (self->reader->error != 0) {
                        return 1;
                    }
                    code = (unsigned char)DecodeVlc(self->reader, vlc);
                    if (self->reader->error != 0) {
                        return 1;
                    }
                    if ((int)code == escapeCode || code >= numCodes) {
                        return 1;
                    }
                    level = levelTable[code];
                    run = runTable[code];
                    if (code >= lastThreshold) {
                        last = 1;
                        level += deltaLevelLast[run];
                    } else {
                        level += deltaLevelNotLast[run];
                    }
                    if (ReadBit1(self->reader) != 0) {
                        level = -level;
                    }
                } else if (ReadBit1(self->reader) != 0) {
                    if (self->reader->error != 0) {
                        return 1;
                    }
                    code = (unsigned char)DecodeVlc(self->reader, vlc);
                    if (self->reader->error != 0) {
                        return 1;
                    }
                    if ((int)code == escapeCode || code >= numCodes) {
                        return 1;
                    }
                    level = levelTable[code];
                    run = runTable[code];
                    if (code >= lastThreshold) {
                        last = 1;
                        run += deltaRunLast[level] + self->f_790;
                    } else {
                        run += deltaRunNotLast[level] + self->f_790;
                    }
                    if (ReadBit1(self->reader) != 0) {
                        level = -level;
                    }
                } else {
                    last = ReadBit1(self->reader);
                    if (self->f_3cb0 >= 4) {
                        if (self->f_79c != 0) {
                            fn_82CAF880(self);
                            self->f_79c = 0;
                        }
                        run = ReadBits(self->reader, self->runBits);
                        if (ReadBit1(self->reader) != 0) {
                            level = -(int)ReadBits(self->reader, self->levelBits);
                        } else {
                            level = (int)ReadBits(self->reader, self->levelBits);
                        }
                    } else {
                        run = ReadBits(self->reader, 6);
                        level = (signed char)ReadBits(self->reader, 8);
                    }
                }
            }
            if (self->reader->error != 0) {
                return 1;
            }
            pos += run;
            if ((unsigned int)pos >= 64 || level == 0) {
                return 1;
            }
            {
                short z = scan[pos];
                nzIdx[numNonZero++] = z;
                coef[z] = (short)level;
            }
            pos++;
        } while (!last);
    }

    if (pred != 0) {
        if (same) {
            pred += self->topIndex;
        } else {
            pred += self->leftIndex;
        }
        {
            short predDc = pred[0];
            coef[0] += predDc;
        }
        if (dir != -1) {
            for (i = 1; i < 8; i++) {
                int idx = i << dir;
                if (coef[idx] != 0) {
                    coef[idx] += pred[i];
                } else {
                    short sIdx = (short)idx;
                    nzIdx[numNonZero++] = sIdx;
                    coef[sIdx] = pred[i];
                }
            }
        }
    }

    dcPred[0] = coef[0];
    dcPred[8] = coef[0];
    for (i = 1; i < 8; i++) {
        dcPred[i] = coef[i];
        dcPred[i + 8] = coef[i * 8];
    }

    {
        short dcCoef = coef[0];
        coef[0] = (short)(dcCoef * dcStep);
    }

    for (i = 0; i < numNonZero; i++) {
        short idx = nzIdx[i];
        int sign = coef[idx] >> 15;
        short val = (short)((short)acScale * coef[idx] + (sign ^ acOffset) - sign);
        coef[idx] = (short)(val & (coef[idx] ? -1 : 0));
    }

    self->f_798 = 0xff;
    idct = self->idct;
    idct(outBlock, outBlock, stride, 0xff);
    return 0;
}
