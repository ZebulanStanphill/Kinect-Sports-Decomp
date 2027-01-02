#include "xdk/vectorintrinsics.h"

__vector4 __vsububm(__vector4, __vector4);
__vector4 __vsubsbs(__vector4, __vector4);
__vector4 __vsrab(__vector4, __vector4);
__vector4 __vaddubm(__vector4, __vector4);
__vector4 __vrlh(__vector4, __vector4);
extern float lbl_8324D79C;

typedef union {
    __vector4 v;
    unsigned char bytes[16];
    unsigned short words[8];
} Block;

/* Load a reference row at an arbitrary byte boundary, then compare signed samples. */
#define DIFFERENCE(a, b)                                                                                     \
    __vsubsbs(                                                                                               \
        __vsububm(*(const __vector4 *)(a), bias),                                                            \
        __vsububm(__vperm(*(const __vector4 *)(b), *(const __vector4 *)((b) + 16), __lvsl(b, 0)), bias))
#define ACCUMULATE(d)                                                                                        \
    do {                                                                                                     \
        __vector4 sign = __vsrab(d, seven);                                                                  \
        __vector4 magnitude = __vsubsbs(__vxor(d, sign), sign);                                              \
        sum = __vadduhm(sum, __vadduhm(__vmrghb(zero, magnitude), __vmrglb(zero, magnitude)));               \
    } while (0)

unsigned fn_82F45C88(const unsigned char *src, int pitch, const unsigned char *base, int offset, int stride)
{
    __vector4 seven = __vspltisb(7);
    __vector4 bias = __vslb(seven, seven);
    __vector4 shift16 = __vaddubm(__vspltisb(8), __vspltisb(8));
    __vector4 four = __vspltish(4);
    __vector4 shift64 = __vrlh(four, four);
    __vector4 zero = __vspltisb(0);
    __vector4 sum = zero;
    Block shift, result;
    int rows[4] = {0, 2 * pitch, pitch, 3 * pitch};
    int refs[4] = {0, 2 * stride, stride, 3 * stride};
    const unsigned char *ref = base + offset;
    int i;
    shift.bytes[15] = 32;
    for (i = 0; i < 4; i++) {
        const unsigned char *a = src + rows[i];
        const unsigned char *b = ref + refs[i];
        __vector4 d0, d1, d2, d3;
        d0 = DIFFERENCE(a, b);
        a += 4 * pitch;
        b += 4 * stride;
        d1 = DIFFERENCE(a, b);
        a += 4 * pitch;
        b += 4 * stride;
        d2 = DIFFERENCE(a, b);
        a += 4 * pitch;
        b += 4 * stride;
        d3 = DIFFERENCE(a, b);
        ACCUMULATE(d0);
        ACCUMULATE(d1);
        ACCUMULATE(d2);
        ACCUMULATE(d3);
    }
    sum = __vadduhm(sum, __vslo(sum, shift64));
    sum = __vadduhm(sum, __vslo(sum, shift.v));
    result.v = sum;
    result.v = __vadduhm(result.v, __vslo(result.v, shift16));
    lbl_8324D79C += 1.0f;
    return result.words[0];
}
