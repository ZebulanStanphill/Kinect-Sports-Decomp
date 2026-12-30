#include "xdk/vectorintrinsics.h"

typedef struct XMMATRIX {
    __vector4 r[4];
} XMMATRIX;

typedef struct Item_82564720 {
    char pad00[0x0c];
    int locked;   /* 0x0c */
    float blend;  /* 0x10 */
    float weight; /* 0x14 */
    char pad18[0x08];
    __vector4 pos; /* 0x20 */
} Item_82564720;

typedef struct Slot_82564720 {
    Item_82564720 *item; /* 0x00 */
    int pad04;
} Slot_82564720;

typedef struct Tracker_82564720 {
    __vector4 target;     /* 0x00 */
    int locked;           /* 0x10 */
    Slot_82564720 *begin; /* 0x14 */
    Slot_82564720 *end;   /* 0x18 */
} Tracker_82564720;

extern void fn_8253B050(XMMATRIX *out, XMMATRIX m);

static __forceinline XMMATRIX ScalingMatrix(__vector4 s, __vector4 unit)
{
    XMMATRIX m;
    __vector4 zero = __vspltisw(0);
    m.r[0] = __vrlimi(zero, s, 8, 0);
    m.r[1] = __vrlimi(zero, s, 4, 0);
    m.r[2] = __vrlimi(zero, s, 2, 0);
    m.r[3] = __vpermwi(unit, 171);
    return m;
}

static __forceinline XMMATRIX RotationMatrix(__vector4 q, __vector4 unit)
{
    XMMATRIX m;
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
    m.r[0] = __vrlimi(diagonal, off, 6, 3);
    m.r[1] = __vmrglw(off, __vpermwi(diagonal, 7));
    m.r[2] = __vrlimi(last, diagonal, 3, 0);
    m.r[3] = __vpermwi(unit, 171);
    return m;
}

static __forceinline void MatrixMultiply(XMMATRIX *out, XMMATRIX a, XMMATRIX b)
{
    __vector4 t0 = __vmrghw(b.r[0], b.r[2]);
    __vector4 t1 = __vmrglw(b.r[0], b.r[2]);
    __vector4 t2 = __vmrghw(b.r[1], b.r[3]);
    __vector4 t3 = __vmrglw(b.r[1], b.r[3]);
    __vector4 c0 = __vmrghw(t0, t2);
    __vector4 c1 = __vmrglw(t0, t2);
    __vector4 c2 = __vmrghw(t1, t3);
    __vector4 c3 = __vmrglw(t1, t3);
    __vector4 r00 = __vmsum4fp(a.r[0], c0);
    __vector4 r01 = __vmsum4fp(a.r[0], c1);
    __vector4 r02 = __vmsum4fp(a.r[0], c2);
    __vector4 r03 = __vmsum4fp(a.r[0], c3);
    __vector4 r10 = __vmsum4fp(a.r[1], c0);
    __vector4 r11 = __vmsum4fp(a.r[1], c1);
    __vector4 r12 = __vmsum4fp(a.r[1], c2);
    __vector4 r13 = __vmsum4fp(a.r[1], c3);
    __vector4 r20 = __vmsum4fp(a.r[2], c0);
    __vector4 r21 = __vmsum4fp(a.r[2], c1);
    __vector4 r22 = __vmsum4fp(a.r[2], c2);
    __vector4 r23 = __vmsum4fp(a.r[2], c3);
    __vector4 r30 = __vmsum4fp(a.r[3], c0);
    __vector4 r31 = __vmsum4fp(a.r[3], c1);
    __vector4 r32 = __vmsum4fp(a.r[3], c2);
    __vector4 r33 = __vmsum4fp(a.r[3], c3);
    out->r[0] = __vmrghw(__vmrghw(r00, r02), __vmrghw(r01, r03));
    out->r[1] = __vmrghw(__vmrghw(r10, r12), __vmrghw(r11, r13));
    out->r[2] = __vmrghw(__vmrghw(r20, r22), __vmrghw(r21, r23));
    out->r[3] = __vmrghw(__vmrghw(r30, r32), __vmrghw(r31, r33));
}

void fn_82564720(Tracker_82564720 *self, float blend, float weight, __vector4 position, __vector4 rotation,
                 __vector4 scale)
{
    __vector4 unit = __vupkd3d(__vspltisw(0), 1);
    XMMATRIX rm = RotationMatrix(rotation, unit);
    XMMATRIX sm = ScalingMatrix(scale, unit);
    __vector4 trans;
    XMMATRIX world;
    __vector4 target;
    __vector4 local;
    Slot_82564720 *it;
    Slot_82564720 *end;

    trans = __vsel(position, __VMXGetReg(77), __VMXGetReg(67));
    MatrixMultiply(&world, sm, rm);
    world.r[3] = __vaddfp(world.r[3], trans);
    fn_8253B050(&world, world);

    target = self->target;
    local = __vmaddfp(world.r[2], __vspltw(target, 2), world.r[3]);
    local = __vmaddfp(__vspltw(target, 1), world.r[1], local);
    local = __vmaddfp(__vspltw(target, 0), world.r[0], local);
    local = __vsel(local, __VMXGetReg(77), __VMXGetReg(67));

    it = self->begin;
    end = self->end;
    while (it != end) {
        Item_82564720 *item = it->item;
        item->blend = blend;
        item->weight = weight;
        item->locked = self->locked;
        item->pos = local;
        it++;
    }
    self->locked = 0;
}
