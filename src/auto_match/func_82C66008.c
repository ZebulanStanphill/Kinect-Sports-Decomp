typedef struct Reader_82C66008 {
    unsigned __int64 cache;
    int available; /* 0x8 */
    int pad0c;
    int pad10;
    int error; /* 0x14 */
} Reader_82C66008;

typedef struct Decoder_82C66008 {
    unsigned char pad00[0x54];
    Reader_82C66008 *reader; /* 0x54 */
    unsigned char pad58[0xdc8];
    unsigned int f_e20; /* 0xe20 */
    unsigned char pade24[4];
    int scale; /* 0xe28 */
} Decoder_82C66008;

extern unsigned char lbl_82109DF0[];

extern void fn_82C4E470(Reader_82C66008 *reader, unsigned int count);
extern void fn_82C4E5E8(Reader_82C66008 *reader);

static __forceinline unsigned int ReadBits(Reader_82C66008 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    if (remaining > 32) {
        return 0;
    }
    if (remaining == 0) {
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

static __forceinline unsigned char ReadVlc(Reader_82C66008 *reader)
{
    int index = (unsigned int)(reader->cache >> 51) * 2;
    unsigned int symbol;

    fn_82C4E470(reader, lbl_82109DF0[index]);
    symbol = lbl_82109DF0[index + 1];
    if (symbol == 0xff) {
        reader->error = 3;
    }
    return symbol;
}

static __forceinline int DecodeComponent(Decoder_82C66008 *decoder)
{
    int level;
    int bits;
    int scale;
    int value;

    level = ReadVlc(decoder->reader) - 0x20;
    if (level != 0) {
        bits = ReadBits(decoder->reader, decoder->f_e20 - 1);
    } else {
        bits = 0;
    }
    scale = decoder->scale;
    if (level == 0 && bits == 0) {
        value = 0;
    } else if (scale == 1) {
        value = level;
    } else {
        value = ((level < 0 ? -level : level) - 1) * scale + bits + 1;
        value = (level > 0 ? 1 : -1) * value;
    }
    return value;
}

void fn_82C66008(Decoder_82C66008 *decoder, char *out)
{
    out[0] = DecodeComponent(decoder);
    out[1] = DecodeComponent(decoder);
}
