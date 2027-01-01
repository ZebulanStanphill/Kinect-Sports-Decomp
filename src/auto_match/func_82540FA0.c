#include "xdk/vectorintrinsics.h"

typedef struct Matrix {
    __vector4 row[4];
} Matrix;

static __forceinline void Transpose(Matrix *t, Matrix m)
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

static __forceinline void Multiply(Matrix *result, Matrix left, Matrix right)
{
    Matrix columns;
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
        result->row[0] = Pack(d00, d01, d02, d03);
        result->row[1] = Pack(d10, d11, d12, d13);
        result->row[2] = Pack(d20, d21, d22, d23);
        result->row[3] = Pack(d30, d31, d32, d33);
    }
}

typedef struct {
    void *device;
    char pad[0xa880 - 4];
    Matrix view, inverseTransposed, projection;
} State;

extern void fn_826310E0(void *, int, Matrix *, int, unsigned __int64);

void fn_82540FA0(State *state, const Matrix *world)
{
    Matrix product, temp;
    if (world) {
        Multiply(&temp, *world, state->view);
        Multiply(&product, temp, state->projection);
    } else {
        Multiply(&product, state->view, state->projection);
    }
    Transpose(&product, product);
    fn_826310E0(state->device, 0, &product, 4, 0x8000000000000000ull);
}