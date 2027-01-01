#include "xdk/vectorintrinsics.h"

typedef struct Matrix_82528728 {
    __vector4 r[4];
} Matrix_82528728;

static __forceinline Matrix_82528728 Transpose(const Matrix_82528728 *m)
{
    Matrix_82528728 p;
    Matrix_82528728 t;

    p.r[0] = __vmrghw(m->r[0], m->r[2]);
    p.r[1] = __vmrghw(m->r[1], m->r[3]);
    p.r[2] = __vmrglw(m->r[0], m->r[2]);
    p.r[3] = __vmrglw(m->r[1], m->r[3]);
    t.r[0] = __vmrghw(p.r[0], p.r[1]);
    t.r[2] = __vmrghw(p.r[2], p.r[3]);
    t.r[1] = __vmrglw(p.r[0], p.r[1]);
    t.r[3] = __vmrglw(p.r[2], p.r[3]);
    return t;
}

static __forceinline __vector4 ProductRow(__vector4 row, const Matrix_82528728 *columns)
{
    __vector4 x = __vmsum4fp(row, columns->r[0]);
    __vector4 y = __vmsum4fp(row, columns->r[1]);
    __vector4 z = __vmsum4fp(row, columns->r[2]);
    __vector4 w = __vmsum4fp(row, columns->r[3]);
    return __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
}

static __forceinline void Multiply(Matrix_82528728 *out, Matrix_82528728 left, const Matrix_82528728 *right)
{
    Matrix_82528728 columns = Transpose(right);
    Matrix_82528728 result;
    result.r[0] = ProductRow(left.r[0], &columns);
    result.r[1] = ProductRow(left.r[1], &columns);
    result.r[2] = ProductRow(left.r[2], &columns);
    result.r[3] = ProductRow(left.r[3], &columns);
    out->r[0] = result.r[0];
    out->r[1] = result.r[1];
    out->r[2] = result.r[2];
    out->r[3] = result.r[3];
}

extern Matrix_82528728 *fn_8253B050(Matrix_82528728 *out, Matrix_82528728 transform);

typedef struct Mover_82528728 {
    char pad[0x70];
    __vector4 target, pivot;
    char pad90[0x10];
    __vector4 scale;
    char padB0[0x10];
    __vector4 rotation;
    char padD0[0x8bc - 0xd0];
    float uniformScale;
} Mover_82528728;

static __forceinline Matrix_82528728 Rotation(__vector4 q, __vector4 unit)
{
    Matrix_82528728 result;

    __vector4 twice = __vaddfp(q, q);
    __vector4 squares = __vmulfp(q, twice);
    __vector4 diag = __vsubfp(__vpermwi(unit, 254), __vpermwi(squares, 64));
    __vector4 pair = __vmulfp(__vpermwi(q, 7), __vpermwi(twice, 155));
    __vector4 cross = __vmulfp(__vspltw(q, 3), __vpermwi(twice, 99));
    __vector4 plus = __vaddfp(pair, cross);
    __vector4 minus = __vsubfp(pair, cross);
    __vector4 a = __vrlimi(__vpermwi(plus, 66), minus, 6, 3);
    __vector4 b = __vpermwi(__vsldoi(minus, plus, 8), 136);
    diag = __vsubfp(diag, __vpermwi(squares, 164));
    diag = __vrlimi(diag, unit, 1, 3);
    result.r[0] = __vrlimi(diag, a, 6, 3);
    result.r[2] = __vrlimi(b, diag, 3, 0);
    result.r[1] = __vmrglw(a, __vpermwi(diag, 7));
    result.r[3] = __vpermwi(unit, 171);
    return result;
}

Matrix_82528728 *fn_82528728(Matrix_82528728 *out, const Mover_82528728 *self, Matrix_82528728 *inverse)
{
    Matrix_82528728 tmp, rotation;
    __vector4 unit = __vupkd3d(__vspltisw(0), 1);
    __vector4 q = self->rotation;
    __vector4 uniform = __vspltw(__lvlx(&self->uniformScale, 0), 0);
    __vector4 mask = __VMXGetReg(67);
    __vector4 mask2 = __VMXGetReg(67);
    __vector4 zero = __VMXGetReg(77);
    __vector4 pivot = __vsel(self->pivot, zero, mask);
    __vector4 scale = __vmulfp(self->scale, uniform);
    __vector4 empty = __vspltisw(0);
    out->r[0] = __vrlimi(empty, scale, 8, 0);
    out->r[1] = __vrlimi(empty, scale, 4, 0);
    out->r[2] = __vrlimi(empty, scale, 2, 0);
    out->r[3] = __vsubfp(__vpermwi(unit, 171), pivot);

    {
        __vector4 target;
        Matrix_82528728 product;
        rotation = Rotation(q, unit);
        Multiply(&product, *out, &rotation);
        target = __vsel(self->target, zero, mask2);
        product.r[3] = __vaddfp(product.r[3], pivot);
        product.r[3] = __vaddfp(product.r[3], target);
        out->r[0] = product.r[0];
        out->r[1] = product.r[1];
        out->r[2] = product.r[2];
        out->r[3] = product.r[3];
    }
    {
        Matrix_82528728 *m = fn_8253B050(&tmp, *out);
        __vector4 x = m->r[0], y = m->r[1], z = m->r[2], w = m->r[3];
        inverse->r[0] = x;
        inverse->r[1] = y;
        inverse->r[2] = z;
        inverse->r[3] = w;
    }
    return out;
}
