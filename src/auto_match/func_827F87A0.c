#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

typedef struct Matrix_827F87A0 {
    __vector4 row[4];
} Matrix_827F87A0;

typedef struct Node_827F87A0 {
    __vector4 rotation, offset, scale;
} Node_827F87A0;

typedef struct Pose_827F87A0 {
    float position[3];
    char pad[0x1c];
    unsigned short parent;
    char tail[10];
} Pose_827F87A0;

typedef struct Skeleton_827F87A0 {
    char pad[8];
    Pose_827F87A0 *poses;
    Matrix_827F87A0 *world;
    char pad10[0x22];
    unsigned short count;
    char pad34[0x50];
    Node_827F87A0 *nodes;
} Skeleton_827F87A0;

extern const __vector4 lbl_83156AD0;
extern void fn_827F7230(Skeleton_827F87A0 *, Matrix_827F87A0 **);
extern void fn_827F8580(Skeleton_827F87A0 *);
extern int fn_827F99E8(Skeleton_827F87A0 *, unsigned int);
extern int fn_827F9B68(Skeleton_827F87A0 *, unsigned short);
extern void fn_82800A48(Skeleton_827F87A0 *, unsigned int, Matrix_827F87A0 **);
extern int fn_82800A60(Skeleton_827F87A0 *);
extern void fn_82A1D9A8(void *, int, unsigned int);

static __forceinline __vector4 transform(__vector4 v, Matrix_827F87A0 m)
{
    __vector4 row = __vmulfp(__vspltw(v, 0), m.row[0]);
    row = __vmaddfp(__vspltw(v, 1), m.row[1], row);
    row = __vmaddfp(__vspltw(v, 2), m.row[2], row);
    return __vmaddfp(__vspltw(v, 3), m.row[3], row);
}

static __forceinline Matrix_827F87A0 rotationMatrix(__vector4 q, __vector4 unit)
{
    Matrix_827F87A0 result;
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

void fn_827F87A0(Skeleton_827F87A0 *self, unsigned int flags)
{
    Matrix_827F87A0 *local, *root, *world, base;
    Pose_827F87A0 *pose;
    Node_827F87A0 *node;
    __vector4 unit, one, mask;
    unsigned int start, bytes;
    int length;
    unsigned short i;
    fn_827F7230(self, &root);
    unit = __vupkd3d(__vspltisw(0), 1);
    one = __vspltw(unit, 3);
    mask = lbl_83156AD0;
    base.row[0] = root->row[0];
    base.row[1] = root->row[1];
    base.row[2] = root->row[2];
    base.row[3] = root->row[3];
    world = self->world;
    pose = self->poses;
    node = self->nodes;
    __dcbt(0, node);
    __dcbt(128, node);
    __dcbt(0, pose);
    __dcbt(128, pose);
    bytes = 128;
    start = ((unsigned int)world + 127) & ~127u;
    length = self->count * sizeof(*world) - start + (unsigned int)world;
    if (length >= 128)
        fn_82A1D9A8((void *)start, 0, length & ~127u);
    for (i = 0; i < self->count; ++i, ++node, ++world, ++pose) {
        Matrix_827F87A0 m, parent;
        __vector4 position;
        unsigned short *parentSlot = &pose->parent;
        unsigned short parentIndex;
        if (fn_827F99E8(self, i))
            continue;
        if (bytes >= 128) {
            bytes -= 128;
            __dcbt(256, node);
            __dcbt(256, pose);
        }
        bytes += sizeof(*node);
        position = __vor(__lvlx(pose, 0), __lvrx(pose, 16));
        if ((unsigned int)fn_827F9B68(self, i) != 0) {
            __vector4 q = node->rotation, offset = node->offset, scale = node->scale;
            __vector4 x = __vspltw(scale, 0), y = __vspltw(scale, 1), z = __vspltw(scale, 2);
            unsigned short index = *parentSlot;
            if (index != 0xffff && fn_827F9B68(self, index)) {
                __vector4 inherited = __vsel(self->nodes[index].scale, unit, mask);
                __vector4 factor = __vrefp(__vmaddfp(__vsubfp(inherited, one), __vspltw(scale, 3), one));
                x = __vmulfp(x, factor);
                y = __vmulfp(y, factor);
                z = __vmulfp(z, factor);
            }
            {
                Matrix_827F87A0 rot = rotationMatrix(q, unit);
                m.row[0] = __vmulfp(rot.row[0], x);
                m.row[1] = __vmulfp(rot.row[1], y);
                m.row[2] = __vmulfp(rot.row[2], z);
            }
            m.row[3] = __vsel(__vaddfp(position, offset), unit, mask);
        } else {
            m.row[0] = __vpermwi(unit, 234);
            m.row[1] = __vpermwi(unit, 186);
            m.row[2] = __vpermwi(unit, 174);
            m.row[3] = __vsel(position, unit, mask);
        }
        if (fn_82800A60(self)) {
            fn_82800A48(self, i, &local);
            {
                Matrix_827F87A0 *dest = local;
                dest->row[0] = m.row[0];
                dest->row[1] = m.row[1];
                dest->row[2] = m.row[2];
                dest->row[3] = m.row[3];
            }
        }
        if (flags & 2)
            continue;
        parentIndex = *parentSlot;
        if (parentIndex == 0xffff) {
            parent.row[0] = base.row[0];
            parent.row[1] = base.row[1];
            parent.row[2] = base.row[2];
            parent.row[3] = base.row[3];
        } else {
            parent.row[0] = self->world[*parentSlot].row[0];
            parent.row[1] = self->world[*parentSlot].row[1];
            parent.row[2] = self->world[*parentSlot].row[2];
            parent.row[3] = self->world[*parentSlot].row[3];
        }
        world->row[0] = transform(m.row[0], parent);
        world->row[1] = transform(m.row[1], parent);
        world->row[2] = transform(m.row[2], parent);
        world->row[3] = transform(m.row[3], parent);
    }
    if (!(flags & 3))
        fn_827F8580(self);
}
