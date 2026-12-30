typedef struct Alloc_82CC0A18 {
    char pad0[8];
    int pool;
} Alloc_82CC0A18;

typedef struct Decoder_82CC0A18 {
    char pad0[0x1a4];
    int lumaLimit;   /* 0x1a4 */
    int chromaLimit; /* 0x1a8 */
    char pad1ac[0x54c8 - 0x1ac];
    int tableIndex; /* 0x54c8 */
    char pad54cc[0x5520 - 0x54cc];
    int lumaThresh;   /* 0x5520 */
    int chromaThresh; /* 0x5524 */
    int lumaOffset;   /* 0x5528 */
    int chromaOffset; /* 0x552c */
    int scaleLow;     /* 0x5530 */
    int scaleHigh;    /* 0x5534 */
    char pad5538[0x6070 - 0x5538];
    Alloc_82CC0A18 *alloc; /* 0x6070 */
    char pad6074[0xb294 - 0x6074];
    short *lumaTables[4][2];   /* 0xb294 */
    short *chromaTables[4][2]; /* 0xb2b4 */
    char padB2d4[0xb2dc - 0xb2d4];
    short *curLumaTable;   /* 0xb2dc */
    short *curChromaTable; /* 0xb2e0 */
} Decoder_82CC0A18;

extern char lbl_82196582[];
extern void *fn_82C562F0(void *pool, unsigned int size, const char *tag);
extern int fn_830C6378(int lo, int val, int hi);

int fn_82CC0A18(Decoder_82CC0A18 *self, int mode)
{
    int sub = self->tableIndex;
    void *pool = &self->alloc->pool;
    short *table;
    short *mid;
    int i;
    int pos;
    int neg;

    if (self->lumaTables[mode][sub] != 0) {
        self->curLumaTable = self->lumaTables[mode][sub];
        self->curChromaTable = self->chromaTables[mode][sub];
        return 0;
    }

    table = (short *)fn_82C562F0(pool, 0x400, lbl_82196582);
    self->lumaTables[mode][sub] = table;
    if (table == 0) {
        return -9;
    }

    mid = table + 256;
    for (i = 0; i < 256; i++) {
        if (i < self->lumaThresh) {
            pos = (self->scaleLow * i) >> 8;
            neg = (-(self->scaleLow * i)) >> 8;
        } else {
            pos = ((self->scaleHigh * i) >> 8) + self->lumaOffset;
            neg = ((-(self->scaleHigh * i)) >> 8) + (~self->lumaOffset + 1);
        }
        pos = fn_830C6378(-self->lumaLimit, pos, self->lumaLimit - 1);
        neg = fn_830C6378(-self->lumaLimit, neg, self->lumaLimit - 1);
        mid[i] = (short)pos;
        mid[-i] = (short)neg;
    }
    mid[-256] = (short)fn_830C6378(-self->lumaLimit, -256, self->lumaLimit - 1);

    table = (short *)fn_82C562F0(pool, 0x100, lbl_82196582);
    self->chromaTables[mode][sub] = table;
    if (table == 0) {
        return -9;
    }

    mid = table + 64;
    for (i = 0; i < 64; i++) {
        if (i < self->chromaThresh) {
            pos = ((self->scaleLow * i) >> 7) & ~1;
            neg = ((-(self->scaleLow * i)) >> 7) & ~1;
        } else {
            pos = (((self->scaleHigh * i) >> 7) & ~1) + self->chromaOffset * 2;
            neg = (((-(self->scaleHigh * i)) >> 7) & ~1) + (~self->chromaOffset + 1) * 2;
        }
        mid[i] = (short)fn_830C6378(-self->chromaLimit, pos, self->chromaLimit - 2);
        mid[-i] = (short)fn_830C6378(-self->chromaLimit, neg, self->chromaLimit - 2);
    }
    mid[-64] = (short)fn_830C6378(-self->chromaLimit, -128, self->chromaLimit - 2);

    self->curLumaTable = self->lumaTables[mode][sub];
    self->curChromaTable = self->chromaTables[mode][sub];
    return 0;
}
