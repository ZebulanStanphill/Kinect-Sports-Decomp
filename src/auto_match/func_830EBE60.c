// Video decoder: horizontal half-pel interpolation with the 4-tap (-1, 9, 9, -1) filter. fn_830DC560
// expands the source pixels (from src - 1) into a halfword buffer, rows 3 vectors apart; each output is
// (9 * (s1 + s2) - (s0 + s3) + rounding) >> 4, packed to bytes. 8 rows of 8 pixels for a frame block,
// 16 rows of 16 pixels for a field block.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltish(int value);
__vector4 __vsplth(__vector4 v, unsigned int i);
__vector4 __vspltisb(int value);
__vector4 __vsldoi(__vector4 a, __vector4 b, int shift);
__vector4 __vadduhm(__vector4 a, __vector4 b);
__vector4 __vsubshs(__vector4 a, __vector4 b);
__vector4 __vslh(__vector4 a, __vector4 b);
__vector4 __vsrah(__vector4 a, __vector4 b);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vand(__vector4 a, __vector4 b);
__vector4 __vpkshus(__vector4 a, __vector4 b);
__vector4 __vcmpgtuhR(__vector4 a, __vector4 b, unsigned int *cr);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Context_830EBE60 {
    char pad0[0x460];
    char pad460[0x28];
    int rounding;               /* 0x488 */
    __vector4 *buffer;          /* 0x48c */
} Context_830EBE60;

void fn_830DC560(unsigned char *src, int stride, __vector4 *dst, int field, int offset);

static __forceinline int Filter(__vector4 *rows, unsigned char *dst, int stride, int field, int offset,
                                __vector4 shift, __vector4 rounding)
{
    __vector4 high = __vslh(__vspltish(-1), __vspltish(8));
    __vector4 zero = __vspltisb(0);
    __vector4 three = __vspltish(3);
    __vector4 acc = __vspltish(0);
    int n = 1 << (((offset == 0) & field) + 3);
    __vector4 *p = rows;
    unsigned int cr;
    int i;

    if (field == 0) {
        for (i = 0; i < n; i++) {
            __vector4 a = p[0];
            __vector4 b = p[1];
            __vector4 s2 = __vsldoi(a, b, 4);
            __vector4 s1 = __vsldoi(a, b, 2);
            __vector4 s3 = __vsldoi(a, b, 6);
            __vector4 m = __vadduhm(s1, s2);
            __vector4 e = __vadduhm(a, s3);
            __vector4 r = __vsrah(__vadduhm(__vadduhm(__vadduhm(m, __vslh(m, three)), rounding),
                                            __vsubshs(zero, e)), shift);
            __vector4 pk = __vpkshus(r, r);
            acc = __vor(acc, r);
            __stvewx(pk, dst, 0);
            __stvewx(pk, dst, 4);
            p += 3;
            dst += stride;
        }
    } else {
        for (i = 0; i < n; i++) {
            __vector4 r[2];
            int j;
            for (j = 0; j < 2; j++) {
                __vector4 a = p[j];
                __vector4 b = p[j + 1];
                __vector4 s2 = __vsldoi(a, b, 4);
                __vector4 s1 = __vsldoi(a, b, 2);
                __vector4 s3 = __vsldoi(a, b, 6);
                __vector4 m = __vadduhm(s1, s2);
                __vector4 e = __vadduhm(a, s3);
                r[j] = __vsrah(__vadduhm(__vadduhm(__vadduhm(m, __vslh(m, three)), rounding),
                                         __vsubshs(zero, e)), shift);
                acc = __vor(acc, r[j]);
            }
            *(__vector4 *)dst = __vpkshus(r[0], r[1]);
            p += 3;
            dst += stride;
        }
    }
    __vcmpgtuhR(__vand(acc, high), zero, &cr);
    return 0;
}

int fn_830EBE60(unsigned char *src, int srcStride, unsigned char *dst, int dstStride,
                Context_830EBE60 *ctx, int unused6, int unused7, int field, int offset)
{
    union {
        int i;
        __vector4 v;
    } r;
    __vector4 four = __vspltish(4);
    __vector4 *buffer;

    r.i = ctx->rounding;
    buffer = ctx->buffer;
    r.v = __vsplth(r.v, 1);
    fn_830DC560(src - 1, srcStride, buffer, field, offset);
    return Filter(buffer, dst, dstStride, field, offset, four, r.v);
}
