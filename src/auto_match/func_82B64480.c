typedef struct Surface_82B64480 {
    unsigned char pad0[0x20];
    unsigned char *bits; /* 0x20 */
    unsigned char pad24[0x3C];
    unsigned int pitch; /* 0x60 */
    unsigned char pad64[0x4];
    unsigned int width;  /* 0x68 */
    unsigned int height; /* 0x6C */
} Surface_82B64480;

typedef struct Filter_82B64480 {
    Surface_82B64480 *src; /* 0x00 */
    Surface_82B64480 *dst; /* 0x04 */
} Filter_82B64480;

/* Halves a 16-bit x444 image in both directions, averaging each 2x2 block (rounded). */
int fn_82B64480(Filter_82B64480 *filter)
{
    unsigned char *dst = filter->dst->bits;
    unsigned char *src = filter->src->bits;
    unsigned char *end = filter->src->bits + filter->src->height * filter->src->pitch;

    while (src < end) {
        unsigned short *out = (unsigned short *)dst;
        Surface_82B64480 *surface = filter->src;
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

            high = (bottomLeft & 0xf0) + (topLeft & 0xf0) + (bottomRight & 0xf0) + (topRight & 0xf0) + 0x20;
            low =
                (bottomLeft & 0xf0f) + (topLeft & 0xf0f) + (bottomRight & 0xf0f) + (topRight & 0xf0f) + 0x202;
            *out++ = (unsigned short)(((high >> 2) & 0xf0) | ((low >> 2) & 0xf0f));
            bottom += 2;
        }
        dst += filter->dst->pitch;
        src += filter->src->pitch * 2;
    }
    return 0;
}
