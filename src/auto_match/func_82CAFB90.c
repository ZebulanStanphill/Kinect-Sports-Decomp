void __dcbz(int offset, void *base);

typedef struct Reader_82CAFB90 {
    unsigned __int64 bits;
    int remaining;
    const unsigned char *next;
    const unsigned char *end;
    int error;
} Reader_82CAFB90;

typedef struct Tree_82CAFB90 {
    const unsigned short *entries;
    int unused;
    unsigned char depth;
} Tree_82CAFB90;

typedef struct AcTable_82CAFB90 {
    const Tree_82CAFB90 *tree;            /* 0x00 */
    int escCode;                          /* 0x04 */
    unsigned int lastThreshMinus1;        /* 0x08 */
    const signed char *deltaLevelNotLast; /* 0x0c */
    const signed char *deltaLevelLast;    /* 0x10 */
    const unsigned char *deltaRunNotLast; /* 0x14 */
    const unsigned char *deltaRunLast;    /* 0x18 */
    const signed char *levelTable;        /* 0x1c */
    const unsigned char *runTable;        /* 0x20 */
    int pad24;                            /* 0x24 */
    unsigned int maxCode;                 /* 0x28 */
} AcTable_82CAFB90;

typedef struct Decoder_82CAFB90 {
    unsigned char pad0000[0x54];
    Reader_82CAFB90 *reader; /* 0x0054 */
    unsigned char pad0058[0x134 - 0x58];
    int f_134; /* 0x0134 */
    int f_138; /* 0x0138 */
    int f_13c; /* 0x013c */
    int f_140; /* 0x0140 */
    unsigned char pad0144[0x6e4 - 0x144];
    int *block; /* 0x06e4 */
    unsigned char pad06E8[0x728 - 0x6e8];
    const unsigned char *f_728; /* 0x0728 */
    unsigned char pad072C[0x790 - 0x72c];
    int f_790; /* 0x0790 */
    int pad0794;
    unsigned int f_798; /* 0x0798 */
    int f_79c;          /* 0x079c */
    unsigned int f_7a0; /* 0x07a0 */
    unsigned int f_7a4; /* 0x07a4 */
    unsigned char pad07A8[0x3cb0 - 0x7a8];
    int f_3cb0; /* 0x3cb0 */
} Decoder_82CAFB90;

extern unsigned int fn_82C4E3B0(Reader_82CAFB90 *reader);
extern void fn_82C4E470(Reader_82CAFB90 *reader, unsigned int count);
extern void fn_82C4E5E8(Reader_82CAFB90 *reader);
extern void fn_82CAF880(Decoder_82CAFB90 *decoder);

static __forceinline unsigned int ReadBit1(Reader_82CAFB90 *reader)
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

static __forceinline unsigned int ReadBits(Reader_82CAFB90 *reader, unsigned int remaining)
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

static __forceinline unsigned int ReadBitsChecked(Reader_82CAFB90 *reader, unsigned int remaining)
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

static __forceinline int DecodeVlc(Reader_82CAFB90 *reader, const Tree_82CAFB90 *tree)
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
                    unsigned __int64 v = next[0];
                    v = (v << 8) + next[1];
                    v = (v << 8) + next[2];
                    v = (v << 8) + next[3];
                    v = (v << 8) + next[4];
                    v = (v << 8) + next[5];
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

