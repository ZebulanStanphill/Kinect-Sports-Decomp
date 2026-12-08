// Video decoder: first pass through fn_830DCDB0 (rows of src into ctx->rows), then a horizontal
// 4-tap filter (-1, 9, 9, -1) of 8 << (mode & 1) rows with rounding 64 - ctx->bias and shift 7,
// packed to bytes into dst (8 bytes per row for mode 0, 16 otherwise). Returns whether no result
// has bits set in its high byte.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltish(int value);
__vector4 __vspltisb(int value);
__vector4 __vrlh(__vector4 a, __vector4 b);
__vector4 __vsldoi(__vector4 a, __vector4 b, int shift);
__vector4 __vadduhm(__vector4 a, __vector4 b);
__vector4 __vsubshs(__vector4 a, __vector4 b);
__vector4 __vslh(__vector4 a, __vector4 b);
__vector4 __vsrah(__vector4 a, __vector4 b);
__vector4 __vpkshus(__vector4 a, __vector4 b);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vand(__vector4 a, __vector4 b);
__vector4 __vcmpgtuhR(__vector4 a, __vector4 b, unsigned int *cr);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Context_830E5770 {
    char pad0[0x460];
    __vector4 bias;         // 0x460
    char pad470[0x1c];
    __vector4 *rows;        // 0x48c
} Context_830E5770;

void fn_830DCDB0(const unsigned char *src, int stride, __vector4 *rows, int count, int mode, int flag,
                 __vector4 shift, __vector4 rounding);

int fn_830E5770(const unsigned char *src, int stride, unsigned char *dst, Context_830E5770 *ctx, int mode)
{
    __vector4 *rows = ctx->rows;
    __vector4 four = __vspltish(4);
    __vector4 rounding = __vsubshs(__vrlh(four, four), ctx->bias);
    __vector4 shift = __vspltish(7);
    __vector4 high, zero, three, acc;
    __vector4 *p;
    unsigned int cr;
    int n, i;

    fn_830DCDB0(src - stride - 1, stride, rows, mode * 2 + 3, mode, 0, __vspltish(1), ctx->bias);

    high = __vslh(__vspltish(-1), __vspltish(8));
    zero = __vspltisb(0);
    three = __vspltish(3);
    acc = __vspltish(0);
    n = 1 << ((mode & 1) + 3);
    p = rows;

    if (mode == 0) {
        for (i = 0; i < n; i++) {
            __vector4 a = p[0];
            __vector4 b = p[1];
            __vector4 s1, s2, s3, t, r, pk;
            p += 3;
            s2 = __vsldoi(a, b, 4);
            s1 = __vsldoi(a, b, 2);
            s3 = __vsldoi(a, b, 6);
            t = __vadduhm(s1, s2);
            r = __vsrah(__vadduhm(__vadduhm(__vadduhm(t, __vslh(t, three)), rounding),
                                  __vsubshs(zero, __vadduhm(a, s3))), shift);
            pk = __vpkshus(r, r);
            acc = __vor(acc, r);
            __stvewx(pk, dst, 0);
            __stvewx(pk, dst, 4);
            dst += stride;
        }
    } else {
        for (i = 0; i < n; i++) {
            __vector4 a = p[0];
            __vector4 b = p[1];
            __vector4 c = p[2];
            __vector4 r0, r1;
            p += 3;
            {
                __vector4 s1 = __vsldoi(a, b, 2);
                __vector4 s2 = __vsldoi(a, b, 4);
                __vector4 s3 = __vsldoi(a, b, 6);
                __vector4 t = __vadduhm(s1, s2);
                r0 = __vsrah(__vadduhm(__vadduhm(__vadduhm(t, __vslh(t, three)), rounding),
                                       __vsubshs(zero, __vadduhm(a, s3))), shift);
            }
            {
                __vector4 s1 = __vsldoi(b, c, 2);
                __vector4 s2 = __vsldoi(b, c, 4);
                __vector4 s3 = __vsldoi(b, c, 6);
                __vector4 t = __vadduhm(s1, s2);
                r1 = __vsrah(__vadduhm(__vadduhm(__vadduhm(t, __vslh(t, three)), rounding),
                                       __vsubshs(zero, __vadduhm(b, s3))), shift);
            }
            acc = __vor(acc, r0);
            *(__vector4 *)dst = __vpkshus(r0, r1);
            acc = __vor(acc, r1);
            dst += stride;
        }
    }
    __vcmpgtuhR(__vand(acc, high), zero, &cr);
    return (cr & 0x20) == 0;
}
