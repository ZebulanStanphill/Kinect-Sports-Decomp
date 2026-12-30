#include "xdk/vectorintrinsics.h"
extern "C" {
#define VPACK_NORMSHORT2 1

typedef struct {
    __vector4 r[4];
} Matrix;

typedef struct {
    char pad[0x50];
    __vector4 pos;
} Target;

typedef struct {
    int *begin, *end;
} List;

typedef struct {
    char pad[0x108];
    float low, high;
    char pad110[0x1c];
} Range;

typedef struct {
    char pad[0x20];
    List **lists;
    char pad24[0x30];
    unsigned int mode, phase;
    char pad5c[0x274];
    __vector4 ends[2];
    char pad2f0[0x110];
    Range ranges[8];
    char padD60[0xe10 - 0xd60];
    Target *target;
} Owner;

typedef struct {
    char pad[0x2c];
    unsigned int side;
    char pad30[0x50];
    __vector4 pos, rotation;
} Player;

typedef struct {
    char pad[8];
    void *camera;
    Player *player;
    Owner *owner;
    char pad14[0x14c];
    __vector4 offset;
    char pad170[0x128];
    float delay;
    int ticks;
    unsigned char flags[4];
    int state, init;
    char pad2ac[0x24];
    unsigned char active, f2d1, f2d2;
    int f2d4;
    char pad2d8[4];
    int cooldown, f2e0;
    char pad2e4[0x28];
    float time;
    __vector4 distance;
    int ready;
} Self;

extern float fn_8255A070(__vector4);
extern void fn_8253FDC8(float, float *, float *);

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 RotationNormal(__vector4 normal, float angle)
{
    __vector4 n, scale;

    n = __vrlimi(__vupkd3d(__vspltisw(0), VPACK_NORMSHORT2), normal, 0xe, 0);
    fn_8253FDC8(angle * 0.5f, &scale.vector4_f32[2], &scale.vector4_f32[3]);
    scale.vector4_f32[1] = scale.vector4_f32[2];
    scale.vector4_f32[0] = scale.vector4_f32[2];
    return __vmulfp(n, scale);
}

static __forceinline Matrix RotationQuaternion(__vector4 q)
{
    __vector4 zero = __vspltisw(0);
    __vector4 q0 = __vaddfp(q, q);
    __vector4 q1 = __vmulfp(q, q0);
    __vector4 c = __vupkd3d(zero, 1);
    __vector4 c1110 = __vpermwi(c, 254);
    __vector4 v0 = __vpermwi(q1, 64);
    __vector4 v1 = __vpermwi(q1, 164);
    __vector4 r0 = __vsubfp(c1110, v0);
    __vector4 r1, r2, v2;
    Matrix m;

    r0 = __vsubfp(r0, v1);
    r0 = __vrlimi(r0, c, 1, 3);
    v0 = __vpermwi(q, 7);
    v1 = __vpermwi(q0, 155);
    v0 = __vmulfp(v0, v1);
    v1 = __vspltw(q, 3);
    v2 = __vpermwi(q0, 99);
    v1 = __vmulfp(v1, v2);
    r1 = __vaddfp(v0, v1);
    r2 = __vsubfp(v0, v1);
    v0 = __vpermwi(r1, 66);
    v0 = __vrlimi(v0, r2, 6, 3);
    v1 = __vsldoi(r2, r1, 8);
    v1 = __vpermwi(v1, 136);
    v2 = __vpermwi(r0, 7);
    m.r[3] = __vpermwi(c, 171);
    m.r[2] = __vrlimi(v1, r0, 3, 0);
    m.r[1] = __vmrglw(v0, v2);
    m.r[0] = __vrlimi(r0, v0, 6, 3);
    return m;
}

static __forceinline __vector4 Rotate(__vector4 v, __vector4 q)
{
    Matrix m = RotationQuaternion(q);
    __vector4 t = __vmaddfp(m.r[2], __vspltw(v, 2), m.r[3]);
    t = __vmaddfp(__vspltw(v, 1), m.r[1], t);
    t = __vmaddfp(__vspltw(v, 0), m.r[0], t);
    return __vsel(t, __VMXGetReg(77), __VMXGetReg(67));
}

static __forceinline int IsSpecial(Owner *o)
{
    return o->mode == 10 || o->phase == 11 || o->phase == 12;
}

extern unsigned int lbl_83265A28;
extern int lbl_831D18A8[];
extern __vector4 lbl_8329EA20;
extern int fn_823CC7A0(void);
extern void fn_822C8C60(void *, int, int, __vector4, __vector4);

static __forceinline int HasItems(Self *self)
{
    List *l = self->owner->lists[self->player->side];
    return l->end - l->begin != 0;
}

void fn_8231A628(Self *self)
{
    Owner *owner = self->owner;
    Range *range = &owner->ranges[fn_823CC7A0()];
    int change;
    if (HasItems(self)) {
        if (self->owner->mode == 9)
            self->delay = 1.0f;
        else
            self->delay = 0.0f;
    } else if (IsSpecial(self->owner))
        self->delay = 3.0f;
    else if (self->owner->mode == 9)
        self->delay = 4.0f;
    else {
        float low = range->low, high = range->high;

        union {
            unsigned int bits;
            float f;
        } r;

        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        r.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
        self->delay = (high - low) * (r.f - 1.0f) + low;
    }

    self->ticks = 0;
    self->f2e0 = 0;
    self->flags[0] = 0;
    self->flags[1] = 0;
    self->flags[2] = 0;
    self->flags[3] = 0;
    self->active = 0;
    self->init = 0;
    self->f2d4 = 0;
    self->f2d1 = 0;
    self->f2d2 = 0;
    self->state = 0;
    self->cooldown = 6;
    self->time = 0.0f;
    change = 0;
    if (IsSpecial(self->owner)) {
        if (!HasItems(self))
            change = 1;
        else
            change = lbl_831D18A8[0x164 / 4];
    }
    if (self->owner->mode == 9) {
        if (!HasItems(self)) {
            __vector4 base = self->owner->target->pos;
            __vector4 delta = __vsubfp(self->owner->ends[!self->player->side], base);
            __vector4 offset = __vxor(self->offset, __VMXGetReg(65));
            __vector4 up = __VMXGetReg(72);
            float angle = fn_8255A070(__vsel(delta, __VMXGetReg(77), lbl_8329EA20));
            __vector4 rot = RotationNormal(Normalize3(up), angle);
            __vector4 pos = __vaddfp(base, Rotate(offset, rot));
            fn_822C8C60(self->camera, 1, 0, pos, self->player->rotation);
            self->state = 2;
        } else if (lbl_831D18A8[0x14c / 4] || change)
            self->state = 2;
    } else if (change)
        self->state = 2;
    self->ready = 1;
}
}
