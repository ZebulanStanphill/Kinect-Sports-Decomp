extern unsigned int fn_82F64CE0(const unsigned short *s);
extern void fn_82A2A370(unsigned int error);

int fn_82A35E88(const unsigned short *src, int srcLen, unsigned char *dst, int dstLen)
{
    int n = 0;

    if (srcLen == -1) {
        srcLen = fn_82F64CE0(src) + 1;
    }
    for (; srcLen > 0; srcLen--, src++) {
        unsigned short c = *src;
        if (c <= 0x7f) {
            n++;
            if (n <= dstLen && dst != 0) {
                *dst++ = (unsigned char)c;
            }
        } else if (c <= 0x7ff) {
            n++;
            if (n <= dstLen && dst != 0) {
                *dst++ = (unsigned char)(0xc0 | ((c >> 6) & 0x1f));
            }
            n++;
            if (n <= dstLen && dst != 0) {
                *dst++ = (unsigned char)(0x80 | (*src & 0x3f));
            }
        } else {
            n++;
            if (n <= dstLen && dst != 0) {
                *dst++ = (unsigned char)(0xe0 | (c >> 12));
            }
            n++;
            if (n <= dstLen && dst != 0) {
                *dst++ = (unsigned char)(0x80 | ((*src >> 6) & 0x3f));
            }
            n++;
            if (n <= dstLen && dst != 0) {
                *dst++ = (unsigned char)(0x80 | (*src & 0x3f));
            }
        }
    }
    if (dstLen != 0 && dstLen < n) {
        fn_82A2A370(0x7a);
        return 0;
    }
    return n;
}
