typedef struct Reader_82CBBDC8 {
    unsigned __int64 cache;
    int available;
} Reader_82CBBDC8;

typedef struct Decoder_82CBBDC8 {
    unsigned char pad00[0x54];
    Reader_82CBBDC8 *reader; /* 0x54 */
    unsigned char pad58[0x44];
    int width;  /* 0x9c */
    int height; /* 0xa0 */
    unsigned char pada4[0x54dc];
    int f_5580; /* 0x5580 */
    unsigned char pad5584[0x18];
    int f_559c; /* 0x559c */
    int f_55a0; /* 0x55a0 */
    int f_55a4; /* 0x55a4 */
    int f_55a8; /* 0x55a8 */
    unsigned char pad55ac[0x7c];
    int f_5628; /* 0x5628 */
    int f_562c; /* 0x562c */
    int f_5630; /* 0x5630 */
    unsigned char pad5634[0xf0];
    int f_5724[4]; /* 0x5724 */
    int f_5734[4]; /* 0x5734 */
} Decoder_82CBBDC8;

extern void fn_82C4E5E8(Reader_82CBBDC8 *reader);
extern void fn_82C52CA0(Decoder_82CBBDC8 *decoder);
extern int fn_82C53AE8(Decoder_82CBBDC8 *decoder, int width, int height);

static __forceinline int ReadBits(Reader_82CBBDC8 *reader, unsigned int remaining)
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

int fn_82CBBDC8(Decoder_82CBBDC8 *decoder)
{
    int oldWidth = decoder->width;
    int oldHeight = decoder->height;
    int ret;

    fn_82C52CA0(decoder);

    if (ReadBits(decoder->reader, 1) != 0) {
        int v;
        decoder->f_55a0 = 1;
        decoder->f_559c = 1;
        v = ReadBits(decoder->reader, 4);
        if (v <= 8) {
            decoder->f_55a8 = v;
            decoder->f_55a4 = v;
        } else {
            decoder->f_55a4 = v - 8;
            decoder->f_55a8 = decoder->f_55a4 + 2;
            decoder->f_55a8 = (decoder->f_55a8 < 8) ? decoder->f_55a8 : 8;
        }
    } else {
        decoder->f_55a0 = 0;
        decoder->f_559c = 0;
    }

    if (ReadBits(decoder->reader, 1) == 0) {
        decoder->width = decoder->f_5628;
        decoder->height = decoder->f_562c;
    } else {
        int a = ReadBits(decoder->reader, 2);
        int b = ReadBits(decoder->reader, 2);
        if (a == 0 && b == 0) {
            int w = (ReadBits(decoder->reader, 12) + 1) * 2;
            int h = (ReadBits(decoder->reader, 12) + 1) * 2;
            if (w > decoder->f_5628 || h > decoder->f_562c) {
                return 1;
            }
            decoder->width = w;
            decoder->height = h;
        } else {
            decoder->width = decoder->f_5724[a];
            decoder->height = decoder->f_5734[b];
        }
    }

    if (decoder->width == oldWidth && decoder->height == oldHeight) {
        decoder->f_5580 = 0;
    } else {
        decoder->f_5580 = 1;
    }

    ret = fn_82C53AE8(decoder, decoder->width, decoder->height);
    decoder->f_5630 = 0;
    return ret;
}
