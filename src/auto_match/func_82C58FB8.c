typedef struct Reader_82C58FB8 {
    unsigned __int64 cache;
    int available;
} Reader_82C58FB8;

typedef struct Decoder_82C58FB8 {
    unsigned char pad00[0x54];
    Reader_82C58FB8 *reader; /* 0x54 */
    unsigned char pad58[0xc4];
    int f11c; /* 0x11c */
    unsigned char pad120[0xbc];
    int f1dc; /* 0x1dc */
    unsigned char pad1E0[0xde4];
    int ffc4; /* 0xfc4 */
    int ffc8; /* 0xfc8 */
    int ffcc; /* 0xfcc */
} Decoder_82C58FB8;

extern void fn_82C4E5E8(Reader_82C58FB8 *reader);
extern int fn_82CA4F58(Decoder_82C58FB8 *decoder, int offset);

static __forceinline int ReadBits(Reader_82C58FB8 *reader, unsigned int remaining)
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

static __forceinline int ReadBit(Reader_82C58FB8 *reader)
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

void fn_82C58FB8(Decoder_82C58FB8 *decoder)
{
    if (decoder->ffc8 == 2) {
        decoder->f11c = 1;
        decoder->ffc4 = 15;
    } else {
        unsigned int mode;

        decoder->f1dc = 0;
        decoder->ffc4 = 0;
        decoder->f11c = ReadBit(decoder->reader);
        if (decoder->f11c == 0) {
            return;
        }
        mode = ReadBits(decoder->reader, 2);
        if (mode == 0) {
            decoder->ffc4 = 15;
        } else if (mode == 1) {
            unsigned int value = ReadBits(decoder->reader, 2);
            if (value != 3) {
                decoder->ffc4 = 3 << value;
            } else {
                decoder->ffc4 = 9;
            }
        } else if (mode == 2) {
            decoder->ffc4 = 1 << ReadBits(decoder->reader, 2);
        } else if (mode == 3) {
            decoder->f1dc = ReadBit(decoder->reader);
        }
        if (decoder->f1dc == 0 && decoder->ffc4 == 0) {
            return;
        }
    }
    decoder->ffcc = fn_82CA4F58(decoder, 1);
}
