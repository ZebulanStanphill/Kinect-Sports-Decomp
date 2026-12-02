typedef struct Reader_82C5CFF0 {
    unsigned __int64 cache;
    int available;
} Reader_82C5CFF0;

typedef struct PanScanWin_82C5CFF0 {
    unsigned int width;
    unsigned int height;
    unsigned int hOffset;
    unsigned int vOffset;
} PanScanWin_82C5CFF0;

typedef struct Decoder_82C5CFF0 {
    unsigned char pad00[0x54];
    Reader_82C5CFF0 *reader; /* 0x54 */
    unsigned char pad58[0x53c8];
    int f_5420; /* 0x5420 */
    int pad5424;
    int f_5428; /* 0x5428 */
    unsigned char pad542c[0x13c];
    int f_5568; /* 0x5568 */
    int f_556c; /* 0x556c */
    unsigned char pad5570[0x17c];
    int f_56ec; /* 0x56ec */
} Decoder_82C5CFF0;

extern void fn_82C4E5E8(Reader_82C5CFF0 *reader);

static __forceinline unsigned int ReadBits(Reader_82C5CFF0 *reader, unsigned int remaining)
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

int fn_82C5CFF0(Decoder_82C5CFF0 *decoder, PanScanWin_82C5CFF0 *wins, int *outCount)
{
    int count = 0;

    if (ReadBits(decoder->reader, 1) != 0) {
        int i;
        if (decoder->f_5568 != 0 && decoder->f_56ec == 0) {
            if (decoder->f_5420 != 0) {
                count = decoder->f_5428 + 2;
            } else {
                count = 2;
            }
        } else {
            if (decoder->f_5420 != 0) {
                count = decoder->f_556c + 1;
            } else {
                count = 1;
            }
        }

        for (i = 0; i < count; i++) {
            unsigned int hi = ReadBits(decoder->reader, 16);
            unsigned int lo = ReadBits(decoder->reader, 2);
            wins[i].hOffset = (hi << 2) | lo;

            hi = ReadBits(decoder->reader, 16);
            lo = ReadBits(decoder->reader, 2);
            wins[i].vOffset = (hi << 2) | lo;

            wins[i].width = ReadBits(decoder->reader, 14);
            wins[i].height = ReadBits(decoder->reader, 14);
        }
    }

    *outCount = count;
    return 0;
}
