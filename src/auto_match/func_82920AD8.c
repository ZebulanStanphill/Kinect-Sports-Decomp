typedef struct Surface_82920AD8 {
    unsigned char pad0[0x20];
    unsigned char *bits; /* 0x20 */
    unsigned char pad24[0x3C];
    unsigned int pitch; /* 0x60 */
    unsigned char pad64[0x4];
    unsigned int width;  /* 0x68 */
    unsigned int height; /* 0x6C */
} Surface_82920AD8;

typedef struct Filter_82920AD8 {
    Surface_82920AD8 *src; /* 0x00 */
    Surface_82920AD8 *dst; /* 0x04 */
} Filter_82920AD8;

/* Halves a 16-bit x555 image in both directions, averaging each 2x2 block (rounded). */
int fn_82920AD8(Filter_82920AD8 *filter)
{
    unsigned char *dst = filter->dst->bits;
    unsigned char *src = filter->src->bits;
    unsigned char *end = filter->src->bits + filter->src->height * filter->src->pitch;

    while (src < end) {
        unsigned short *out = (unsigned short *)dst;
        Surface_82920AD8 *surface = filter->src;
        unsigned short *rowEnd = (unsigned short *)(src + filter->src->width * 2);
        unsigned short *top = (unsigned short *)src;
        unsigned short *bottom = (unsigned short *)(src + surface->pitch);

        for (; top < rowEnd; top += 2) {
            unsigned int bottomRight = bottom[1];
            unsigned int topRight = top[1];
            unsigned int bottomLeft = bottom[0];
            unsigned int topLeft = top[0];
            unsigned int high;
            unsigned int low;

            high =
                (bottomLeft & 0x3e0) + (topLeft & 0x3e0) + (bottomRight & 0x3e0) + (topRight & 0x3e0) + 0x40;
            low = (bottomLeft & 0x7c1f) + (topLeft & 0x7c1f) + (bottomRight & 0x7c1f) + (topRight & 0x7c1f) +
                  0x802;
            *out++ = (unsigned short)(((high >> 2) & 0x3e0) | ((low >> 2) & 0x7c1f));
            bottom += 2;
        }
        dst += filter->dst->pitch;
        src += filter->src->pitch * 2;
    }
    return 0;
}
