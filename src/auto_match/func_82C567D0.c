typedef struct Reader_82C567D0 {
    unsigned __int64 cache;
    int available;
    int pad0c[2];
    int eof; /* 0x14 */
} Reader_82C567D0;

typedef struct Decoder_82C567D0 {
    unsigned char pad00[0x54];
    Reader_82C567D0 *reader; /* 0x54 */
    unsigned char pad58[0xe28];
    int f_e80; /* 0xe80 */
    int f_e84; /* 0xe84 */
    unsigned char pade88[0xdc];
    int f_f64; /* 0xf64 */
    unsigned char padf68[0x0c];
    int f_f74; /* 0xf74 */
    unsigned char padf78[0x2c];
    int f_fa4; /* 0xfa4 */
    unsigned char padfa8[0x2d08];
    int f_3cb0; /* 0x3cb0 */
} Decoder_82C567D0;

extern void fn_82C4E5E8(Reader_82C567D0 *reader);
extern int lbl_83231E40;
extern int lbl_83231E44;

static __forceinline int ReadBits(Reader_82C567D0 *reader, unsigned int remaining)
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

int fn_82C567D0(Decoder_82C567D0 *decoder)
{
    if (decoder->f_3cb0 >= 5) {
        if (decoder->f_f64 != 0) {
            decoder->f_fa4 = ReadBits(decoder->reader, 1);
        }
        return 0;
    } else {
        int fps = ReadBits(decoder->reader, 5);
        if (decoder->reader->eof != 0) {
            decoder->f_f74 = 0;
            decoder->f_e80 = 30;
            decoder->f_e84 = 500;
            return 0;
        }
        if (decoder->f_e80 == 0) {
            decoder->f_e80 = fps;
        }
        decoder->f_e84 = ReadBits(decoder->reader, 11);
        lbl_83231E40 = decoder->f_e84;
        lbl_83231E44 = decoder->f_e80;
        if (decoder->reader->eof != 0) {
            decoder->f_f74 = 0;
            decoder->f_e80 = 30;
            decoder->f_e84 = 500;
            return 0;
        }
        if (decoder->f_3cb0 != 2) {
            decoder->f_f74 = ReadBits(decoder->reader, 1);
        }
        return 0;
    }
}