int fn_82CAFB90(Decoder_82CAFB90 *decoder, AcTable_82CAFB90 **tablePtr, const unsigned char *zigzag, int arg3,
                const int *quant)
{
    AcTable_82CAFB90 *table = *tablePtr;
    int last = 0;
    unsigned int mask = 0;
    unsigned int maxCode = table->maxCode;
    unsigned int idx = 0;
    const signed char *deltaLevelNotLast = table->deltaLevelNotLast;
    const signed char *deltaLevelLast = table->deltaLevelLast;
    const unsigned char *deltaRunNotLast = table->deltaRunNotLast;
    const unsigned char *deltaRunLast = table->deltaRunLast;
    int escCode = table->escCode;
    const Tree_82CAFB90 *tree = table->tree;
    const signed char *levelTable = table->levelTable;
    unsigned int lastThresh = table->lastThreshMinus1 + 1;
    const unsigned char *runTable = table->runTable;
    int qPos1;
    int qNeg1;
    int qScale;
    int qAdd;

    (void)arg3;

    if (decoder->f_3cb0 >= 6) {
        qPos1 = quant[2];
        qNeg1 = quant[3];
        qScale = quant[0];
        qAdd = quant[1];
    } else {
        qPos1 = decoder->f_134;
        qNeg1 = decoder->f_138;
        qScale = decoder->f_13c;
        qAdd = decoder->f_140;
    }

    __dcbz(0, decoder->block);
    __dcbz(0x80, decoder->block);

    for (;;) {
        unsigned char sym = (unsigned char)DecodeVlc(decoder->reader, tree);
        unsigned int run;
        int level;

        if (decoder->reader->error != 0) {
            return 1;
        }

        if ((int)sym != escCode) {
            if (sym >= maxCode) {
                return 1;
            }
            if (sym >= lastThresh) {
                last = 1;
            }
            run = runTable[sym];
            if (ReadBit1(decoder->reader) != 0) {
                level = -levelTable[sym];
            } else {
                level = levelTable[sym];
            }
        } else {
            if (ReadBit1(decoder->reader) != 0) {
                if (decoder->reader->error != 0) {
                    return 1;
                }
                sym = (unsigned char)DecodeVlc(decoder->reader, tree);
                if (decoder->reader->error != 0) {
                    return 1;
                }
                if ((int)sym == escCode) {
                    return 1;
                }
                if (sym >= maxCode) {
                    return 1;
                }
                level = levelTable[sym];
                run = runTable[sym];
                if (sym >= lastThresh) {
                    last = 1;
                    level += deltaLevelLast[run];
                } else {
                    level += deltaLevelNotLast[run];
                }
                if (ReadBit1(decoder->reader) != 0) {
                    level = -level;
                }
            } else if (ReadBit1(decoder->reader) != 0) {
                if (decoder->reader->error != 0) {
                    return 1;
                }
                sym = (unsigned char)DecodeVlc(decoder->reader, tree);
                if (decoder->reader->error != 0) {
                    return 1;
                }
                if ((int)sym == escCode) {
                    return 1;
                }
                if (sym >= maxCode) {
                    return 1;
                }
                level = levelTable[sym];
                run = runTable[sym];
                if (sym >= lastThresh) {
                    last = 1;
                    run += deltaRunLast[level] + decoder->f_790;
                } else {
                    run += deltaRunNotLast[level] + decoder->f_790;
                }
                if (ReadBit1(decoder->reader) != 0) {
                    level = -level;
                }
            } else {
                last = ReadBit1(decoder->reader);
                if (decoder->f_3cb0 >= 4) {
                    if (decoder->f_79c != 0) {
                        fn_82CAF880(decoder);
                        decoder->f_79c = 0;
                    }
                    run = ReadBitsChecked(decoder->reader, decoder->f_7a4);
                    if (ReadBit1(decoder->reader) != 0) {
                        level = -(int)ReadBitsChecked(decoder->reader, decoder->f_7a0);
                    } else {
                        level = (int)ReadBitsChecked(decoder->reader, decoder->f_7a0);
                    }
                } else {
                    run = ReadBits(decoder->reader, 6);
                    level = (signed char)ReadBits(decoder->reader, 8);
                }
            }
        }

        if (decoder->reader->error != 0) {
            return 1;
        }
        idx += run;
        if (idx >= 64) {
            return 1;
        }

        {
            int b = decoder->f_728[idx];
            if ((b & 7) != 0) {
                mask |= 1 << ((b >> 3) & 7);
            }
        }

        if (level == 1) {
            decoder->block[zigzag[idx]] = qPos1;
        } else if (level == -1) {
            decoder->block[zigzag[idx]] = qNeg1;
        } else if (level > 0) {
            decoder->block[zigzag[idx]] = level * qScale + qAdd;
        } else {
            decoder->block[zigzag[idx]] = level * qScale - qAdd;
        }

        idx++;
        if (last != 0) {
            decoder->f_798 = mask;
            return 0;
        }
    }
}
