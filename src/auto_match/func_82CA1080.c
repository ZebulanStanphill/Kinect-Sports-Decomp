void *memcpy(void *dst, const void *src, unsigned int size);

typedef struct Decoder_82CA1080 {
    char pad0000[0xbc];
    int lumaRows;           /* 0x00bc */
    char pad00C0[8];        /* 0x00c0 */
    int chromaRows;         /* 0x00c8 */
    int lumaStride;         /* 0x00cc */
    int chromaStride;       /* 0x00d0 */
    int lumaHeight;         /* 0x00d4 */
    int chromaHeight;       /* 0x00d8 */
    int lumaOffset;         /* 0x00dc */
    int chromaOffset;       /* 0x00e0 */
    char pad00E4[0xddc];    /* 0x00e4 */
    unsigned char *sourceY; /* 0x0ec0 */
    unsigned char *sourceU; /* 0x0ec4 */
    unsigned char *sourceV; /* 0x0ec8 */
    char pad0ECC[0x2c];     /* 0x0ecc */
    unsigned char *targetY; /* 0x0ef8 */
    unsigned char *targetU; /* 0x0efc */
    unsigned char *targetV; /* 0x0f00 */
    char pad0F04[0x2e08];   /* 0x0f04 */
    int inPlace;            /* 0x3d0c */
    char pad3D10[0x188c];   /* 0x3d10 */
    int scaleLuma;          /* 0x559c */
    int scaleChroma;        /* 0x55a0 */
    int lumaScale;          /* 0x55a4 */
    int chromaScale;        /* 0x55a8 */
} Decoder_82CA1080;

/* Clamping table; index 0 is at offset 0x80 so that negative values clamp. */
extern unsigned char *lbl_83232478;

void fn_82CA1080(Decoder_82CA1080 *decoder)
{
    unsigned char *clamp = lbl_83232478;
    int lumaSize = decoder->lumaHeight * decoder->lumaStride;
    int chromaSize = decoder->chromaHeight * decoder->chromaStride;
    unsigned char *source;
    unsigned char *sourceU;
    unsigned char *sourceV;
    unsigned char *target;
    int scale;
    int rows;
    int stride;
    int i;

    if (decoder->scaleLuma != 0) {
        if (decoder->inPlace == 0) {
            source = decoder->sourceY;
        } else {
            source = decoder->targetY;
        }
        scale = decoder->lumaScale + 8;
        target = decoder->targetY;
        for (i = 0; i < lumaSize; i++) {
            target[i] = clamp[(((source[i] - 0x80) * scale + 4) >> 3) + 0x80];
        }
    } else {
        source = decoder->sourceY + decoder->lumaOffset;
        target = decoder->targetY + decoder->lumaOffset;
        rows = decoder->lumaRows;
        stride = decoder->lumaStride;
        for (i = 0; i < rows; i++) {
            memcpy(target, source, stride);
            target += stride;
            source += stride;
        }
    }
    if (decoder->scaleChroma != 0) {
        if (decoder->inPlace == 0) {
            sourceU = decoder->sourceU;
            sourceV = decoder->sourceV;
        } else {
            sourceU = decoder->targetU;
            sourceV = decoder->targetV;
        }
        scale = decoder->chromaScale + 8;
        target = decoder->targetU;
        for (i = 0; i < chromaSize; i++) {
            target[i] = clamp[(((sourceU[i] - 0x80) * scale + 4) >> 3) + 0x80];
        }
        target = decoder->targetV;
        for (i = 0; i < chromaSize; i++) {
            target[i] = clamp[(((sourceV[i] - 0x80) * scale + 4) >> 3) + 0x80];
        }
    } else {
        source = decoder->sourceU + decoder->chromaOffset;
        target = decoder->targetU + decoder->chromaOffset;
        rows = decoder->chromaRows;
        stride = decoder->chromaStride;
        for (i = 0; i < rows; i++) {
            memcpy(target, source, stride);
            target += stride;
            source += stride;
        }
        source = decoder->sourceV + decoder->chromaOffset;
        target = decoder->targetV + decoder->chromaOffset;
        rows = decoder->chromaRows;
        stride = decoder->chromaStride;
        for (i = 0; i < rows; i++) {
            memcpy(target, source, stride);
            target += stride;
            source += stride;
        }
    }
}
