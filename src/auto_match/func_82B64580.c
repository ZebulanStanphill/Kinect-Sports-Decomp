typedef struct Surface_82B64580 {
    unsigned char pad0[0x20];
    unsigned char *bits; /* 0x20 */
    unsigned char pad24[0x3C];
    unsigned int pitch; /* 0x60 */
    unsigned char pad64[0x4];
    unsigned int width;  /* 0x68 */
    unsigned int height; /* 0x6C */
} Surface_82B64580;

typedef struct Filter_82B64580 {
    Surface_82B64580 *src; /* 0x00 */
    Surface_82B64580 *dst; /* 0x04 */
} Filter_82B64580;

/* Halves a 16-bit 88 image in both directions, averaging each 2x2 block (rounded). */
int fn_82B64580(Filter_82B64580 *filter)
{
    unsigned char *dst = filter->dst->bits;
    unsigned char *src = filter->src->bits;
    unsigned char *end = filter->src->bits + filter->src->height * filter->src->pitch;

    while (src < end) {
        unsigned short *out = (unsigned short *)dst;
        Surface_82B64580 *surface = filter->src;
        unsigned short *rowEnd = (unsigned short *)(src + filter->src->width * 2);
        unsigned short *top = (unsigned short *)src;
        unsigned short *bottom = (unsigned short *)(src + surface->pitch);

        for (; top < rowEnd; top += 2) {
            unsigned int bottomRight = bottom[1];
            unsigned int topRight = top[1];
            unsigned int bottomLeft = bottom[0];
            unsigned int topLeft = top[0];
            unsigned int low;
            unsigned int high;

            low = (bottomLeft & 0xff) + (topLeft & 0xff) + (bottomRight & 0xff) + (topRight & 0xff) + 2;
            high = (bottomLeft & 0xff00) + (topLeft & 0xff00) + (bottomRight & 0xff00) + (topRight & 0xff00) +
                   0x200;
            *out++ = (unsigned short)(((low >> 2) & 0xff) | ((high >> 2) & 0xff00));
            bottom += 2;
        }
        dst += filter->dst->pitch;
        src += filter->src->pitch * 2;
    }
    return 0;
}
