extern void *memset(void *dst, int val, unsigned int size);

typedef struct Reader_82C66FC0 {
    unsigned __int64 bits;
    int remaining;
    const unsigned char *next;
    const unsigned char *end;
    int error;
} Reader_82C66FC0;

typedef struct Tree_82C66FC0 {
    const unsigned short *entries;
    int unused;
    unsigned char depth;
} Tree_82C66FC0;

typedef struct AcTable_82C66FC0 {
    const Tree_82C66FC0 *vlc;             /* 0x00 */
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
} AcTable_82C66FC0;

typedef struct Dec_82C66FC0 {
    unsigned char pad000[0x54];
    Reader_82C66FC0 *reader; /* 0x054 */
    unsigned char pad058[0x134 - 0x58];
    int f_134;  /* 0x134 */
    int f_138;  /* 0x138 */
    int scale;  /* 0x13c */
    int offset; /* 0x140 */
    unsigned char pad144[0x6e4 - 0x144];
    int *coefBuf; /* 0x6e4 */
    unsigned char pad6E8[0x728 - 0x6e8];
    const unsigned char *f_728; /* 0x728 */
    unsigned char pad72C[0x798 - 0x72c];
    unsigned int f_798; /* 0x798 */
} Dec_82C66FC0;

extern unsigned int fn_82C4E3B0(Reader_82C66FC0 *reader);
extern void fn_82C4E470(Reader_82C66FC0 *reader, unsigned int count);
extern void fn_82C4E5E8(Reader_82C66FC0 *reader);

static __forceinline unsigned int ReadBit1(Reader_82C66FC0 *reader)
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

static __forceinline unsigned int ReadBits(Reader_82C66FC0 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->remaining;
    unsigned int take = available + 16;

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

static __forceinline int DecodeVlc(Reader_82C66FC0 *reader, const Tree_82C66FC0 *tree)
{
    const unsigned short *entries;
    unsigned __int64 bits;
    int code;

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
                    reader->bits +=
                        (((((((((((unsigned __int64)next[0] << 8) + next[1]) << 8) + next[2]) << 8) + next[3])
                            << 8) +
                           next[4])
                          << 8) +
                         next[5])
                        << -reader->remaining;
                    reader->next = next + 6;
                    reader->remaining += 48;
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

int fn_82C66FC0(Dec_82C66FC0 *d, AcTable_82C66FC0 **pTbl, const unsigned char *scan)
{
    AcTable_82C66FC0 *tbl = *pTbl;
    int scale = d->scale;
    int offset = d->offset;
    int last = 0;
    int pos = 0;
    unsigned int rowMask = 0;
    unsigned int numCodes = tbl->numCodes;
    const signed char *deltaLevelNotLast = tbl->deltaLevelNotLast;
    const signed char *deltaLevelLast = tbl->deltaLevelLast;
    const unsigned char *deltaRunNotLast = tbl->deltaRunNotLast;
    const Tree_82C66FC0 *vlc = tbl->vlc;
    const signed char *levelTable = tbl->levelTable;
    unsigned int lastThreshold = tbl->lastStart + 1;
    const unsigned char *runTable = tbl->runTable;
    const unsigned char *deltaRunLast = tbl->deltaRunLast;
    int escapeCode = tbl->escapeCode;

    memset(d->coefBuf, 0, 0x100);

    do {
        unsigned char code = (unsigned char)DecodeVlc(d->reader, vlc);
        int run;
        int level;

        if (d->reader->error != 0) {
            return 1;
        }
        if ((int)code != escapeCode) {
            if (code >= numCodes) {
                return 1;
            }
            if (code >= lastThreshold) {
                last = 1;
            }
            run = runTable[code];
            if (ReadBit1(d->reader) != 0) {
                level = -levelTable[code];
            } else {
                level = levelTable[code];
            }
        } else {
            Reader_82C66FC0 *reader = d->reader;
            if (ReadBit1(reader) == 0) {
                if (d->reader->error != 0) {
                    return 1;
                }
                code = (unsigned char)DecodeVlc(d->reader, vlc);
                if (d->reader->error != 0) {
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
                if (ReadBit1(d->reader) != 0) {
                    level = -level;
                }
            } else if (ReadBit1(d->reader) == 0) {
                if (d->reader->error != 0) {
                    return 1;
                }
                code = (unsigned char)DecodeVlc(d->reader, vlc);
                if (d->reader->error != 0) {
                    return 1;
                }
                if ((int)code == escapeCode || code >= numCodes) {
                    return 1;
                }
                level = levelTable[code];
                run = runTable[code];
                if (code >= lastThreshold) {
                    last = 1;
                    run += deltaRunLast[level] + 1;
                } else {
                    run += deltaRunNotLast[level] + 1;
                }
                if (ReadBit1(d->reader) != 0) {
                    level = -level;
                }
            } else {
                last = ReadBit1(d->reader);
                run = ReadBits(d->reader, 6);
                ReadBit1(d->reader);
                level = ReadBits(d->reader, 12);
                if (level > 0x7ff) {
                    level -= 0x1000;
                }
                ReadBit1(d->reader);
            }
        }
        if (d->reader->error != 0) {
            return 1;
        }
        pos += run;
        if ((unsigned int)pos >= 64) {
            return 1;
        }
        {
            int z = d->f_728[pos];
            if ((z & 7) != 0) {
                rowMask |= 1 << ((z >> 3) & 7);
            }
        }
        if (level == 1) {
            d->coefBuf[scan[pos]] = d->f_134;
        } else if (level == -1) {
            d->coefBuf[scan[pos]] = d->f_138;
        } else if (level > 0) {
            d->coefBuf[scan[pos]] = level * scale + offset;
        } else {
            d->coefBuf[scan[pos]] = level * scale - offset;
        }
        pos++;
    } while (!last);

    d->f_798 = rowMask;
    return 0;
}
