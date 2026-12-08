typedef struct Reader_82C8AE08 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int status;             /* 0x14 */
} Reader_82C8AE08;

typedef struct Decoder_82C8AE08 Decoder_82C8AE08;

typedef struct Sequence_82C8AE08 {
    unsigned char pad00[0x1c];
    int dcTable; /* 0x1c */
} Sequence_82C8AE08;

struct Decoder_82C8AE08 {
    unsigned char pad00[0x54];
    Reader_82C8AE08 *reader; /* 0x54 */
    unsigned char pad58[0x88 - 0x58];
    int columns; /* 0x88 */
    int rows;    /* 0x8c */
    unsigned char pad90[0xcc - 0x90];
    int lumaPitch;   /* 0xcc */
    int chromaPitch; /* 0xd0 */
    unsigned char padD4[0xdc - 0xd4];
    int lumaOffset;   /* 0xdc */
    int chromaOffset; /* 0xe0 */
    unsigned char padE4[0xf8 - 0xe4];
    int pquant; /* 0xf8 */
    unsigned char padFC[0x100 - 0xfc];
    int frameDc; /* 0x100 */
    unsigned char pad104[0x12c - 0x104];
    int lumaScale;   /* 0x12c */
    int chromaScale; /* 0x130 */
    unsigned char pad134[0x13c - 0x134];
    int stepSize;  /* 0x13c */
    int quantBias; /* 0x140 */
    int deadZone;  /* 0x144 */
    unsigned char pad148[0x6ec - 0x148];
    unsigned char *coefBuffer; /* 0x6ec */
    unsigned char pad6F0[0x700 - 0x6f0];
    int forceTable; /* 0x700 */
    unsigned char pad704[0x710 - 0x704];
    int tableB1; /* 0x710 */
    int tableB2; /* 0x714 */
    unsigned char pad718[0x71c - 0x718];
    int tableA1; /* 0x71c */
    int tableA2; /* 0x720 */
    int tableA0; /* 0x724 */
    int tableB0; /* 0x728 */
    unsigned char pad72C[0x7ac - 0x72c];
    int acPredMask;  /* 0x7ac */
    int *dcState;    /* 0x7b0 */
    void *mbGrid;    /* 0x7b4 */
    unsigned char *seq; /* 0x7b8 */
    unsigned char pad7BC[0xec0 - 0x7bc];
    unsigned char *curY; /* 0xec0 */
    unsigned char *curU; /* 0xec4 */
    unsigned char *curV; /* 0xec8 */
    unsigned char padECC[0x3cb0 - 0xecc];
    int profile; /* 0x3cb0 */
    unsigned char pad3CB4[0x3cd4 - 0x3cb4];
    int interlaced; /* 0x3cd4 */
    unsigned char pad3CD8[0x3ce8 - 0x3cd8];
    int fieldA; /* 0x3ce8 */
    unsigned char pad3CEC[4];
    int fieldB; /* 0x3cf0 */
    unsigned char pad3CF4[0x3d0c - 0x3cf4];
    int fieldC; /* 0x3d0c */
};

extern int lbl_83231E34;
extern int lbl_83232454[3];
extern void *memset(void *dst, int value, unsigned int size);
extern void fn_82C4E5E8(Reader_82C8AE08 *reader);
extern void fn_82C565B0(Decoder_82C8AE08 *d, int quant);
extern void fn_82CAD120(unsigned char *seq, int quant, int flag);
extern void fn_82CABBF0(void *grid, int col, int row, int quant, int *coded, int *mode);
extern int fn_82C88C08(int *dcState, unsigned char *block, int pitch, int col, int row, int count,
                       int *coded, int **table, int scale, int chroma);
extern int fn_82CACA70(Decoder_82C8AE08 *d, int table, Reader_82C8AE08 *reader, int *error);
extern int fn_82C8A9C0(Decoder_82C8AE08 *d, unsigned char *seq, Reader_82C8AE08 *reader, unsigned char *coef,
                       int pitch, int scale, int col, int row, unsigned char *block, int mode, int index,
                       int coded, int recip, int chroma, int *error);
extern int fn_82CABDF8(void *grid, int col, int row);

