typedef struct Reader_82CBD918 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int status;             /* 0x14 */
} Reader_82CBD918;

typedef struct HuffTable_82CBD918 {
    short *entries; /* 0x00 */
    int pad04;
    unsigned char bits; /* 0x08 */
} HuffTable_82CBD918;

typedef struct Decoder_82CBD918 {
    unsigned char pad00[0x54];
    Reader_82CBD918 *reader; /* 0x54 */
    unsigned char pad58[0x6e4 - 0x58];
    int *dcDiff; /* 0x6e4 */
    unsigned char pad6E8[0x39e4 - 0x6e8];
    int lowQuant; /* 0x39e4 */
} Decoder_82CBD918;

extern void fn_82C4E5E8(Reader_82CBD918 *reader);
extern unsigned int fn_82C4E3B0(Reader_82CBD918 *reader);
extern void fn_82C4E470(Reader_82CBD918 *reader, unsigned int count);

static __forceinline unsigned int ReadBit(Reader_82CBD918 *reader)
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

static __forceinline int ReadBits(Reader_82CBD918 *reader, unsigned int remaining)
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

static __forceinline int DecodeVlc(Reader_82CBD918 *reader, HuffTable_82CBD918 *table)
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

void fn_82CBD918(Decoder_82CBD918 *decoder, int *result, HuffTable_82CBD918 *table, int escape, int quant)
{
    Reader_82CBD918 *reader = decoder->reader;
    int dc = DecodeVlc(reader, table);

    reader = decoder->reader;
    if (reader->status != 0) {
        goto error;
    }
    if (dc != escape) {
        if (dc != 0) {
            if (decoder->lowQuant != 0) {
                switch (quant) {
                case 2: {
                    unsigned int bits = ReadBits(reader, 3);
                    dc = dc * 4 + (bits >> 1) - 3;
                    if (bits & 1) {
                        dc = -dc;
                    }
                    *decoder->dcDiff = dc;
                    break;
                }
                case 4: {
                    unsigned int bits = ReadBits(reader, 2);
                    dc = dc * 2 + (bits >> 1) - 1;
                    if (bits & 1) {
                        dc = -dc;
                    }
                    *decoder->dcDiff = dc;
                    break;
                }
                default:
                    *decoder->dcDiff = ReadBit(reader) ? -dc : dc;
                    break;
                }
            } else {
                *decoder->dcDiff = ReadBit(reader) ? -dc : dc;
            }
        } else {
            *decoder->dcDiff = 0;
        }
        if (decoder->reader->status != 0) {
            goto error;
        }
    } else {
        int extra = 0;
        unsigned int val;
        int mag;

        if (quant <= 4 && decoder->lowQuant != 0) {
            extra = 3 - (quant >> 1);
        }
        val = ReadBits(reader, extra + 9);
        mag = val >> 1;
        if (val & 1) {
            mag = -mag;
        }
        *decoder->dcDiff = mag;
    }
    *result = 0;
    return;
error:
    *result = 1;
}
