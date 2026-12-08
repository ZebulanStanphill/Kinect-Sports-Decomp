// Video decoder: fills a block of rows (3 vectors apart) with fn_830DF2D0 for a size of
// (sizeIndex + 1) * 8, then filters its first 8 rows horizontally,
// (3*a + s + rounding) >> 4 with s = the row shifted by one sample, into dst; the rounding vector
// is the context's vector at +0x450 (as in func_830E0198).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Context_830E0E58 {
    char pad0[0x450];
    __vector4 rounding;   /* +0x450 */
} Context_830E0E58;

__vector4 __vspltish(int value);
__vector4 __vsldoi(__vector4 a, __vector4 b, int shift);
__vector4 __vaddshs(__vector4 a, __vector4 b);
__vector4 __vslh(__vector4 a, __vector4 b);
__vector4 __vsrah(__vector4 a, __vector4 b);

void fn_830DF2D0(const void *src, int stride, __vector4 *dst, int width, int height);

static __forceinline void Filter(const __vector4 *src, __vector4 *dst, __vector4 rounding)
{
    __vector4 one = __vspltish(1);
    __vector4 four = __vspltish(4);
    __vector4 a[8], s[8], t[8], b[8];
    int i;

    for (i = 0; i < 8; i++) {
        a[i] = src[i * 3];
        b[i] = src[i * 3 + 1];
    }
    for (i = 0; i < 8; i++)
        dst[i * 3] = __vsrah(__vaddshs(__vaddshs(__vaddshs(__vslh(a[i], one), a[i]), __vsldoi(a[i], b[i], 2)), rounding), four);
}

void fn_830E0E58(const void *src, int stride, __vector4 *dst, Context_830E0E58 *ctx, int sizeIndex)
{
    __vector4 block[48];
    int size = (sizeIndex + 1) << 3;

    fn_830DF2D0(src, stride, block, size, size);
    Filter(block, dst, ctx->rounding);
}
