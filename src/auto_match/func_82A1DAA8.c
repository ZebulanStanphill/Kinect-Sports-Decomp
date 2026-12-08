typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

void __dcbt(int offset, const void *base);
void __dcbz128(int offset, void *base);

void fn_82A1DAA8(__vector4 *dst, const __vector4 *src, unsigned int size)
{
    unsigned int prefetch = size < 0x400 ? size : 0x400;
    unsigned int clear = size < 0x80 ? size : 0x80;
    unsigned int i;

    for (i = 0; i < prefetch; i += 0x80)
        __dcbt(i, src);
    for (i = 0; i < clear; i += 0x80)
        __dcbz128(i, dst);
    while (size >= 0x80) {
        __vector4 a, b, c, d, e, f, g, h;

        if (size > 0x400)
            __dcbt(0x400, src);
        if (size > 0x100)
            __dcbz128(0x80, dst);
        a = src[0];
        b = src[1];
        c = src[2];
        d = src[3];
        e = src[4];
        f = src[5];
        g = src[6];
        h = src[7];
        size -= 0x80;
        dst[0] = a;
        dst[1] = b;
        dst[2] = c;
        dst[3] = d;
        dst[4] = e;
        dst[5] = f;
        dst[6] = g;
        dst[7] = h;
        src += 8;
        dst += 8;
    }
}
