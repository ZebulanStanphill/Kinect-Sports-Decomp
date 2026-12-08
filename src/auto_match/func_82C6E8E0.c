#include "xdk/vectorintrinsics.h"

/* Sign-extending unpacks of the high and low eight bytes (vupkhsb, vupklsb). */
__vector4 __vupkhsb(__vector4 v);
__vector4 __vupklsb(__vector4 v);

static __forceinline __vector4 LoadUnaligned(const unsigned char *p)
{
    return __vor(__lvlx(p, 0), __lvrx(p, 16));
}

static __forceinline void StoreUnaligned(unsigned char *p, __vector4 v)
{
    __stvlx(v, p, 0);
    __stvrx(v, p, 16);
}

/* Sixteen bytes of (a + b - 128) clamped to 0..255, widened to halfwords in between. */
static __forceinline __vector4 AddBiased(__vector4 a, __vector4 b, __vector4 mask, __vector4 bias)
{
    __vector4 aLo = __vand(__vupklsb(a), mask);
    __vector4 aHi = __vand(__vupkhsb(a), mask);
    __vector4 bLo = __vand(__vupklsb(b), mask);
    __vector4 bHi = __vand(__vupkhsb(b), mask);
    __vector4 lo = __vsubshs(__vaddshs(aLo, bLo), bias);
    __vector4 hi = __vsubshs(__vaddshs(aHi, bHi), bias);
    return __vpkshus(hi, lo);
}

void fn_82C6E8E0(const unsigned char *a, const unsigned char *b, unsigned char *dst, int count)
{
    int blocks = count >> 6;
    int rest = count - (blocks << 6);
    __vector4 mask = __vmrghb(__vspltisw(0), __vspltisb(-1));
    __vector4 bias;
    int i;

    bias.u[0] = 0x00800080;
    bias = __vspltw(bias, 0);
    for (i = 0; i < blocks; i++) {
        __vector4 b0 = LoadUnaligned(b);
        __vector4 b1 = LoadUnaligned(b + 16);
        __vector4 b2 = LoadUnaligned(b + 32);
        __vector4 b3 = LoadUnaligned(b + 48);
        __vector4 a0 = LoadUnaligned(a);
        __vector4 a1 = LoadUnaligned(a + 16);
        __vector4 a2 = LoadUnaligned(a + 32);
        __vector4 a3 = LoadUnaligned(a + 48);
        StoreUnaligned(dst, AddBiased(a0, b0, mask, bias));
        StoreUnaligned(dst + 16, AddBiased(a1, b1, mask, bias));
        StoreUnaligned(dst + 32, AddBiased(a2, b2, mask, bias));
        StoreUnaligned(dst + 48, AddBiased(a3, b3, mask, bias));
        a += 64;
        b += 64;
        dst += 64;
    }
    for (i = 0; i < rest; i++) {
        int sum = *a + *b - 128;
        if (sum > 255) {
            sum = 255;
        } else if (sum < 0) {
            sum = 0;
        }
        *dst = (unsigned char)sum;
        a++;
        b++;
        dst++;
    }
}
