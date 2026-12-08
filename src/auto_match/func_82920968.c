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
                unsigned int topRight = *(unsigned int *)next;
                unsigned int bottomRight = *(unsigned int *)(next + pitch);
                unsigned int bottomLeft = *(unsigned int *)(p + pitch);
                unsigned int topLeft = *(unsigned int *)p;
                unsigned int low;
                unsigned int high;

                /* red and blue sums, rounded */
                low = (topLeft & 0xff00ff) + (bottomLeft & 0xff00ff) + (bottomRight & 0xff00ff) +
                      (topRight & 0xff00ff) + 0x20002;
                /* Green sum, rounded. */
                high = (topLeft & 0xff00) + (bottomLeft & 0xff00) + (bottomRight & 0xff00) +
                       (topRight & 0xff00) + 0x200;
                *out++ = ((low & 0x3fc03fc) | (high & 0x3fc00)) >> 2;
            }
            dst = (unsigned int *)((unsigned char *)dst + dstPitch);
            src += pitch * 2;
        } while (src < end);
    }
    return 0;
}
