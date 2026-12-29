#include "xdk/vectorintrinsics.h"

typedef struct Matrix_82545160 {
    __vector4 row[4];
} Matrix_82545160;

static __forceinline void Transpose(Matrix_82545160 *t, const Matrix_82545160 *m)
{
    __vector4 a = __vmrghw(m->row[0], m->row[2]);
    __vector4 b = __vmrghw(m->row[1], m->row[3]);
    __vector4 c = __vmrglw(m->row[0], m->row[2]);
    __vector4 d = __vmrglw(m->row[1], m->row[3]);
    t->row[0] = __vmrghw(a, b);
    t->row[1] = __vmrglw(a, b);
    t->row[2] = __vmrghw(c, d);
    t->row[3] = __vmrglw(c, d);
}

static __forceinline __vector4 Pack(__vector4 a, __vector4 b, __vector4 c, __vector4 d)
{
    return __vmrghw(__vmrghw(a, c), __vmrghw(b, d));
}

static __forceinline __vector4 Transform(__vector4 v, Matrix_82545160 columns)
{
    __vector4 x = __vmsum4fp(v, columns.row[0]);
    __vector4 y = __vmsum4fp(v, columns.row[1]);
    __vector4 z = __vmsum4fp(v, columns.row[2]);
    __vector4 w = __vmsum4fp(v, columns.row[3]);
    return Pack(x, y, z, w);
}

typedef struct Vertex_82545160 {
    float x, y;
    unsigned int color;
    float u, v;
} Vertex_82545160;

typedef struct Device_82545160 {
    char pad[0x30];
    int current;
    char pad34[0x3554 - 0x34];
    int end;
} Device_82545160;

extern Device_82545160 *lbl_8320A898;
extern Matrix_82545160 lbl_83296890[];
extern void fn_826310E0(Device_82545160 *, int, Matrix_82545160 *, int, unsigned __int64);
extern Vertex_82545160 *fn_8263FB88(Device_82545160 *, int, int, int);

static __forceinline int Check(Vertex_82545160 *v)
{
    return v ? 0 : 0x8007000e;
}

void fn_82545160(unsigned int color, const Matrix_82545160 *matrix)
{
    Matrix_82545160 columns;
    Matrix_82545160 product, constants;
    Vertex_82545160 *vertices;
    int result;

    Transpose(&columns, &lbl_83296890[1]);
    product.row[0] = Transform(matrix->row[0], columns);
    product.row[1] = Transform(matrix->row[1], columns);
    product.row[2] = Transform(matrix->row[2], columns);
    product.row[3] = Transform(matrix->row[3], columns);
    Transpose(&constants, &product);
    fn_826310E0(lbl_8320A898, 0, &constants, 4, 0x8000000000000000ULL);
    vertices = fn_8263FB88(lbl_8320A898, 13, 4, sizeof(*vertices));
    result = Check(vertices);
    if (result >= 0) {
        color = (color >> 8) | (color << 24);
        vertices[0].color = color;
        vertices[1].color = color;
        vertices[2].color = color;
        vertices[3].color = color;
        vertices[0].x = -1.0f;
        vertices[0].y = 1.0f;
        vertices[0].u = 0.0f;
        vertices[0].v = 1.0f;
        vertices[1].x = 1.0f;
        vertices[1].y = 1.0f;
        vertices[1].u = 1.0f;
        vertices[1].v = 1.0f;
        vertices[2].x = 1.0f;
        vertices[2].y = -1.0f;
        vertices[2].u = 1.0f;
        vertices[2].v = 0.0f;
        vertices[3].x = -1.0f;
        vertices[3].y = -1.0f;
        vertices[3].u = 0.0f;
        vertices[3].v = 0.0f;
        lbl_8320A898->current = lbl_8320A898->end;
    }
}
