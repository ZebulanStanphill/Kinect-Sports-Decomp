extern "C" {
#include "xdk/vectorintrinsics.h"

typedef struct Matrix_824787C8 {
    __vector4 r[4];
} Matrix_824787C8;

typedef struct Frame_824787C8 {
    char pad0[0x50];
    Matrix_824787C8 world; /* 0x50 */
} Frame_824787C8;

typedef struct Mover_824787C8 {
    char pad0[0x50];
    __vector4 position;
    __vector4 previous; /* 0x60 */
    __vector4 target;   /* 0x70 */
    char pad80[0x40];
    __vector4 rotation;
    char padD0[0xa0];
    int moving; /* 0x170 */
    char pad174[0x44];
    Frame_824787C8 *frame; /* 0x1b8 */
    char pad1bc[0xb60 - 0x1bc];
    struct Source_824787C8 *source;
} Mover_824787C8;

extern int fn_825279F8(Mover_824787C8 *self);
extern void fn_82528948(Mover_824787C8 *self);

static __forceinline __vector4 Vector3Transform(__vector4 v, Matrix_824787C8 m)
{
    __vector4 x, y, z, result;

    z = __vspltw(v, 2);
    y = __vspltw(v, 1);
    x = __vspltw(v, 0);
    result = __vmaddfp(m.r[2], z, m.r[3]);
    result = __vmaddfp(y, m.r[1], result);
    result = __vmaddfp(x, m.r[0], result);
    return result;
}

static __forceinline __vector4 QuaternionMultiply(__vector4 a, __vector4 b, __vector4 sign)
{
    __vector4 neg = __vxor(a, sign);
    __vector4 ax = neg, ay = neg, az = neg, aw = neg;
    __vector4 rx, ry, rz, rw;

    ax = __vrlimi(ax, a, 0xb, 0);
    ay = __vrlimi(ay, a, 0xd, 0);
    aw = __vrlimi(aw, a, 0x1, 0);
    az = __vrlimi(az, a, 0x7, 0);
    rx = __vmsum4fp(ax, __vpermwi(b, 228));
    ry = __vmsum4fp(ay, __vpermwi(b, 177));
    rz = __vmsum4fp(az, __vpermwi(b, 78));
    rw = __vmsum4fp(aw, b);
    return __vmrghw(__vmrghw(rx, rz), __vmrghw(ry, rw));
}

static __forceinline __vector4 Rotate(__vector4 q, __vector4 v)
{
    __vector4 sign = __vspltisw(-1);
    __vector4 axis = __vrlimi(__vspltisw(0), v, 0xe, 0);
    __vector4 conj, r;
    sign = __vslw(sign, sign);
    conj = __vrlimi(__vxor(q, sign), q, 1, 0);
    r = QuaternionMultiply(conj, axis, sign);
    return QuaternionMultiply(r, q, sign);
}

static __forceinline void SetTarget(Mover_824787C8 *self, __vector4 target)
{
    int state = fn_825279F8(self);
    if (state != 0 && state != 3) {
        __vector4 v = Vector3Transform(target, self->frame->world);
        __vector4 mask = __VMXGetReg(67);
        __vector4 zero = __VMXGetReg(77);
        self->target = __vsel(v, zero, mask);
    } else {
        self->target = target;
    }
    self->previous = self->target;
    self->moving = 0;
    fn_82528948(self);
}

typedef struct Source_824787C8 {
    struct Vtable_824787C8 *vt;
} Source_824787C8;

typedef struct Vtable_824787C8 {
    void *slot0;
    int (*active)(Source_824787C8 *source);
} Vtable_824787C8;

typedef struct Controller_824787C8 {
    char pad[0x160];
    Mover_824787C8 *mover;
} Controller_824787C8;

typedef struct World_824787C8 {
    char pad[0xec];
    const float *bounds;
} World_824787C8;

extern World_824787C8 *fn_8249ABC0(void);
extern __vector4 *fn_82F52188(__vector4 *out, Source_824787C8 *source, int index);
extern __vector4 *fn_8249CF88(__vector4 *out, const float *bounds, int side);
extern __vector4 lbl_8329EA10;
extern float lbl_831D3AB0[];

void fn_824787C8(Controller_824787C8 *self)
{
    if (self->mover) {
        Source_824787C8 *source = self->mover->source;
        if (source->vt->active(source)) {
            __vector4 point, origin, delta, offset, right, rotated;
            Mover_824787C8 *mover;
            const float *p = &lbl_831D3AB0[0x164 / 4];
            fn_82F52188(&point, source, 2);
            {
                World_824787C8 *world = fn_8249ABC0();
                fn_8249CF88(&origin, world->bounds, 0);
            }
            delta = __vsel(__vsubfp(point, origin), __VMXGetReg(77), lbl_8329EA10);
            mover = self->mover;
            rotated = Rotate(mover->rotation, delta);
            right = __lvrx(p, 12);
            offset = __vor(__lvlx(p, 0), __vsldoi(right, right, 4));
            {
                __vector4 mask = __VMXGetReg(67);
                __vector4 zero = __VMXGetReg(77);
                offset = __vsel(offset, zero, mask);
            }
            SetTarget(mover, __vaddfp(offset, rotated));
        }
    }
}

}
