#include "xdk/vectorintrinsics.h"

typedef struct Matrix_82540870 {
    __vector4 row[4];
} Matrix_82540870;

static __forceinline void Transpose(Matrix_82540870 *t, Matrix_82540870 m)
{
    __vector4 a = __vmrghw(m.row[0], m.row[2]);
    __vector4 b = __vmrghw(m.row[1], m.row[3]);
    __vector4 c = __vmrglw(m.row[0], m.row[2]);
    __vector4 d = __vmrglw(m.row[1], m.row[3]);
    t->row[0] = __vmrghw(a, b);
    t->row[1] = __vmrglw(a, b);
    t->row[2] = __vmrghw(c, d);
    t->row[3] = __vmrglw(c, d);
}

static __forceinline __vector4 Pack(__vector4 a, __vector4 b, __vector4 c, __vector4 d)
{
    return __vmrghw(__vmrghw(a, c), __vmrghw(b, d));
}

static __forceinline __vector4 TransformPosition(Matrix_82540870 matrix)
{
    Matrix_82540870 columns;
    Transpose(&columns, matrix);
    {
        __vector4 x = __vmsum4fp(__VMXGetReg(76), columns.row[0]);
        __vector4 y = __vmsum4fp(__VMXGetReg(76), columns.row[1]);
        __vector4 z = __vmsum4fp(__VMXGetReg(76), columns.row[2]);
        __vector4 w = __vmsum4fp(__VMXGetReg(76), columns.row[3]);
        return Pack(x, y, z, w);
    }
}

static __forceinline __vector4 TransformDirection(Matrix_82540870 matrix)
{
    Matrix_82540870 columns;
    Transpose(&columns, matrix);
    {
        __vector4 x = __vmsum4fp(__VMXGetReg(68), columns.row[0]);
        __vector4 y = __vmsum4fp(__VMXGetReg(68), columns.row[1]);
        __vector4 z = __vmsum4fp(__VMXGetReg(68), columns.row[2]);
        __vector4 w = __vmsum4fp(__VMXGetReg(68), columns.row[3]);
        return Pack(x, y, z, w);
    }
}

static __forceinline void MultiplyTransposed(Matrix_82540870 *result, Matrix_82540870 left,
                                             Matrix_82540870 right)
{
    Matrix_82540870 columns;
    Transpose(&columns, right);
    {
        __vector4 d00 = __vmsum4fp(left.row[0], columns.row[0]);
        __vector4 d01 = __vmsum4fp(left.row[0], columns.row[1]);
        __vector4 d02 = __vmsum4fp(left.row[0], columns.row[2]);
        __vector4 d03 = __vmsum4fp(left.row[0], columns.row[3]);
        __vector4 d10 = __vmsum4fp(left.row[1], columns.row[0]);
        __vector4 d11 = __vmsum4fp(left.row[1], columns.row[1]);
        __vector4 d12 = __vmsum4fp(left.row[1], columns.row[2]);
        __vector4 d13 = __vmsum4fp(left.row[1], columns.row[3]);
        __vector4 d20 = __vmsum4fp(left.row[2], columns.row[0]);
        __vector4 d21 = __vmsum4fp(left.row[2], columns.row[1]);
        __vector4 d22 = __vmsum4fp(left.row[2], columns.row[2]);
        __vector4 d23 = __vmsum4fp(left.row[2], columns.row[3]);
        __vector4 d30 = __vmsum4fp(left.row[3], columns.row[0]);
        __vector4 d31 = __vmsum4fp(left.row[3], columns.row[1]);
        __vector4 d32 = __vmsum4fp(left.row[3], columns.row[2]);
        __vector4 d33 = __vmsum4fp(left.row[3], columns.row[3]);
        result->row[0] = Pack(d00, d10, d20, d30);
        result->row[1] = Pack(d01, d11, d21, d31);
        result->row[2] = Pack(d02, d12, d22, d32);
        result->row[3] = Pack(d03, d13, d23, d33);
    }
}

typedef struct State_82540870 {
    char pad[0xa880];
    Matrix_82540870 view;
    Matrix_82540870 inverseTransposed;
    Matrix_82540870 projection;
    Matrix_82540870 viewTransposed;
    Matrix_82540870 padA980;
    Matrix_82540870 productTransposed;
    __vector4 position;
    __vector4 direction;
} State_82540870;

extern Matrix_82540870 *fn_8253B050(Matrix_82540870 *out, Matrix_82540870 m);

static __forceinline void Copy(Matrix_82540870 *out, const Matrix_82540870 *in)
{
    __vector4 x = in->row[0], y = in->row[1], z = in->row[2], w = in->row[3];
    out->row[0] = x;
    out->row[1] = y;
    out->row[2] = z;
    out->row[3] = w;
}

void fn_82540870(State_82540870 *self, const Matrix_82540870 *view)
{
    Matrix_82540870 inverse;
    Matrix_82540870 temp;
    Copy(&self->view, view);
    Copy(&temp, view);
    Transpose(&self->inverseTransposed, *fn_8253B050(&temp, temp));
    Transpose(&self->viewTransposed, *view);
    MultiplyTransposed(&self->productTransposed, *view, self->projection);
    Transpose(&inverse, self->inverseTransposed);
    self->position = TransformPosition(inverse);
    self->direction = TransformDirection(inverse);
}
