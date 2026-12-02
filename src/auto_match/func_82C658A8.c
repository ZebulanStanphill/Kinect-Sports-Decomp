typedef struct Reader_82C658A8 {
    unsigned __int64 cache;
    int available;
} Reader_82C658A8;

typedef struct Decoder_82C658A8 {
    unsigned char pad00[0x54];
    Reader_82C658A8 *reader; /* 0x54 */
    unsigned char pad58[0x30];
    int f_88; /* 0x88 */
    int f_8c; /* 0x8c */
    unsigned char pad90[0x90];
    int f_120; /* 0x120 */
    unsigned char pad124[0xcfc];
    int f_e20; /* 0xe20 */
    unsigned char pade24[0x1c];
    int f_e40; /* 0xe40 */
    unsigned char pade44[0x24];
    unsigned int f_e68; /* 0xe68 */
} Decoder_82C658A8;

extern void fn_82C4E470(Reader_82C658A8 *reader, unsigned int count);
extern void fn_82C4E5E8(Reader_82C658A8 *reader);

static __forceinline unsigned int ReadBits(Reader_82C658A8 *reader, unsigned int remaining)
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

static __forceinline void SkipBits(Reader_82C658A8 *reader, unsigned int remaining)
{
    int available = reader->available;
    unsigned int take = available + 16;

    if (remaining > 32) {
        return;
    }
    if (remaining == 0) {
        return;
    }

    while (remaining > take && take != 0) {
        remaining -= take;
        available -= take;
        reader->cache <<= take;
        reader->available = available;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->available;
        take = available + 16;
    }

    available -= remaining;
    reader->cache <<= remaining;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
}

int fn_82C658A8(Decoder_82C658A8 *decoder, int *outQuant)
{
    int skip = 8;
    int align = decoder->reader->available & 7;
    int numMbs;
    int tmp;
    unsigned int bits;
    int mbAddr;

    if (align != 0) {
        skip = align;
    }
    fn_82C4E470(decoder->reader, skip);
    SkipBits(decoder->reader, decoder->f_e20 + 16);

    numMbs = decoder->f_8c * decoder->f_88;
    bits = 0;
    for (tmp = numMbs - 1; tmp != 0; tmp >>= 1) {
        bits++;
    }

    mbAddr = 0;
    if (numMbs > 1) {
        mbAddr = ReadBits(decoder->reader, bits);
    }
    decoder->f_e40 = mbAddr;

    *outQuant = ReadBits(decoder->reader, 5);
    if (ReadBits(decoder->reader, 1) != 0) {
        while (ReadBits(decoder->reader, 1) != 0) {
        }
        SkipBits(decoder->reader, 1);
        SkipBits(decoder->reader, decoder->f_e68);
        SkipBits(decoder->reader, 1);
        SkipBits(decoder->reader, 2);
        SkipBits(decoder->reader, 3);
        if (decoder->f_120 == 1) {
            SkipBits(decoder->reader, 3);
        }
    }

    return 1;
}
