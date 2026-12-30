#include "xdk/vectorintrinsics.h"

typedef struct Matrix_82556240 {
    __vector4 r[4];
} Matrix_82556240;

typedef struct Sub_82556240 {
    int dummy;
} Sub_82556240;

typedef struct Obj_82556240 {
    char pad0[0x98];
    Sub_82556240 sub;
} Obj_82556240;

typedef struct Entry_82556240 {
    Obj_82556240 *obj;
    int pad4;
    int value08;
    char pad0c[0x1a0 - 0xc];
} Entry_82556240;

typedef struct Owner_82556240 {
    Entry_82556240 *entries;
    int pad4;
    Matrix_82556240 *output;
    const Matrix_82556240 *input;
} Owner_82556240;

extern void fn_82555FF8(Sub_82556240 *sub, int value, int flag, int param);

static __forceinline Matrix_82556240 Transpose(const Matrix_82556240 *m)
{
    Matrix_82556240 p;
    Matrix_82556240 mt;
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

static __forceinline Matrix_82556240 TransposeValue(Matrix_82556240 m)
{
    return Transpose(&m);
}

static __forceinline __vector4 Product(__vector4 row, Matrix_82556240 columns)
{
    __vector4 x = __vmsum4fp(row, columns.r[0]);
    __vector4 y = __vmsum4fp(row, columns.r[1]);
    __vector4 z = __vmsum4fp(row, columns.r[2]);
    __vector4 w = __vmsum4fp(row, columns.r[3]);
    return __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
}

static __forceinline void Multiply(Matrix_82556240 *out, Matrix_82556240 left, Matrix_82556240 right)
{
    out->r[0] = Product(left.r[0], right);
    out->r[1] = Product(left.r[1], right);
    out->r[2] = Product(left.r[2], right);
    out->r[3] = Product(left.r[3], right);
}

void fn_82556240(Owner_82556240 *self, const Matrix_82556240 *a, int index, const Matrix_82556240 *b,
                 int param)
{
    Entry_82556240 *entry;
    Sub_82556240 *sub;

    Multiply(&self->output[index], *a, TransposeValue(self->input[index]));
    if (b != 0) {
        Multiply(&self->output[index], self->output[index], TransposeValue(*b));
    }
    entry = &self->entries[index];
    sub = &entry->obj->sub;
    if (sub != 0) {
        fn_82555FF8(sub, entry->value08, 1, param);
    }
}
