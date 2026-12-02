typedef struct Reader_82C56B38 {
    unsigned __int64 cache;
    int available;
} Reader_82C56B38;

typedef struct Decoder_82C56B38 {
    unsigned char pad00[0x54];
    Reader_82C56B38 *reader; /* 0x54 */
    unsigned char pad58[0x138];
    int f_190; /* 0x190 */
    unsigned char pad194[0x24];
    int f_1b8; /* 0x1b8 */
    int pad1bc;
    int f_1c0; /* 0x1c0 */
    unsigned char pad1c4[0xcbc];
    int f_e80; /* 0xe80 */
    int f_e84; /* 0xe84 */
    unsigned char pade88[0xdc];
    int f_f64; /* 0xf64 */
    int f_f68; /* 0xf68 */
    int f_f6c; /* 0xf6c */
    int padf70;
    int f_f74; /* 0xf74 */
    unsigned char padf78[0x2d30];
    int f_3ca8; /* 0x3ca8 */
} Decoder_82C56B38;

extern void fn_82C4E5E8(Reader_82C56B38 *reader);
extern int lbl_83231E40;
extern int lbl_83231E44;

static __forceinline int ReadBits(Reader_82C56B38 *reader, unsigned int remaining)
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

int fn_82C56B38(Decoder_82C56B38 *decoder)
{
    decoder->f_e80 = ReadBits(decoder->reader, 5);
    lbl_83231E44 = decoder->f_e80;
    decoder->f_e84 = ReadBits(decoder->reader, 11);
    lbl_83231E40 = decoder->f_e84;
    decoder->f_f74 = 1;
    decoder->f_f68 = ReadBits(decoder->reader, 1);
    decoder->f_f6c = ReadBits(decoder->reader, 1);
    decoder->f_1b8 = ReadBits(decoder->reader, 1);
    decoder->f_f64 = ReadBits(decoder->reader, 1);
    decoder->f_1c0 = ReadBits(decoder->reader, 1);
    decoder->f_190 = ReadBits(decoder->reader, 1);
    decoder->f_3ca8 = ReadBits(decoder->reader, 3);
    return 0;
}
