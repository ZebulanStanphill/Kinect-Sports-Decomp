typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef __declspec(align(16)) struct Matrix_8309F280 {
    __vector4 r[4];
} Matrix_8309F280;

typedef struct Source_8309F280 {
    __vector4 pad0;
    __vector4 a;    /* 0x10 */
    __vector4 b;    /* 0x20 */
} Source_8309F280;

typedef struct Context_8309F280 {
    char pad0[0x38];
    Matrix_8309F280 *ma;   /* 0x38 */
    Matrix_8309F280 *mb;   /* 0x3c */
} Context_8309F280;

typedef struct Output_8309F280 {
    __vector4 pad0[3];
    __vector4 v;    /* 0x30 */
} Output_8309F280;

static __forceinline void TransformedPos(__vector4 *self, const Matrix_8309F280 *r, const __vector4 *b)
{
    __vector4 b0 = __vspltw(*b, 0);
    __vector4 r0 = __vmulfp(r->r[0], b0);
    __vector4 b1 = __vspltw(*b, 1);
    __vector4 b2 = __vspltw(*b, 2);
    __vector4 r1 = __vmaddfp(r->r[1], b1, r0);
    __vector4 r2 = __vmaddfp(r->r[2], b2, r1);
    *self = __vaddfp(r2, r->r[3]);
}

void fn_8309F280(Source_8309F280 *self, Context_8309F280 *ctx, Output_8309F280 *outA, Output_8309F280 *outB)
{
    TransformedPos(&outA->v, ctx->ma, &self->a);
    TransformedPos(&outB->v, ctx->mb, &self->b);
}
