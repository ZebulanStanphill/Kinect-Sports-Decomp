// Builds four vectors from integer parameters (called for 0x3e entries by fn_82C95078): the first
// word splatted and converted to float, the word at +0x10 converted to float, and the second
// word and its negation splatted as halfwords.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsplth(__vector4 v, unsigned int i);
__vector4 __vcfsx(__vector4 v, int shift);

typedef union Scalar_82CAE770 {
    __vector4 v;
    int i[4];
    short s[8];
} Scalar_82CAE770;

typedef struct Params_82CAE770 {
    int a;                          // 0x00
    int b;                          // 0x04
    char pad8[8];
    int c;                          // 0x10
} Params_82CAE770;

void fn_82CAE770(const Params_82CAE770 *p, __vector4 *out)
{
    Scalar_82CAE770 t;
    __vector4 b, nb, a, c;

    t.s[0] = (short)p->b;
    b = t.v;
    t.s[0] = (short)-p->b;
    nb = t.v;
    t.i[0] = p->a;
    t.v = __vspltw(t.v, 0);
    a = __vcfsx(t.v, 0);
    t.i[0] = p->c;
    c = __vcfsx(t.v, 0);
    out[0] = a;
    out[1] = c;
    out[2] = __vsplth(b, 0);
    out[3] = __vsplth(nb, 0);
}
