typedef struct Surface_82B64178 {
    unsigned char pad0[0x20];
    unsigned char *bits; /* 0x20 */
    unsigned char pad24[0x3C];
    unsigned int pitch; /* 0x60 */
    unsigned char pad64[0x4];
    unsigned int width;  /* 0x68 */
    unsigned int height; /* 0x6C */
} Surface_82B64178;

typedef struct Filter_82B64178 {
    Surface_82B64178 *src; /* 0x00 */
    Surface_82B64178 *dst; /* 0x04 */
} Filter_82B64178;

/* Halves a 16-bit 565 image in both directions, averaging each 2x2 block (rounded). */
int fn_82B64178(Filter_82B64178 *filter)
{
    unsigned char *dst = filter->dst->bits;
    unsigned char *src = filter->src->bits;
    unsigned char *end = filter->src->bits + filter->src->height * filter->src->pitch;

    while (src < end) {
        unsigned short *out = (unsigned short *)dst;
        Surface_82B64178 *surface = filter->src;
        unsigned short *rowEnd = (unsigned short *)(src + filter->src->width * 2);
        unsigned short *top = (unsigned short *)src;
        unsigned short *bottom = (unsigned short *)(src + surface->pitch);

        for (; top < rowEnd; top += 2) {
            unsigned int bottomRight = bottom[1];
            unsigned int topRight = top[1];
            unsigned int bottomLeft = bottom[0];
            unsigned int topLeft = top[0];
            unsigned int redBlue;
            unsigned int green;

            redBlue = (topLeft & 0xf81f) + (bottomLeft & 0xf81f) + (topRight & 0xf81f) +
                      (bottomRight & 0xf81f) + 0x1002;
            green =
                (bottomLeft & 0x7e0) + (topLeft & 0x7e0) + (bottomRight & 0x7e0) + (topRight & 0x7e0) + 0x40;
            *out++ = (unsigned short)(((redBlue >> 2) & 0xf81f) | ((green >> 2) & 0x7e0));
            bottom += 2;
        }
        dst += filter->dst->pitch;
        src += filter->src->pitch * 2;
    }
    return 0;
}
