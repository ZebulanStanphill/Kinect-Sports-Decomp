typedef struct Decoder_82CA1D38 {
    char pad000[0xcc];
    int lumaStride;
    int chromaStride;
    char padd4[0xf8 - 0xd4];
    void *table;
} Decoder_82CA1D38;

extern void fn_82C9DE90(Decoder_82CA1D38 *d, unsigned char *dst, unsigned int code, int stride, void *table);

void fn_82CA1D38(Decoder_82CA1D38 *d, unsigned char *y, unsigned char *u, unsigned char *v, int rows,
                 int width, const unsigned char *codesY, const unsigned char *codesU,
                 const unsigned char *codesV)
{
    int i;
    int j;
    unsigned char *dst;
    unsigned int code;
    const unsigned char *src;

    y -= 5;
    u -= 5;
    v -= 5;
    src = codesY;
    for (i = 0; i < rows; i++) {
        dst = y + i * 8;
        for (j = 0; j < (width + 31) >> 5; j++) {
            code = *src++;
            fn_82C9DE90(d, dst, code >> 4, d->lumaStride, d->table);
            fn_82C9DE90(d, dst + d->lumaStride * 16, code & 0xf, d->lumaStride, d->table);
            dst += d->lumaStride * 32;
        }
    }
    rows >>= 1;
    src = codesU;
    for (i = 0; i < rows; i++) {
        dst = u + i * 8;
        for (j = 0; j < ((width >> 1) + 31) >> 5; j++) {
            code = *src++;
            fn_82C9DE90(d, dst, code >> 4, d->chromaStride, d->table);
            fn_82C9DE90(d, dst + d->chromaStride * 16, code & 0xf, d->chromaStride, d->table);
            dst += d->chromaStride * 32;
        }
    }
    src = codesV;
    for (i = 0; i < rows; i++) {
        dst = v + i * 8;
        for (j = 0; j < ((width >> 1) + 31) >> 5; j++) {
            code = *src++;
            fn_82C9DE90(d, dst, code >> 4, d->chromaStride, d->table);
            fn_82C9DE90(d, dst + d->chromaStride * 16, code & 0xf, d->chromaStride, d->table);
            dst += d->chromaStride * 32;
        }
    }
}
