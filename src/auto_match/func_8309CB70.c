typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern __vector4 __vmrghw(__vector4, __vector4);
extern __vector4 __vmrglw(__vector4, __vector4);

typedef struct Block_8309CB70 {
    __vector4 rows[3];
} Block_8309CB70;

typedef struct Output_8309CB70 {
    Block_8309CB70 first;  /* 0x00 */
    Block_8309CB70 second; /* 0x30 */
    int flags;             /* 0x60 */
} Output_8309CB70;

static __forceinline void StoreBlock(Block_8309CB70 *out, __vector4 first, __vector4 second, __vector4 third)
{
    out->rows[0] = first;
    out->rows[1] = second;
    out->rows[2] = third;
}

void fn_8309CB70(Output_8309CB70 *out, const __vector4 *a, const __vector4 *b, const __vector4 *c,
                 const __vector4 *d, const __vector4 *e, const __vector4 *f, const __vector4 *g,
                 const __vector4 *h, int flags)
{
    __vector4 av = *a;
    __vector4 cv = *c;
    __vector4 ev = *e;
    __vector4 gv = *g;
    __vector4 ac = __vmrghw(av, ev);
    __vector4 cg = __vmrghw(cv, gv);
    __vector4 al = __vmrglw(av, ev);
    __vector4 cl = __vmrglw(cv, gv);
    __vector4 bv = *b;
    __vector4 dv = *d;
    __vector4 fv = *f;
    __vector4 hv = *h;
    __vector4 bd = __vmrghw(bv, fv);
    __vector4 dh = __vmrghw(dv, hv);
    __vector4 bl = __vmrglw(bv, fv);
    __vector4 dl = __vmrglw(dv, hv);
    __vector4 first = __vmrghw(ac, cg);
    __vector4 second = __vmrglw(ac, cg);
    __vector4 third = __vmrghw(al, cl);
    __vector4 fourth = __vmrghw(bd, dh);
    __vector4 fifth = __vmrglw(bd, dh);
    __vector4 sixth = __vmrghw(bl, dl);
    StoreBlock(&out->first, first, second, third);
    StoreBlock(&out->second, fourth, fifth, sixth);
    out->flags = flags;
}
