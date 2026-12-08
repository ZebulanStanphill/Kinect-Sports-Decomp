typedef struct Quant_82F1C5D0 {
    int data[13];                   /* 0x00 */
} Quant_82F1C5D0;

typedef struct Macroblock_82F1C5D0 {
    char pad0[0x60];
    int quantIndex;                 /* 0x60 */
} Macroblock_82F1C5D0;

typedef struct Decoder_82F1C5D0 {
    char pad0[0x2d0];
    int pitch;                      /* 0x2D0 */
    char pad2d4[0x290];
    int lumaStride;                 /* 0x564 */
    int chromaStride;               /* 0x568 */
    char pad56c[0x3c0];
    unsigned char *interLuma[3];    /* 0x92C */
    unsigned char *interU;          /* 0x938 */
    char pad93c[4];
    unsigned char *interV;          /* 0x940 */
    char pad944[4];
    unsigned char *intraLuma[3];    /* 0x948 */
    char pad954[4];
    unsigned char *intraU;          /* 0x958 */
    char pad95c[8];
    unsigned char *intraV;          /* 0x964 */
    char pad968[0xa4];
    int transposed;                 /* 0xA0C */
    char pada10[0x6314];
    Quant_82F1C5D0 *quants;         /* 0x6D24 */
    char pad6d28[0x260];
    int idctMode;                   /* 0x6F88 */
    int blockMode;                  /* 0x6F8C */
} Decoder_82F1C5D0;

extern void fn_82F1C568(unsigned short *block);
extern void fn_82F1C150(Decoder_82F1C5D0 *self, int *coefficients, int stride, int bias, short *output,
                        unsigned short *block, Quant_82F1C5D0 *quant, unsigned char *dst, int pitch);

void fn_82F1C5D0(Decoder_82F1C5D0 *self, int intra, Macroblock_82F1C5D0 *mb, int column, int unused,
                 int *coefficients, int *chromaU, int *chromaV, int bias, unsigned short *blocks, short *output)
{
    Quant_82F1C5D0 *quant;
    unsigned short *block;
    unsigned char **planes;
    unsigned char **plane;
    int i;

    quant = &self->quants[mb->quantIndex];
    if (self->transposed == 0) {
        block = blocks + 0x40;
    } else {
        block = blocks;
    }
    for (i = 0; i < 4; i++) {
        int *source = &coefficients[self->lumaStride * (i & 2) + (i & 1) * 2];

        if (self->idctMode != self->blockMode) {
            fn_82F1C568(block);
        }
        if (intra != 0) {
            planes = self->intraLuma;
        } else {
            planes = self->interLuma;
        }
        fn_82F1C150(self, source, self->lumaStride, bias, output, block, quant,
                    planes[i & 2] + (column * 2 + (i & 1)) * 16, self->pitch * 16);
        if (self->idctMode != 0 && self->blockMode != 0 && self->transposed == 0) {
            fn_82F1C568(block);
        }
        block += 0x80;
    }
    for (i = 4; i < 6; i++) {
        if (self->idctMode != self->blockMode) {
            fn_82F1C568(block);
        }
        plane = intra != 0 ? (i == 4 ? &self->intraU : &self->intraV) : (i == 4 ? &self->interU : &self->interV);
        fn_82F1C150(self, chromaU, self->chromaStride, bias, output, block, quant, *plane + column * 16,
                    self->pitch * 8);
        if (self->idctMode != 0 && self->blockMode != 0 && self->transposed == 0) {
            fn_82F1C568(block);
        }
        chromaU = chromaV;
        block += 0x80;
    }
}
