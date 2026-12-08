typedef struct Reader_82C57F70 {
    unsigned __int64 cache;
    int available;
} Reader_82C57F70;

typedef struct MB_82C57F70 {
    unsigned int flag : 1;
    unsigned int rest : 31;
    unsigned char pad04[0x14];
} MB_82C57F70;

typedef struct Decoder_82C57F70 {
    unsigned char pad00[0x54];
    Reader_82C57F70 *reader; /* 0x54 */
    unsigned char pad58[0x88 - 0x58];
    int cols;    /* 0x88 */
    int rows;    /* 0x8c */
    int mbCount; /* 0x90 */
    unsigned char pad94[0x110 - 0x94];
    MB_82C57F70 *mbs; /* 0x110 */
    unsigned char pad114[0x50d0 - 0x114];
    int fieldIdx; /* 0x50d0 */
} Decoder_82C57F70;

extern unsigned int lbl_820FC1BC[];
extern void fn_82C4E5E8(Reader_82C57F70 *reader);
extern int fn_82CA6740(int value, int divisor);
extern int fn_82C57C50(Reader_82C57F70 *reader, unsigned int *tab0, unsigned int *tab1, int *out);

static __forceinline unsigned int ReadBit(Reader_82C57F70 *reader)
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

int fn_82C57F70(Decoder_82C57F70 *d)
{
    MB_82C57F70 *base = d->mbs + d->fieldIdx * d->mbCount;
    int rowsRem = 0;
    int colsRem;
    int x;
    int y;
    int val;
    int rc;

    if (fn_82CA6740(d->rows, 3) == 0 && fn_82CA6740(d->cols, 3) != 0) {
        colsRem = d->cols & 1;
        for (y = 0; y < d->rows; y += 3) {
            for (x = colsRem; x < d->cols; x += 2) {
                int idx = d->cols * y + x;
                rc = fn_82C57C50(d->reader, lbl_820FC1BC, lbl_820FC1BC + 15, &val);
                if (rc != 0) {
                    return rc;
                }
                base[idx].flag = val;
                val >>= 1;
                base[idx + 1].flag = val;
                val >>= 1;
                idx += d->cols;
                base[idx].flag = val;
                val >>= 1;
                base[idx + 1].flag = val;
                val >>= 1;
                idx += d->cols;
                base[idx].flag = val;
                val >>= 1;
                base[idx + 1].flag = val;
            }
        }
    } else {
        rowsRem = d->rows & 1;
        colsRem = fn_82CA6740(d->cols, 3);
        for (y = rowsRem; y < d->rows; y += 2) {
            for (x = colsRem; x < d->cols; x += 3) {
                int idx = d->cols * y + x;
                rc = fn_82C57C50(d->reader, lbl_820FC1BC, lbl_820FC1BC + 15, &val);
                if (rc != 0) {
                    return rc;
                }
                base[idx].flag = val;
                val >>= 1;
                base[idx + 1].flag = val;
                val >>= 1;
                base[idx + 2].flag = val;
                val >>= 1;
                idx += d->cols;
                base[idx].flag = val;
                val >>= 1;
                base[idx + 1].flag = val;
                val >>= 1;
                base[idx + 2].flag = val;
            }
        }
    }

    for (x = 0; x < colsRem; x++) {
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

    if (rowsRem != 0) {
        if (ReadBit(d->reader) != 0) {
            for (x = colsRem; x < d->cols; x++) {
                base[x].flag = ReadBit(d->reader);
            }
            return 0;
        } else {
            for (x = colsRem; x < d->cols; x++) {
                base[x].flag = 0;
            }
        }
    }

    return 0;
}
