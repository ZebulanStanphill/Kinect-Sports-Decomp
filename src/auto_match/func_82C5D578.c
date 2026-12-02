typedef struct Reader_82C5D578 {
    unsigned __int64 cache;
    int available;
} Reader_82C5D578;

typedef struct Decoder_82C5D578 {
    unsigned char pad00[0x54];
    Reader_82C5D578 *reader; /* 0x54 */
    unsigned char pad58[0x56bc];
    int f_5714; /* 0x5714 */
} Decoder_82C5D578;

extern void fn_82C4E5E8(Reader_82C5D578 *reader);

static __forceinline unsigned int ReadBits(Reader_82C5D578 *reader, unsigned int remaining)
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

int fn_82C5D578(Decoder_82C5D578 *decoder)
{
    if (ReadBits(decoder->reader, 1) == 0) {
        return 1;
    }
    if (ReadBits(decoder->reader, 1) == 0) {
        return 2;
    }
    if (ReadBits(decoder->reader, 1) == 0) {
        decoder->f_5714 = 1;
        return 0;
    }
    if (ReadBits(decoder->reader, 1) == 0) {
        return 4;
    }
    return 5;
}
