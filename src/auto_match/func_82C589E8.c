typedef struct Reader_82C589E8 {
    unsigned __int64 cache;
    int available;
} Reader_82C589E8;

typedef struct MB_82C589E8 {
    unsigned int flag : 1;
    unsigned int rest : 31;
    unsigned char pad04[0x14];
} MB_82C589E8;

typedef struct Decoder_82C589E8 {
    unsigned char pad00[0x54];
    Reader_82C589E8 *reader; /* 0x54 */
    unsigned char pad58[0x30];
    unsigned int cols; /* 0x88 */
    unsigned int rows; /* 0x8c */
    unsigned char pad90[0x80];
    MB_82C589E8 *mbs; /* 0x110 */
    unsigned char pad114[0xe8c];
    unsigned int mode; /* 0xfa0 */
} Decoder_82C589E8;

extern void fn_82C4E5E8(Reader_82C589E8 *reader);

static __forceinline unsigned int ReadBits(Reader_82C589E8 *reader, unsigned int remaining)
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

void fn_82C589E8(Decoder_82C589E8 *decoder)
{
    MB_82C589E8 *mbs = decoder->mbs;
    MB_82C589E8 *p = mbs;
    unsigned int y, x;
    switch (decoder->mode) {
    case 0:
        for (y = 0; y < decoder->rows; y++) {
            MB_82C589E8 *row = p;
            for (x = 0; x < decoder->cols; x++) {
                row->flag = ReadBits(decoder->reader, 1);
                row++;
            }
            p += decoder->cols;
        }
        break;
    case 1:
        for (y = 0; y < decoder->rows; y++) {
            if (ReadBits(decoder->reader, 1) != 0) {
                for (x = 0; x < decoder->cols; x++) {
                    p->flag = 1;
                    p++;
                }
            } else {
                for (x = 0; x < decoder->cols; x++) {
                    p->flag = ReadBits(decoder->reader, 1);
                    p++;
                }
            }
        }
        break;
    case 2: {
        MB_82C589E8 *col = mbs;
        for (x = 0; x < decoder->cols; x++) {
            MB_82C589E8 *cur = col;
            if (ReadBits(decoder->reader, 1) != 0) {
                for (y = 0; y < decoder->rows; y++) {
                    cur->flag = 1;
                    cur += decoder->cols;
                }
            } else {
                for (y = 0; y < decoder->rows; y++) {
                    cur->flag = ReadBits(decoder->reader, 1);
                    cur += decoder->cols;
                }
            }
            col++;
        }
        break;
    }
    }
}
