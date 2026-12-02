typedef struct Reader_82C58408 {
    unsigned __int64 cache;
    int available;
} Reader_82C58408;

typedef struct MB_82C58408 {
    unsigned int flag : 1;
    unsigned int rest : 31;
    unsigned char pad04[0x14];
} MB_82C58408;

typedef struct Decoder_82C58408 {
    unsigned char pad00[0x54];
    Reader_82C58408 *reader; /* 0x54 */
    unsigned char pad58[0x88 - 0x58];
    int cols;    /* 0x88 */
    int rows;    /* 0x8c */
    int mbCount; /* 0x90 */
    unsigned char pad94[0x110 - 0x94];
    MB_82C58408 *mbs; /* 0x110 */
    unsigned char pad114[0x15c - 0x114];
    int mode0; /* 0x15c */
    int mode1; /* 0x160 */
    unsigned char pad164[0x3a14 - 0x164];
    int mode3; /* 0x3a14 */
    unsigned char pad3A18[0x50d0 - 0x3a18];
    int fieldIdx; /* 0x50d0 */
    int mode2;    /* 0x50d4 */
    unsigned char pad50D8[0x50e4 - 0x50d8];
    int mode4; /* 0x50e4 */
    unsigned char pad50E8[0x548c - 0x50e8];
    int mode5; /* 0x548c */
} Decoder_82C58408;

extern void fn_82C4E5E8(Reader_82C58408 *reader);
extern void fn_82C57AF0(MB_82C58408 *mbs, int count, Reader_82C58408 *reader);
extern int fn_82C57F70(Decoder_82C58408 *d);

static __forceinline unsigned int ReadBit(Reader_82C58408 *reader)
{
    unsigned __int64 cache = reader->cache;
    int available;
    unsigned int bit = (unsigned int)(cache >> 63);

    available = reader->available - 1;
    reader->available = available;
    reader->cache = cache << 1;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

static __forceinline unsigned int ReadBits(Reader_82C58408 *reader, unsigned int remaining)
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

int fn_82C58408(Decoder_82C58408 *d, int planeType)
{
    MB_82C58408 *base = d->mbs + d->mbCount * d->fieldIdx;
    int invert = ReadBit(d->reader);
    unsigned int imode = ReadBits(d->reader, 2);
    int mode;
    int isDiff = 0;
    int rc;
    int x;
    int y;

    switch (imode) {
    case 1:
        if (ReadBit(d->reader) != 0) {
            mode = 6;
            for (x = 0; x < d->cols; x++) {
                if (ReadBit(d->reader) != 0) {
                    for (y = 0; y < d->rows; y++) {
                        base[y * d->cols + x].flag = ReadBit(d->reader);
                    }
                } else {
                    for (y = 0; y < d->rows; y++) {
                        base[y * d->cols + x].flag = 0;
                    }
                }
            }
        } else {
            mode = 5;
            for (y = 0; y < d->rows; y++) {
                if (ReadBit(d->reader) != 0) {
                    for (x = 0; x < d->cols; x++) {
                        base[y * d->cols + x].flag = ReadBit(d->reader);
                    }
                } else {
                    for (x = 0; x < d->cols; x++) {
                        base[y * d->cols + x].flag = 0;
                    }
                }
            }
        }
        break;
    case 2:
        mode = 1;
        fn_82C57AF0(base, d->mbCount, d->reader);
        break;
    case 3:
        mode = 3;
        rc = fn_82C57F70(d);
        if (rc != 0) {
            return rc;
        }
        break;
    default:
        if (ReadBit(d->reader) != 0) {
            mode = 2;
            fn_82C57AF0(base, d->mbCount, d->reader);
            isDiff = 1;
        } else if (ReadBit(d->reader) != 0) {
            mode = 4;
            rc = fn_82C57F70(d);
            if (rc != 0) {
                return rc;
            }
            isDiff = 1;
        } else {
            mode = 0;
        }
        break;
    }

    if (isDiff != 0) {
        MB_82C58408 *p = d->mbs + d->mbCount * d->fieldIdx;
        for (y = 0; y < d->rows; y++) {
            for (x = 0; x < d->cols; x++) {
                unsigned int pred;
                if (y + x == 0) {
                    pred = invert;
                } else if (y == 0) {
                    pred = p[-1].flag;
                } else if (x == 0) {
                    pred = p[-d->cols].flag;
                } else {
                    unsigned int left = p[-1].flag;
                    unsigned int top = p[-d->cols].flag;
                    pred = (left == top) ? left : invert;
                }
                p->flag ^= pred;
                p++;
            }
        }
    } else if (invert != 0) {
        int i;
        for (i = 0; i < d->mbCount; i++) {
            base[i].flag ^= 1;
        }
    }

    if (planeType == 0) {
        d->mode0 = mode;
    } else if (planeType == 5) {
        d->mode5 = mode;
    } else if (planeType == 4) {
        d->mode4 = mode;
    } else if (planeType == 3) {
        d->mode3 = mode;
    } else if (planeType == 2) {
        d->mode2 = mode;
    } else {
        d->mode1 = mode;
    }
    return 0;
}
