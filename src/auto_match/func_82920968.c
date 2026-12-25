/* Halves a 32-bit image in both directions, averaging each 2x2 block (rounded). */
int fn_82920968(unsigned int *dst, unsigned char *src, unsigned int width, unsigned int height,
                unsigned int pitch, int dstPitch)
{
    unsigned char *end = src + height * pitch;

    if (src < end) {
        do {
            unsigned char *rowEnd = src + width * 4;
            unsigned int *out = dst;
            unsigned char *p;

            for (p = src; p < rowEnd; p += 8) {
                unsigned char *next = p + 4;
                unsigned char *row1 = p + pitch;
                unsigned int low;
                unsigned int high;

                /* red and blue sums, rounded */
                low = (*(unsigned int *)p & 0xff00ff) + (*(unsigned int *)row1 & 0xff00ff) +
                      (*(unsigned int *)(row1 + 4) & 0xff00ff) + (*(unsigned int *)next & 0xff00ff) + 0x20002;
                /* green sum, rounded */
                high = (*(unsigned int *)p & 0xff00) + (*(unsigned int *)row1 & 0xff00) +
                       (*(unsigned int *)(row1 + 4) & 0xff00) + (*(unsigned int *)next & 0xff00) + 0x200;
                *out++ = ((low & 0x3fc03fc) | (high & 0x3fc00)) >> 2;
            }
            dst = (unsigned int *)((unsigned char *)dst + dstPitch);
            src += pitch * 2;
        } while (src < end);
    }
    return 0;
}
