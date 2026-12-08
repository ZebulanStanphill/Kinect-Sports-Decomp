extern unsigned int *fn_82ABA770(unsigned int *out, unsigned int format, unsigned int arg, int *count,
                                 unsigned int extra);
extern unsigned int fn_82ABAB58(unsigned int swizzle);

unsigned int *fn_82ABB0F0(unsigned int *out, unsigned int format, unsigned int arg, unsigned int srcSwizzle,
                          unsigned int dstSwizzle, int *total, unsigned int extra)
{
    int count;
    int words;
    unsigned int flag;

    *out++ = 12;
    count = 1;
    out = fn_82ABA770(out, format, arg, &count, extra);
    flag = (srcSwizzle & 0x0F000000) == 0x0D000000 ? 0x10000 : 0;
    if ((srcSwizzle & 0xFF0000) == 0xE40000) {
        *out++ = 0x440020;
        *out++ = flag | 0x3210;
    } else {
        *out++ = 0x440020;
        *out++ = fn_82ABAB58(srcSwizzle) | flag;
    }
    words = count + 2;
    if (dstSwizzle == 0xE40000) {
        *out++ = 0x40021;
        words += 1;
    } else {
        *out++ = 0x440021;
        *out++ = fn_82ABAB58(dstSwizzle);
        words += 2;
    }
    *total += words;
    return out;
}
