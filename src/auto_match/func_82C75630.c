typedef struct Reader_82C75630 {
    unsigned __int64 cache;
    int available;
} Reader_82C75630;

typedef struct Decoder_82C75630 {
    Reader_82C75630 *reader; /* 0x00 */
    unsigned char pad04[0x17];
    unsigned char f1b; /* 0x1b */
    unsigned char pad1C[0x474];
    int f490; /* 0x490 */
    unsigned char pad494[0x48];
    unsigned char f4dc; /* 0x4dc */
    unsigned char pad4DD[0x2];
    unsigned char f4df; /* 0x4df */
    unsigned char f4e0; /* 0x4e0 */
    unsigned char pad4E1[0x3b];
    int f51c; /* 0x51c */
} Decoder_82C75630;

extern void fn_82C4E5E8(Reader_82C75630 *reader);

static __forceinline int ReadBits(Reader_82C75630 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    if (remaining > 32) {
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

static __forceinline int ReadBit(Reader_82C75630 *reader)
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

void fn_82C75630(Decoder_82C75630 *decoder)
{
    if (decoder->f4dc >= 8 &&
        (((decoder->f51c == 0 || decoder->f51c == 4) && decoder->f490 != 7) || decoder->f1b == 0)) {
        int i = 0;
        int bit = 0;

        while (i < 6) {
            if (bit != 0) {
                break;
            }
            bit = ReadBit(decoder->reader);
            i++;
        }
        if (bit != 0) {
            decoder->f4df = i + 1;
        } else {
            decoder->f4df = 8;
        }
    } else {
        decoder->f4df = ReadBits(decoder->reader, 3);
        if (decoder->f4df == 0) {
            if (decoder->f490 >= 6) {
                decoder->f4df = ReadBits(decoder->reader, 2) + 8;
            } else {
                decoder->f4df = ReadBit(decoder->reader) + 8;
            }
        }
    }
    decoder->f4e0 = ReadBits(decoder->reader, 2) + 3;
}
