typedef struct Reader_82CAF880 {
    unsigned __int64 cache;
    int available;
} Reader_82CAF880;

typedef struct Decoder_82CAF880 {
    unsigned char pad00[0x54];
    Reader_82CAF880 *reader; /* 0x54 */
    unsigned char pad58[0xa0];
    int f_f8; /* 0xf8 */
    unsigned char padfc[0x20];
    int f_11c; /* 0x11c */
    int f_120; /* 0x120 */
    unsigned char pad124[0x67c];
    int f_7a0; /* 0x7a0 */
    int f_7a4; /* 0x7a4 */
    unsigned char pad7a8[0x3508];
    int f_3cb0; /* 0x3cb0 */
    unsigned char pad3cb4[0x1464];
    int f_5118; /* 0x5118 */
} Decoder_82CAF880;

extern void fn_82C4E5E8(Reader_82CAF880 *reader);

static __forceinline int ReadBit(Reader_82CAF880 *reader)
{
    unsigned __int64 cache = reader->cache;
    int available = reader->available - 1;
    int bit = (int)(cache >> 63);
    reader->cache = cache << 1;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

static __forceinline int ReadBits(Reader_82CAF880 *reader, unsigned int remaining)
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

void fn_82CAF880(Decoder_82CAF880 *decoder)
{
    if (decoder->f_f8 >= 8 &&
        (((decoder->f_120 == 0 || decoder->f_120 == 4) && decoder->f_5118 == 0) || decoder->f_11c == 0)) {
        int i = 0;
        int bit = 0;
        while (i < 6 && bit == 0) {
            bit = ReadBit(decoder->reader);
            i++;
        }
        if (bit != 0) {
            decoder->f_7a0 = i + 1;
        } else {
            decoder->f_7a0 = 8;
        }
    } else {
        decoder->f_7a0 = ReadBits(decoder->reader, 3);
        if (decoder->f_7a0 == 0) {
            if (decoder->f_3cb0 >= 6) {
                decoder->f_7a0 = ReadBits(decoder->reader, 2) + 8;
            } else {
                decoder->f_7a0 = ReadBit(decoder->reader) + 8;
            }
        }
    }
    decoder->f_7a4 = ReadBits(decoder->reader, 2) + 3;
}
