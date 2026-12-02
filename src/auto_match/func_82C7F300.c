typedef struct Reader_82C7F300 {
    unsigned __int64 cache;
    int available;
} Reader_82C7F300;

typedef struct MB_82C7F300 {
    unsigned int flag : 1;
    unsigned int rest : 31;
    unsigned char pad04[0x14];
} MB_82C7F300;

typedef struct Decoder_82C7F300 {
    unsigned char pad00[0x54];
    Reader_82C7F300 *reader; /* 0x54 */
    unsigned char pad58[0x88 - 0x58];
    int cols;    /* 0x88 */
    int rows;    /* 0x8c */
    int mbCount; /* 0x90 */
    unsigned char pad94[0x110 - 0x94];
    MB_82C7F300 *mbs; /* 0x110 */
    unsigned char pad114[0x15c - 0x114];
    int mode0; /* 0x15c */
    int mode1; /* 0x160 */
    unsigned char pad164[0x3a14 - 0x164];
    int mode3; /* 0x3a14 */
    unsigned char pad3A18[0x50d4 - 0x3a18];
    int mode2; /* 0x50d4 */
    unsigned char pad50D8[0x50e4 - 0x50d8];
    int mode4; /* 0x50e4 */
    unsigned char pad50E8[0x548c - 0x50e8];
    int mode5; /* 0x548c */
    unsigned char pad5490[0x5788 - 0x5490];
    int extBitplane; /* 0x5788 */
} Decoder_82C7F300;

extern void fn_82C4E5E8(Reader_82C7F300 *reader);
extern int fn_82C58408(Decoder_82C7F300 *d, int planeType);
extern void fn_82C57AF0(MB_82C7F300 *mbs, int count, Reader_82C7F300 *reader);
extern int fn_82C57F70(Decoder_82C7F300 *d);
extern int fn_82C7E4E8(Decoder_82C7F300 *d);

static __forceinline unsigned int ReadBit(Reader_82C7F300 *reader)
{
    unsigned __int64 cache = reader->cache;
    int available = reader->available - 1;
    unsigned int bit = (unsigned int)(cache >> 63);

    reader->cache = cache << 1;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

static __forceinline unsigned int ReadBits(Reader_82C7F300 *reader, unsigned int remaining)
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
        if (0 > available) {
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

int fn_82C7F300(Decoder_82C7F300 *d, int planeType)
{
    MB_82C7F300 *base = d->mbs;
    int invert;
    unsigned int imode;
    int mode;
    int isDiff = 0;
    int rc;

    if (d->extBitplane == 0) {
        return fn_82C58408(d, planeType);
    }

    invert = ReadBit(d->reader);
    imode = ReadBits(d->reader, 3);

    switch (imode) {
    case 0:
        mode = 0;
        break;
    case 1:
        mode = 1;
        fn_82C57AF0(base, d->mbCount, d->reader);
        break;
    case 2:
        mode = 2;
        fn_82C57AF0(base, d->mbCount, d->reader);
        isDiff = 1;
        break;
    case 3:
        mode = 3;
        rc = fn_82C57F70(d);
        if (rc != 0) {
            return rc;
        }
        break;
    case 4:
        mode = 4;
        rc = fn_82C57F70(d);
        if (rc != 0) {
            return rc;
        }
        isDiff = 1;
        break;
    case 5: {
        int y;
        mode = 5;
        for (y = 0; y < d->rows; y++) {
            if (ReadBit(d->reader) != 0) {
                int x;
                for (x = 0; x < d->cols; x++) {
                    base[x + y * d->cols].flag = ReadBit(d->reader);
                }
            } else {
                int x;
                for (x = 0; x < d->cols; x++) {
                    base[x + y * d->cols].flag = 0;
                }
            }
        }
        break;
    }
    case 6: {
        int x;
        mode = 6;
        for (x = 0; x < d->cols; x++) {
            if (ReadBit(d->reader) != 0) {
                int y;
                for (y = 0; y < d->rows; y++) {
                    base[x + y * d->cols].flag = ReadBit(d->reader);
                }
            } else {
                int y;
                for (y = 0; y < d->rows; y++) {
                    base[x + y * d->cols].flag = 0;
                }
            }
        }
        break;
    }
    case 7:
        mode = 7;
        rc = fn_82C7E4E8(d);
        if (rc != 0) {
            return rc;
        }
        break;
    }

    if (isDiff != 0) {
        MB_82C7F300 *p = d->mbs;
        int y;
        for (y = 0; y < d->rows; y++) {
            int x;
            for (x = 0; x < d->cols; x++) {
                unsigned int pred;
                if (x + y == 0) {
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
