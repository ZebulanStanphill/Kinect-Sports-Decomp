typedef struct Reader_82C5D8F0 {
    unsigned __int64 cache;
    int available;
} Reader_82C5D8F0;

typedef struct Table_82C5D8F0 {
    int pad[3];
} Table_82C5D8F0;

typedef struct Decoder_82C5D8F0 {
    unsigned char pad00[0x54];
    Reader_82C5D8F0 *reader; /* 0x54 */
    unsigned char pad58[0xa0];
    int f_f8; /* 0xf8 */
    unsigned char padfc[0x50];
    int f_14c; /* 0x14c */
    int pad150;
    int f_154; /* 0x154 */
    unsigned char pad158[0x5c];
    int f_1b4; /* 0x1b4 */
    int f_1b8; /* 0x1b8 */
    int f_1bc; /* 0x1bc */
    int pad1c0;
    int f_1c4; /* 0x1c4 */
    int f_1c8; /* 0x1c8 */
    unsigned char pad1cc[0x694];
    Table_82C5D8F0 *f_860; /* 0x860 */
    Table_82C5D8F0 f_864;  /* 0x864 */
    Table_82C5D8F0 f_870;  /* 0x870 */
    Table_82C5D8F0 f_87c;  /* 0x87c */
    unsigned char pad888[0x6e0];
    int f_f68; /* 0xf68 */
    unsigned char padf6c[0x34];
    int f_fa0; /* 0xfa0 */
} Decoder_82C5D8F0;

extern void fn_82C4E5E8(Reader_82C5D8F0 *reader);
extern void fn_82C589E8(Decoder_82C5D8F0 *decoder);

static __forceinline unsigned int ReadBit(Reader_82C5D8F0 *reader)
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

static __forceinline unsigned int ReadBits(Reader_82C5D8F0 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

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

void fn_82C5D8F0(Decoder_82C5D8F0 *decoder)
{
    if (decoder->f_1b4 == 0) {
        decoder->f_1c4 = ReadBits(decoder->reader, 1);
    } else {
        int mode = ReadBits(decoder->reader, 2);
        decoder->f_1c4 = 1;
        if (mode == 0) {
            decoder->f_1c4 = 0;
        } else {
            if (mode == 1) {
                decoder->f_fa0 = 0;
            } else if (mode == 2) {
                decoder->f_fa0 = 1;
            } else {
                decoder->f_fa0 = 2;
            }
            fn_82C589E8(decoder);
        }
    }

    if (decoder->f_1bc != 0) {
        if (decoder->f_f8 <= 10) {
            if (ReadBits(decoder->reader, 1) == 0) {
                decoder->f_860 = &decoder->f_864;
            } else if (ReadBits(decoder->reader, 1) == 0) {
                decoder->f_860 = &decoder->f_87c;
            } else {
                decoder->f_860 = &decoder->f_870;
            }
        } else if (decoder->f_f8 <= 20) {
            if (ReadBits(decoder->reader, 1) == 0) {
                decoder->f_860 = &decoder->f_870;
            } else if (ReadBits(decoder->reader, 1) == 0) {
                decoder->f_860 = &decoder->f_864;
            } else {
                decoder->f_860 = &decoder->f_87c;
            }
        } else {
            if (ReadBits(decoder->reader, 1) == 0) {
                decoder->f_860 = &decoder->f_87c;
            } else if (ReadBits(decoder->reader, 1) == 0) {
                decoder->f_860 = &decoder->f_870;
            } else {
                decoder->f_860 = &decoder->f_864;
            }
        }
    }

    if (decoder->f_f68 != 0) {
        decoder->f_1c8 = ReadBits(decoder->reader, 1);
    }

    if (decoder->f_1b8 != 0) {
        if (ReadBit(decoder->reader) == 1) {
            decoder->f_14c = 0;
            if (ReadBit(decoder->reader) == 0) {
                decoder->f_154 = 0;
            } else if (ReadBit(decoder->reader) == 0) {
                decoder->f_154 = 1;
            } else {
                decoder->f_154 = 2;
            }
        } else {
            decoder->f_14c = 1;
        }
    }
}
