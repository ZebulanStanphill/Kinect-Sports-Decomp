/* Compose the scaled joint transforms up the parent chain, then apply the optional world matrix. */
#include "xdk/vectorintrinsics.h"

typedef struct Matrix {
    __vector4 row[4];
} Matrix;

typedef struct Node {
    __vector4 rotation, offset, scale;
} Node;

typedef struct Pose {
    float position[3];
    char pad[0x1c];
    unsigned short parent;
    char tail[10];
} Pose;

typedef struct {
    Matrix *world;
} Skeleton;

typedef struct {
    char pad[8];
    Skeleton *skeleton;
} Instance;

extern const __vector4 lbl_8201DD60;
extern void fn_827F6950(Skeleton *, Node **);

static __forceinline __vector4 transform(__vector4 v, Matrix m)
{
    __vector4 row = __vmulfp(__vspltw(v, 0), m.row[0]);
    row = __vmaddfp(__vspltw(v, 1), m.row[1], row);
    row = __vmaddfp(__vspltw(v, 2), m.row[2], row);
    return __vmaddfp(__vspltw(v, 3), m.row[3], row);
}

static __forceinline Matrix rotationMatrix(__vector4 q, __vector4 unit)
{
    Matrix result;
    __vector4 twice = __vaddfp(q, q);
    __vector4 squares = __vmulfp(q, twice);
    __vector4 cross = __vmulfp(__vpermwi(q, 7), __vpermwi(twice, 155));
    __vector4 w = __vmulfp(__vspltw(q, 3), __vpermwi(twice, 99));
    __vector4 diagonal = __vsubfp(__vpermwi(unit, 254), __vpermwi(squares, 64));
    __vector4 sum = __vaddfp(cross, w);
    __vector4 diff = __vsubfp(cross, w);
    __vector4 off, last;
    diagonal = __vsubfp(diagonal, __vpermwi(squares, 164));
    off = __vrlimi(__vpermwi(sum, 66), diff, 6, 3);
    last = __vpermwi(__vsldoi(diff, sum, 8), 136);
    diagonal = __vrlimi(diagonal, unit, 1, 3);
    result.row[0] = __vrlimi(diagonal, off, 6, 3);
    result.row[1] = __vmrglw(off, __vpermwi(diagonal, 7));
    result.row[2] = __vrlimi(last, diagonal, 3, 0);
    result.row[3] = unit;
    return result;
}

static __forceinline void compose(Matrix *m, Matrix rhs)
{
    m->row[0] = transform(m->row[0], rhs);
    m->row[1] = transform(m->row[1], rhs);
    m->row[2] = transform(m->row[2], rhs);
    m->row[3] = transform(m->row[3], rhs);
}

Matrix *fn_827F42D8(Matrix *out, Instance *self, Pose *poses, unsigned int i)
{
    Node *nodes;
    Matrix result;
    __vector4 unit = __vupkd3d(__vspltisw(0), 1);
    __vector4 one = __vspltw(unit, 3);
    __vector4 mask = lbl_8201DD60;
    fn_827F6950(self->skeleton, &nodes);
    result.row[0] = __vpermwi(unit, 234);
    result.row[1] = __vpermwi(unit, 186);
    result.row[2] = __vpermwi(unit, 174);
    result.row[3] = __vpermwi(unit, 171);
    while (i != 0xffff) {
        Pose *pose = &poses[i];
        Node *node = &nodes[i];
        __vector4 position = __vor(__lvlx(pose, 0), __lvrx(pose, 16));
        __vector4 q = node->rotation, offset = node->offset, scale = node->scale;
        __vector4 x = __vspltw(scale, 0), y = __vspltw(scale, 1), z = __vspltw(scale, 2);
        unsigned int index = pose->parent;
        Matrix m;
        if (index != 0xffff) {
            __vector4 inherited = __vsel(nodes[index].scale, unit, mask);
            __vector4 factor = __vrefp(__vmaddfp(__vsubfp(inherited, one), __vspltw(scale, 3), one));
            x = __vmulfp(x, factor);
            y = __vmulfp(y, factor);
            z = __vmulfp(z, factor);
        }
        {
            Matrix rot = rotationMatrix(q, unit);
            m.row[0] = __vmulfp(rot.row[0], x);
            m.row[1] = __vmulfp(rot.row[1], y);
            m.row[2] = __vmulfp(rot.row[2], z);
        }
        m.row[3] = __vsel(__vaddfp(position, offset), unit, mask);
        compose(&result, m);
        i = pose->parent;
    }
    if (self->skeleton->world)
        compose(&result, *self->skeleton->world);
    *out = result;
    return out;
}
