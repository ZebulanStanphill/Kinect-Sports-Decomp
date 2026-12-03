extern void *memcpy(void *dst, const void *src, unsigned int n);

void fn_82F289E0(const unsigned char *src, int srcStride, unsigned char *dst, int dstStride, int count)
{
    for (; count > 0; count--) {
        memcpy(dst, src, 16);
        dst += dstStride;
        src += srcStride;
    }
}
