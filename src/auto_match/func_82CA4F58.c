typedef struct Reader_82CA4F58 {
    unsigned __int64 cache;
    int available;
} Reader_82CA4F58;

typedef struct Decoder_82CA4F58 {
    unsigned char pad00[0x54];
    Reader_82CA4F58 *reader;
    unsigned char pad58[0xa0];
    int base;
} Decoder_82CA4F58;

extern void fn_82C4E5E8(Reader_82CA4F58 *reader);

static __forceinline int ReadBits(Reader_82CA4F58 *reader, unsigned int remaining)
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
        if (available < 0)
            fn_82C4E5E8(reader);
        available = reader->available;
        take = available + 16;
    }

    value += (unsigned int)(reader->cache >> (64 - remaining));
    available -= remaining;
    reader->available = available;
    reader->cache <<= remaining;
    if (available < 0)
        fn_82C4E5E8(reader);
    return value;
}

int fn_82CA4F58(Decoder_82CA4F58 *decoder, int offset)
{
    int value = ReadBits(decoder->reader, 3);

    if (value == 7)
        value = ReadBits(decoder->reader, 5);
    else
        value = decoder->base + value + offset;

    if (offset == 0)
        value = value * 2 - 1;
    return value;
}
