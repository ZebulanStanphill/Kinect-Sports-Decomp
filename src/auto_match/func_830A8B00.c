typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __lvrx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vcmpgtfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vand(__vector4 a, __vector4 b);
__vector4 __vsldoi(__vector4 a, __vector4 b, int shift);
__vector4 __vcfsx(__vector4 v, int shift);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Source_830A8B00 {
    char pad0[0x30];
    __vector4 t;                // 0x30 (x = blend factor)
} Source_830A8B00;

typedef struct State_830A8B00 {
    char pad0[8];
    float scale;                // 0x08
    char padc[4];
    __vector4 a;                // 0x10
    __vector4 c;                // 0x20
    char pad30[0x10];
    __vector4 b;                // 0x40
    __vector4 d;                // 0x50
} State_830A8B00;

static __forceinline __vector4 Replicate(const float *value)
{
    __vector4 v = __lvlx(value, 0);
    return __vspltw(v, 0);
}

void fn_830A8B00(const Source_830A8B00 *src, const __vector4 *offset, unsigned char reset, const __vector4 *factor, State_830A8B00 *s)
{
    __vector4 f = *factor;
    __vector4 t = __vspltw(src->t, 0);
    __vector4 d1 = __vsubfp(s->a, s->b);
    __vector4 d2 = __vsubfp(s->c, s->d);
    __vector4 b = __vmaddfp(t, d1, s->b);
    __vector4 d = __vmaddfp(t, d2, s->d);

    if (reset == 0) {
        __vector4 a = __vaddfp(d1, b);
        __vector4 c = __vaddfp(d2, d);
        s->d = d;
        s->b = b;
        s->a = __vmaddfp(*offset, Replicate(&s->scale), a);
        s->c = c;
    } else {
        s->b = __vmulfp(f, b);
        s->d = __vmulfp(f, d);
        s->a = d1;
        s->c = d2;
    }
}
