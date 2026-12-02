typedef struct Reader_82CA5C50 {
    unsigned __int64 cache;
    int available;
    int pad0c;
    int pad10;
    int eof; /* 0x14 */
} Reader_82CA5C50;

typedef struct Decoder_82CA5C50 {
    unsigned char pad00[0x54];
    Reader_82CA5C50 *reader; /* 0x54 */
} Decoder_82CA5C50;

extern void fn_82C4E5E8(Reader_82CA5C50 *reader);

static __forceinline int ReadBit(Reader_82CA5C50 *reader)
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

static __forceinline int ReadBits(Reader_82CA5C50 *reader, unsigned int remaining)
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

static __forceinline void SkipBits(Reader_82CA5C50 *reader, unsigned int remaining)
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

static __forceinline unsigned int AlignBits(Reader_82CA5C50 *reader)
{
    if (reader->eof != 0) {
        return 0;
    }
    return reader->available & 7;
}

int fn_82CA5C50(Decoder_82CA5C50 *decoder, int flag)
{
    if (flag != 0 && ReadBit(decoder->reader) == 0) {
        int marker;
        SkipBits(decoder->reader, AlignBits(decoder->reader) & 7);
        marker = ReadBits(decoder->reader, 24);
        if (marker == 0xaa) {
            SkipBits(decoder->reader, 24);
            SkipBits(decoder->reader, 16);
        } else if (marker == 0xab) {
            SkipBits(decoder->reader, 24);
            SkipBits(decoder->reader, 24);
            SkipBits(decoder->reader, 24);
            SkipBits(decoder->reader, 16);
        } else {
            return 1;
        }
    }
    return 0;
}
