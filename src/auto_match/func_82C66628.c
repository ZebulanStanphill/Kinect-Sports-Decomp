typedef struct Reader_82C66628 {
    unsigned __int64 bits;
    int remaining;
    const unsigned char *next;
    const unsigned char *end;
    int error;
} Reader_82C66628;

typedef struct Tree_82C66628 {
    const unsigned short *entries;
    int unused;
    unsigned char depth;
} Tree_82C66628;

typedef struct AcTable_82C66628 {
    const Tree_82C66628 *vlc;             /* 0x00 */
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
} AcTable_82C66628;

typedef struct Dec_82C66628 {
    unsigned char pad000[0x54];
    Reader_82C66628 *reader; /* 0x054 */
    unsigned char pad058[0x13c - 0x58];
    int scale;  /* 0x13c */
    int offset; /* 0x140 */
    unsigned char pad144[0x6e4 - 0x144];
    int *coefBuf; /* 0x6e4 */
} Dec_82C66628;

extern unsigned int fn_82C4E3B0(Reader_82C66628 *reader);
extern void fn_82C4E470(Reader_82C66628 *reader, unsigned int count);
extern void fn_82C4E5E8(Reader_82C66628 *reader);

static __forceinline unsigned int ReadBit1(Reader_82C66628 *reader)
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

static __forceinline unsigned int ReadBits(Reader_82C66628 *reader, unsigned int remaining)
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

static __forceinline int DecodeVlc(Reader_82C66628 *reader, const Tree_82C66628 *tree)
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
                    unsigned __int64 v =
                        (((((((((unsigned __int64)next[0] << 8) + next[1]) << 8) + next[2]) << 8) + next[3])
                          << 8) +
                         next[4])
                        << 8;
                    int c = reader->remaining;
                    reader->bits += (v + next[5]) << -c;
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

int fn_82C66628(Dec_82C66628 *d, AcTable_82C66628 **pTbl, int hasAc, short *pred, const unsigned char *scan)
{
    int scale = d->scale;
    int offset = d->offset;
    int last = 0;
    int pos = 1;
    unsigned int numCodes = (*pTbl)->numCodes;
    const signed char *deltaLevelNotLast = (*pTbl)->deltaLevelNotLast;
    const signed char *deltaLevelLast = (*pTbl)->deltaLevelLast;
    const unsigned char *deltaRunNotLast = (*pTbl)->deltaRunNotLast;
    const unsigned char *deltaRunLast = (*pTbl)->deltaRunLast;
    const Tree_82C66628 *vlc = (*pTbl)->vlc;
    const signed char *levelTable = (*pTbl)->levelTable;
    unsigned int lastThreshold = (*pTbl)->lastStart + 1;
    const unsigned char *runTable = (*pTbl)->runTable;
    int escapeCode = (*pTbl)->escapeCode;
    int i;

    if (hasAc != 0) {
        do {
            unsigned char code = (unsigned char)DecodeVlc(d->reader, vlc);
            int run;
            int level;

            if (d->reader->error != 0) {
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
                if (ReadBit1(d->reader) != 0) {
                    level = -levelTable[code];
                } else {
                    level = levelTable[code];
                }
            } else {
                if (ReadBit1(d->reader) == 0) {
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
            if ((scan[pos] & 0xf8) == 0) {
                pred[scan[pos]] += (short)level;
            } else if ((scan[pos] & 7) == 0) {
                pred[(scan[pos] >> 3) + 8] += (short)level;
            } else if (level > 0) {
                d->coefBuf[scan[pos]] = level * scale + offset;
            } else {
                d->coefBuf[scan[pos]] = level * scale - offset;
            }
            pos++;
        } while (!last);
    }

    for (i = 1; i < 8; i++) {
        int v = pred[i];
        if (v == 0) {
            d->coefBuf[i] = 0;
        } else if (v > 0) {
            d->coefBuf[i] = v * scale + offset;
        } else {
            d->coefBuf[i] = v * scale - offset;
        }
        v = pred[i + 8];
        if (v == 0) {
            d->coefBuf[i * 8] = 0;
        } else if (v > 0) {
            d->coefBuf[i * 8] = v * scale + offset;
        } else {
            d->coefBuf[i * 8] = v * scale - offset;
        }
    }

    return 0;
}
