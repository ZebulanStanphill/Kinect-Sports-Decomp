// Video decoder motion compensation: copy an 8x8 block (wide == 0, 8-byte rows) or a 16x16 /
// 16x8 block (unaligned 16-byte loads, aligned stores; half != 0 stops after 8 rows).
// r7..r9 are unused slots of the shared function-pointer signature; half is the 9th argument.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __lvrx(const void *base, int offset);
__vector4 __vor(__vector4 a, __vector4 b);

static __forceinline __vector4 LoadUnaligned(const unsigned char *p)
{
    __vector4 l = __lvlx(p, 0);
    __vector4 r = __lvrx(p, 16);
    return __vor(l, r);
}

int fn_830EABE0(const unsigned char *src, int srcStride, unsigned char *dst, int dstStride,
                int unused5, int unused6, int unused7, int wide, int half)
{
    int s2 = srcStride * 2;
    int d2 = dstStride * 2;
    int i;

    if (wide == 0) {
        for (i = 0; i < 4; i++) {
            *(__int64 *)dst = *(const __int64 *)src;
            *(__int64 *)(dst + dstStride) = *(const __int64 *)(src + srcStride);
            src += s2;
            dst += d2;
        }
    } else {
        for (i = 0; i < 4; i++) {
            __vector4 a = LoadUnaligned(src);
            __vector4 b = LoadUnaligned(src + srcStride);
            *(__vector4 *)dst = a;
            *(__vector4 *)(dst + dstStride) = b;
            src += s2;
            dst += d2;
        }
        if (half == 0) {
            for (i = 0; i < 4; i++) {
                __vector4 a = LoadUnaligned(src);
                __vector4 b = LoadUnaligned(src + srcStride);
                *(__vector4 *)dst = a;
                *(__vector4 *)(dst + dstStride) = b;
                src += s2;
                dst += d2;
            }
        }
    }
    return 0;
}
