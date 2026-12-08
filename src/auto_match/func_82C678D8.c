typedef struct Reader_82C678D8 {
    unsigned __int64 cache;
    int available; /* 0x08 */
} Reader_82C678D8;

typedef struct Decoder_82C678D8 {
    unsigned char pad000[0x54];
    Reader_82C678D8 *reader; /* 0x054 */
    unsigned char pad058[0x9c - 0x58];
    int width;  /* 0x09c */
    int height; /* 0x0a0 */
    unsigned char pad0A4[0xe2c - 0xa4];
    unsigned int timeIncRes; /* 0xe2c */
    unsigned char padE30[0xe68 - 0xe30];
    int timeIncBits; /* 0xe68 */
    int f_e6c;       /* 0xe6c */
} Decoder_82C678D8;

extern void fn_82C4E5E8(Reader_82C678D8 *reader);
extern void fn_82C4E470(Reader_82C678D8 *reader, int count);
extern int fn_82C5F8E8(Decoder_82C678D8 *decoder, int arg);

static __forceinline unsigned int ReadBits(Reader_82C678D8 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    while (remaining > take && take != 0) {
        unsigned int part = (unsigned int)(reader->cache >> (64 - take));
        remaining -= take;
        available -= take;
        value += part << remaining;
        reader->cache <<= take;
        reader->available = available;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->available;
        take = available + 16;
    }

    value += (unsigned int)(reader->cache >> (64 - remaining));
    available -= remaining;
    reader->cache <<= remaining;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

int fn_82C678D8(Decoder_82C678D8 *decoder)
{
    unsigned int timeRes;
    int rem;

    if ((int)ReadBits(decoder->reader, 24) != 1) {
        return 1;
    }
    if (ReadBits(decoder->reader, 3) != 0) {
        return 1;
    }
    ReadBits(decoder->reader, 5);
    if ((int)ReadBits(decoder->reader, 24) != 1) {
        return 1;
    }
    if (ReadBits(decoder->reader, 4) != 2) {
        return 1;
    }
    ReadBits(decoder->reader, 4);
    if ((int)ReadBits(decoder->reader, 1) != 0) {
        return 1;
    }
    ReadBits(decoder->reader, 8);
    if (ReadBits(decoder->reader, 1) != 0) {
        return 1;
    }
    if (ReadBits(decoder->reader, 4) != 1) {
        return 1;
    }
    if (ReadBits(decoder->reader, 1) != 0) {
        return 1;
    }
    ReadBits(decoder->reader, 2);
    if ((int)ReadBits(decoder->reader, 1) != 1) {
        return 1;
    }

    timeRes = ReadBits(decoder->reader, 16);
    if (timeRes == 0) {
        return 1;
    }
    decoder->timeIncRes = timeRes;
    for (decoder->timeIncBits = 1; decoder->timeIncBits < 16; decoder->timeIncBits++) {
        if (timeRes == 1) {
            break;
        }
        timeRes >>= 1;
    }

    if ((int)ReadBits(decoder->reader, 1) != 1) {
        return 1;
    }
    if ((int)ReadBits(decoder->reader, 1) != 0) {
        return 1;
    }
    if ((int)ReadBits(decoder->reader, 1) != 1) {
        return 1;
    }
    decoder->width = ReadBits(decoder->reader, 13);
    if ((int)ReadBits(decoder->reader, 1) != 1) {
        return 1;
    }
    decoder->height = ReadBits(decoder->reader, 13);
    if ((int)ReadBits(decoder->reader, 1) != 1) {
        return 1;
    }
    if ((int)ReadBits(decoder->reader, 1) != 0) {
        return 1;
    }
    if ((int)ReadBits(decoder->reader, 1) != 1) {
        return 1;
    }
    if (ReadBits(decoder->reader, 1) != 0) {
        return 1;
    }
    if ((int)ReadBits(decoder->reader, 1) != 0) {
        return 1;
    }
    if ((int)ReadBits(decoder->reader, 1) == 1) {
        return 1;
    }
    if ((int)ReadBits(decoder->reader, 1) == 0) {
        return 1;
    }
    decoder->f_e6c = ReadBits(decoder->reader, 1);
    decoder->f_e6c = 0;
    if ((int)ReadBits(decoder->reader, 1) == 1) {
        return 1;
    }
    if ((int)ReadBits(decoder->reader, 1) == 1) {
        return 1;
    }

    {
        int skip = 0;
        rem = decoder->reader->available & 7;
        if (rem != 0) {
            skip = rem;
        }
        fn_82C4E470(decoder->reader, skip);
    }
    return fn_82C5F8E8(decoder, 0);
}
