typedef struct Reader_82C592E0 {
    unsigned __int64 cache;
    int available;
} Reader_82C592E0;

typedef struct Decoder_82C592E0 {
    unsigned char pad00[0x54];
    Reader_82C592E0 *reader; /* 0x54 */
    unsigned char pad58[0x44];
    int width;  /* 0x9c */
    int height; /* 0xa0 */
    unsigned char padA4[0xec];
    int f190; /* 0x190 */
    unsigned char pad194[0x24];
    int f1b8; /* 0x1b8 */
    unsigned char pad1bc[0xda8];
    int ff64; /* 0xf64 */
    int ff68; /* 0xf68 */
    int ff6c; /* 0xf6c */
    int ff70; /* 0xf70 */
    int ff74; /* 0xf74 */
    unsigned char padF78[0x2d30];
    int f3ca8; /* 0x3ca8 */
} Decoder_82C592E0;

extern void fn_82C4E5E8(Reader_82C592E0 *reader);

static __forceinline int ReadBits(Reader_82C592E0 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    if (remaining > 32 || remaining == 0) {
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

static __forceinline void SkipBits(Reader_82C592E0 *reader, unsigned int remaining)
{
    int available = reader->available;
    unsigned int take = available + 16;

    if (remaining > 32 || remaining == 0) {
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

static __forceinline int CheckDims(int a, int b)
{
    if (a == 0 || b == 0) {
        return 1;
    }
    return 0;
}

int fn_82C592E0(Decoder_82C592E0 *decoder)
{
    int a = ReadBits(decoder->reader, 11);
    int b = ReadBits(decoder->reader, 11);

    if (CheckDims(a, b)) {
        return 1;
    }

    decoder->width = a;
    decoder->height = b;
    SkipBits(decoder->reader, 5);
    decoder->ff68 = 0;
    decoder->ff74 = 1;
    decoder->f1b8 = 0;
    decoder->ff6c = 0;
    decoder->ff64 = ReadBits(decoder->reader, 1);
    decoder->f190 = ReadBits(decoder->reader, 1);
    decoder->f3ca8 = ReadBits(decoder->reader, 3);
    return 0;
}
