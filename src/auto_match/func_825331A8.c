#include "xdk/vectorintrinsics.h"

typedef struct Matrix_825331A8 {
    __vector4 r[4];
} Matrix_825331A8;

typedef struct Matrices_825331A8 {
    const Matrix_825331A8 *base;         /* 0x0 */
    const Matrix_825331A8 *overrideBase; /* 0x4 */
    unsigned short count;
    char pad0a[0x42];
    Matrix_825331A8 *output;
    Matrix_825331A8 *mapped;
} Matrices_825331A8;

static __forceinline Matrix_825331A8 TransposeTransform(Matrix_825331A8 value)
{
    Matrix_825331A8 p;
    Matrix_825331A8 mt;
    __vector4 r0 = value.r[0];
    __vector4 r2 = value.r[2];
    __vector4 r3 = value.r[3];
    __vector4 r1 = value.r[1];

    p.r[0] = __vmrghw(r0, r2);
    p.r[2] = __vmrglw(r0, r2);
    p.r[1] = __vmrghw(r1, r3);
    p.r[3] = __vmrglw(r1, r3);
    mt.r[0] = __vmrghw(p.r[0], p.r[1]);
    mt.r[1] = __vmrglw(p.r[0], p.r[1]);
    mt.r[2] = __vmrghw(p.r[2], p.r[3]);
    mt.r[3] = __vmrglw(p.r[2], p.r[3]);
    return mt;
}

static __forceinline Matrix_825331A8 Transpose(const Matrix_825331A8 *m)
{
    Matrix_825331A8 p;
    Matrix_825331A8 mt;
    __vector4 r0 = m->r[0];
    __vector4 r2 = m->r[2];
    __vector4 r3 = m->r[3];
    __vector4 r1 = m->r[1];

    p.r[0] = __vmrghw(r0, r2);
    p.r[2] = __vmrglw(r0, r2);
    p.r[1] = __vmrghw(r1, r3);
    p.r[3] = __vmrglw(r1, r3);
    mt.r[0] = __vmrghw(p.r[0], p.r[1]);
    mt.r[2] = __vmrghw(p.r[2], p.r[3]);
    mt.r[1] = __vmrglw(p.r[0], p.r[1]);
    mt.r[3] = __vmrglw(p.r[2], p.r[3]);
    return mt;
}

static __forceinline Matrix_825331A8 TransposeValue(Matrix_825331A8 m)
{
    return Transpose(&m);
}

extern void fn_825330A8(Matrices_825331A8 *);
extern void fn_82630B08(void *ctx, void *p, int size, int flag);
extern void *lbl_8320A898;
void __dcbf(int offset, const void *base);

static __forceinline __vector4 Product(__vector4 row, Matrix_825331A8 columns)
{
    __vector4 x = __vmsum4fp(row, columns.r[0]);
    __vector4 y = __vmsum4fp(row, columns.r[1]);
    __vector4 z = __vmsum4fp(row, columns.r[2]);
    __vector4 w = __vmsum4fp(row, columns.r[3]);
    return __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
}

static __forceinline void Multiply(Matrix_825331A8 *out, Matrix_825331A8 left, Matrix_825331A8 right)
{
    out->r[0] = Product(left.r[0], right);
    out->r[1] = Product(left.r[1], right);
    out->r[2] = Product(left.r[2], right);
    out->r[3] = Product(left.r[3], right);
}

static __forceinline void Flush(Matrix_825331A8 *data, int count, const Matrices_825331A8 *self)
{
    unsigned int p;
    for (p = (unsigned int)data & ~127u; p < (unsigned int)(data + count); p += 128)
        __dcbf(0, (const void *)p);
    fn_82630B08(lbl_8320A898, data, self->count * 64, 0);
}

void fn_825331A8(Matrices_825331A8 *self, const Matrix_825331A8 *transform)
{
    int i, count;
    Matrix_825331A8 left;
    fn_825330A8(self);
    left = TransposeTransform(*transform);
    count = self->count;
    for (i = 0; i < count; ++i) {
        if (self->overrideBase)
            Multiply(&self->mapped[i], left, TransposeValue(*(&self->overrideBase[i])));
        Multiply(&self->output[i], left, TransposeValue(*(&self->base[i])));
    }
    if (self->mapped)
        Flush(self->mapped, count, self);
    Flush(self->output, count, self);
}
