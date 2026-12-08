typedef struct Reader_82CBCC78 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int status;             /* 0x14 */
} Reader_82CBCC78;

typedef struct HuffTable_82CBCC78 {
    short *entries; /* 0x00 */
    int pad04;
    unsigned char bits; /* 0x08 */
} HuffTable_82CBCC78;

/* One run/level coefficient code set: the VLC table, its escape symbol, the first symbol
 * that codes the last coefficient, and the level and run tables with their escape deltas. */
typedef struct CoefTables_82CBCC78 {
    HuffTable_82CBCC78 *vlc;        /* 0x00 */
    unsigned int escape;            /* 0x04 */
    unsigned int lastStart;         /* 0x08 */
    signed char *levelDelta;        /* 0x0c */
    signed char *levelDeltaLast;    /* 0x10 */
    unsigned char *runDelta;        /* 0x14 */
    unsigned char *runDeltaLast;    /* 0x18 */
    signed char *level;             /* 0x1c */
    unsigned char *run;             /* 0x20 */
} CoefTables_82CBCC78;

typedef struct Decoder_82CBCC78 {
    unsigned char pad00[0x54];
    Reader_82CBCC78 *reader; /* 0x54 */
    unsigned char pad58[0x13c - 0x58];
    int quantScale; /* 0x13c */
    int quantStep;  /* 0x140 */
    unsigned char pad144[0x6e4 - 0x144];
    int *coefs; /* 0x6e4 */
    unsigned char pad6e8[0x790 - 0x6e8];
    int runOffset; /* 0x790 */
    unsigned char pad794[0x79c - 0x794];
    int escapeLengthsPending; /* 0x79c */
    unsigned int levelBits;   /* 0x7a0 */
    unsigned int runBits;     /* 0x7a4 */
    unsigned char pad7a8[0x3cb0 - 0x7a8];
    int profile; /* 0x3cb0 */
} Decoder_82CBCC78;

extern void fn_82C4E5E8(Reader_82CBCC78 *reader);
extern unsigned int fn_82C4E3B0(Reader_82CBCC78 *reader);
extern void fn_82C4E470(Reader_82CBCC78 *reader, unsigned int count);
extern void fn_82CAF880(Decoder_82CBCC78 *dec);

static __forceinline int ReadBits(Reader_82CBCC78 *reader, unsigned int remaining)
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

static __forceinline unsigned int ReadBit(Reader_82CBCC78 *reader)
{
    unsigned __int64 cache = reader->cache;
    int available = reader->available - 1;
    unsigned int bit;

    bit = (unsigned int)(cache >> 63);
    reader->cache = cache << 1;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

static __forceinline int DecodeVlc(Reader_82CBCC78 *reader, HuffTable_82CBCC78 *table)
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
        reader->available = avail - len;
        reader->cache <<= len;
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

/* Decodes one run/level pair of an inter block and adds it to the block, or stores the
 * dequantised AC coefficient directly. Returns the symbol (at or above lastStart for the
 * block's last coefficient) or -1 on an error. */
int fn_82CBCC78(Decoder_82CBCC78 *dec, CoefTables_82CBCC78 *tables, short *block,
                unsigned char *scan, int direct, int *pos)
{
    Reader_82CBCC78 *reader = dec->reader;
    HuffTable_82CBCC78 *vlc = tables->vlc;
    unsigned int escape = tables->escape;
    unsigned int lastStart = tables->lastStart + 1;
    signed char *levels = tables->level;
    unsigned char *runs = tables->run;
    int scale = dec->quantScale;
    int step = dec->quantStep;
    unsigned int symbol;
    int sign;
    int level;
    int run;
    int index;

    if (direct != 0) {
        symbol = DecodeVlc(reader, vlc);
        if (symbol == escape) {
            return -1;
        }
        sign = -(int)ReadBit(reader);
        level = levels[symbol];
        run = runs[symbol];
        level += (symbol >= lastStart ? tables->levelDeltaLast : tables->levelDelta)[run];
        level = (level ^ sign) - sign;
    } else if (ReadBit(reader) != 0) {
        symbol = DecodeVlc(reader, vlc);
        if (symbol == escape) {
            return -1;
        }
        level = levels[symbol];
        run = runs[symbol];
        sign = -(int)ReadBit(reader);
        {
            int offset = dec->runOffset;
            run = (symbol >= lastStart ? tables->runDeltaLast : tables->runDelta)[level] + offset + run;
        }
        level = (level ^ sign) - sign;
    } else {
        symbol = ReadBit(reader) ? lastStart : 0;
        if (dec->profile >= 4) {
            if (dec->escapeLengthsPending != 0) {
                fn_82CAF880(dec);
                dec->escapeLengthsPending = 0;
            }
            run = ReadBits(dec->reader, dec->runBits);
            if (ReadBit(dec->reader) != 0) {
                level = -ReadBits(dec->reader, dec->levelBits);
            } else {
                level = ReadBits(dec->reader, dec->levelBits);
            }
        } else {
            run = ReadBits(reader, 6);
            level = (signed char)ReadBits(reader, 8);
        }
    }

    if (reader->status != 0) {
        return -1;
    }
    *pos += run;
    if (*pos >= 64) {
        return -1;
    }
    index = scan[*pos];
    if (index < 8) {
        block[index] += level;
    } else if ((index & 7) == 0) {
        block[(index >> 3) + 8] += level;
    } else if (level > 0) {
        dec->coefs[index] = level * scale + step;
    } else {
        dec->coefs[index] = level * scale - step;
    }
    (*pos)++;
    return symbol;
}
