typedef struct Reader_830C13A0 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int status;             /* 0x14 */
} Reader_830C13A0;

typedef struct Vlc_830C13A0 {
    short *entries; /* 0x00 */
} Vlc_830C13A0;

typedef struct CoefTable_830C13A0 {
    Vlc_830C13A0 *vlc;                 /* 0x00 */
    unsigned int escape;               /* 0x04 */
    unsigned int lastIndex;            /* 0x08 */
    const signed char *deltaLevel;     /* 0x0c */
    const signed char *deltaLevelLast; /* 0x10 */
    const unsigned char *deltaRun;     /* 0x14 */
    const unsigned char *deltaRunLast; /* 0x18 */
    int pad1C[2];
    const short *runLevel;             /* 0x24 */
} CoefTable_830C13A0;

typedef struct Decoder_830C13A0 {
    Reader_830C13A0 *reader; /* 0x000 */
    unsigned char pad004[0x4df - 0x4];
    unsigned char levelBits;  /* 0x4df */
    unsigned char runBits;    /* 0x4e0 */
    unsigned char pad4E1[2];
    unsigned char resetBits;  /* 0x4e3 */
} Decoder_830C13A0;

extern void fn_82C4E5E8(Reader_830C13A0 *reader);
extern unsigned int fn_82C4E3B0(Reader_830C13A0 *reader);
extern void fn_82C4E470(Reader_830C13A0 *reader, unsigned int count);
extern void fn_82C75630(Decoder_830C13A0 *decoder);

static __forceinline unsigned int GetBit(Reader_830C13A0 *reader)
{
    unsigned __int64 cache = reader->cache;
    int available = reader->available - 1;
    unsigned int bit = (unsigned int)(cache >> 63);

    reader->cache = cache << 1;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

static __forceinline int ReadBits(Reader_830C13A0 *reader, unsigned int remaining)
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

static __forceinline int DecodeVlc(Reader_830C13A0 *reader, Vlc_830C13A0 *vlc)
{
    short *entries = vlc->entries;
    int entry = entries[reader->cache >> 54];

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
        fn_82C4E470(reader, 10);
        do {
            entry += (int)(reader->cache >> 63);
            fn_82C4E470(reader, 1);
            entry = entries[entry + 0x8000];
        } while (entry < 0);
    }
    return entry;
}

unsigned int fn_830C13A0(Decoder_830C13A0 *decoder, CoefTable_830C13A0 *table, int mode)
{
    Vlc_830C13A0 *vlc = table->vlc;
    unsigned int escape = table->escape;
    const short *runLevel = table->runLevel;
    unsigned int levelHigh = 0;
    Reader_830C13A0 *reader = decoder->reader;
    unsigned int firstLast = table->lastIndex + 1;
    unsigned int index;
    int run;
    unsigned int level;
    unsigned int sign;

    if (mode != 0) {
        int entry;

        index = DecodeVlc(reader, vlc);
        if (index == escape) {
            return (unsigned int)-1;
        }
        sign = GetBit(reader);
        entry = runLevel[index];
        run = entry & 0xff;
        if (index >= firstLast) {
            level = (entry >> 8) + table->deltaLevelLast[run];
        } else {
            level = (entry >> 8) + table->deltaLevel[run];
        }
    } else if (GetBit(reader) != 0) {
        int entry;
        const unsigned char *deltaRun;

        index = DecodeVlc(reader, vlc);
        if (index == escape) {
            return (unsigned int)-1;
        }
        entry = runLevel[index];
        run = entry & 0xff;
        level = entry >> 8;
        if (index >= firstLast) {
            deltaRun = table->deltaRunLast;
        } else {
            deltaRun = table->deltaRun;
        }
        run += deltaRun[level] + 1;
        sign = GetBit(reader);
    } else {
        int value;
        int magnitude;

        index = GetBit(reader) + firstLast - 1;
        if (decoder->resetBits != 0) {
            fn_82C75630(decoder);
            decoder->resetBits = 0;
        }
        run = ReadBits(decoder->reader, decoder->runBits);
        if (GetBit(decoder->reader) != 0) {
            value = -ReadBits(decoder->reader, decoder->levelBits);
        } else {
            value = ReadBits(decoder->reader, decoder->levelBits);
        }
        sign = (value >> 31) & 1;
        magnitude = (1 - 2 * sign) * value;
        levelHigh = magnitude >> 8;
        level = magnitude & 0xff;
    }
    if (reader->status != 0) {
        return (unsigned int)-1;
    }
    return ((((((levelHigh << 12) | index) << 8) | level) << 1 | sign) << 7) | run;
}
