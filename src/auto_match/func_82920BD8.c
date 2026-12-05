typedef struct Surface_82920BD8 {
    unsigned char pad0[0x20];
    unsigned char *bits; /* 0x20 */
    unsigned char pad24[0x3C];
    unsigned int pitch; /* 0x60 */
    unsigned char pad64[0x4];
    unsigned int width;  /* 0x68 */
    unsigned int height; /* 0x6C */
} Surface_82920BD8;

typedef struct Filter_82920BD8 {
    Surface_82920BD8 *src; /* 0x00 */
    Surface_82920BD8 *dst; /* 0x04 */
} Filter_82920BD8;

/* Halves an 8-bit image in both directions, averaging each 2x2 block (rounded). */
int fn_82920BD8(Filter_82920BD8 *filter)
{
    unsigned char *dst = filter->dst->bits;
    unsigned char *src = filter->src->bits;
    unsigned char *end = filter->src->bits + filter->src->height * filter->src->pitch;

    while (src < end) {
        unsigned char *out = dst;
        Surface_82920BD8 *surface = filter->src;
        unsigned char *rowEnd = src + filter->src->width;
        unsigned char *top = src;
        unsigned char *bottom = src + surface->pitch;

        for (; top < rowEnd; top += 2) {
            *out++ = (unsigned char)((unsigned int)(bottom[0] + bottom[1] + top[0] + top[1] + 2) >> 2);
            bottom += 2;
        }
        dst += filter->dst->pitch;
        src += filter->src->pitch * 2;
    }
    return 0;
}