static __forceinline unsigned int ReadBits(Reader_82C8AE08 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    if (remaining > 32 || remaining == 0) {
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

int fn_82C8AE08(Decoder_82C8AE08 *d)
{
    unsigned char *lumaBase = d->curY + d->lumaOffset;
    unsigned char *uBase = d->curU + d->chromaOffset;
    unsigned char *vBase = d->curV + d->chromaOffset;
    Reader_82C8AE08 *reader;
    unsigned char *coef;
    unsigned char *seq;
    int *table;
    int lumaRecip;
    int chromaRecip;
    int row;
    int col;
    int error = 0;
    int *scan;
    int lumaCoded;
    int uCoded;
    int vCoded;
    int mode;

    d->acPredMask = ReadBits(d->reader, 1) * 63;
    if (d->profile >= 6) {
        fn_82C565B0(d, d->pquant);
    } else {
        int q = d->pquant;
        d->stepSize = q * 2;
        d->deadZone = ~q & 1;
        d->quantBias = q - d->deadZone;
    }
    fn_82CAD120(d->seq, d->pquant, 1);
    d->lumaScale = d->chromaScale = d->stepSize >> 1;
    if (d->lumaScale > 4) {
        d->chromaScale = d->lumaScale + ((d->lumaScale + 3) >> 3);
    }
    lumaRecip = ((d->lumaScale >> 1) + 0x10000) / d->lumaScale;
    chromaRecip = ((d->chromaScale >> 1) + 0x10000) / d->chromaScale;
    memset(d->coefBuffer, 0, 0x100);

    table = lbl_83232454;
    if (lbl_83231E34 != 0) {
        table[0] = d->tableA0;
        table[1] = d->tableA1;
        table[2] = d->tableA2;
    } else {
        table[0] = d->tableB0;
        table[1] = d->tableB1;
        table[2] = d->tableB2;
    }
    if (d->forceTable != 0) {
        table[0] = d->tableB0;
        table[1] = d->tableB1;
        table[2] = d->tableB2;
    }
    *d->dcState = d->frameDc;

    reader = d->reader;
    coef = d->coefBuffer;
    seq = d->seq + 0xc;
    for (row = 0; row < d->rows * 2; row++) {
        int halfRow = row >> 1;
        unsigned char *y = d->lumaPitch * row * 8 + lumaBase;
        unsigned char *u = (d->chromaPitch << 3) * halfRow + uBase;
        unsigned char *v = (d->chromaPitch << 3) * halfRow + vBase;

        for (col = 0; col < d->columns * 2; col++) {
            int index;
            int coded;
            int hasScan;

            fn_82CABBF0(d->mbGrid, col, row, d->pquant, &lumaCoded, &mode);
            hasScan = fn_82C88C08(d->dcState, y, d->lumaPitch, col, row, d->columns * 2, &lumaCoded, &scan,
                                  d->lumaScale, 0);
            coded = lumaCoded;
            index = 0;
            if (hasScan != 0) {
                index = fn_82CACA70(d, *(int *)(seq + 0x10), reader, &error);
                if (error != 0) {
                    return error;
                }
                coded = scan[index];
            }
            vCoded = mode;
            if (fn_82C8A9C0(d, seq, reader, coef, d->lumaPitch, d->lumaScale, col, row, y, vCoded, index,
                            coded, lumaRecip, 0, &error) != 0) {
                goto fail;
            }
            y += 8;
            if ((col & row & 1) != 0) {
                int halfCol;
                uCoded = vCoded = fn_82CABDF8(d->mbGrid, col, row);
                halfCol = col >> 1;
                fn_82C88C08(d->dcState, u, d->chromaPitch, halfCol, halfRow, d->columns, &uCoded, &scan,
                            d->chromaScale, 1);
                if (fn_82C8A9C0(d, seq, reader, coef, d->chromaPitch, d->chromaScale, col, row, u, 0xff, 0,
                                uCoded, chromaRecip, 1, &error) != 0) {
                    goto fail;
                }
                fn_82C88C08(d->dcState, v, d->chromaPitch, halfCol, halfRow, d->columns, &vCoded, &scan,
                            d->chromaScale, 1);
                if (fn_82C8A9C0(d, seq, reader, coef, d->chromaPitch, d->chromaScale, col, row, v, 0xff, 0,
                                vCoded, chromaRecip, 1, &error) != 0) {
                    goto fail;
                }
                u += 8;
                v += 8;
            }
        }
    }
    if (d->interlaced != 0) {
        d->fieldA = 0;
        d->fieldB = 0;
    } else {
        d->fieldB = 1;
    }
    d->fieldC = 0;
    return 0;

fail:
    if (error == 0) {
        return -1;
    }
    return error;
}
