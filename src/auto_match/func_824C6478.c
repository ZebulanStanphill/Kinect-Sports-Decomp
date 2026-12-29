#include "xdk/vectorintrinsics.h"

typedef struct Matrix_824C6478 {
    __vector4 r[4];
} Matrix_824C6478;

typedef struct Frame_824C6478 {
    char pad0[0x50];
    Matrix_824C6478 world; /* 0x50 */
} Frame_824C6478;

typedef struct Mover_824C6478 {
    char pad0[0x50];
    __vector4 position;
    __vector4 previous; /* 0x60 */
    __vector4 target;   /* 0x70 */
    char pad80[0x30];
    __vector4 previousRotation;
    __vector4 rotation;
    char padD0[0xa0];
    int moving; /* 0x170 */
    char pad174[0x44];
    Frame_824C6478 *frame; /* 0x1b8 */
} Mover_824C6478;

extern int fn_825279F8(Mover_824C6478 *self);
extern void fn_82528948(Mover_824C6478 *self);

static __forceinline __vector4 Vector3Transform(__vector4 v, Matrix_824C6478 m)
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

static __forceinline __vector4 Normalize4(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum4fp(v, v);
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

static __forceinline void SetTarget(Mover_824C6478 *self, __vector4 target)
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

typedef struct Controller_824C6478 {
    Mover_824C6478 *mover;
    char pad4[0x18];
    void **state;
} Controller_824C6478;

extern unsigned char fn_827F3D78(void *state);
extern unsigned char fn_827F3DA8(void *state);
extern const float *fn_827F4018(void *state);
extern const float ltcg_pool_0_0f;

void fn_824C6478(Controller_824C6478 *self)
{
    int translate = fn_827F3D78(*self->state);
    int rotate = fn_827F3DA8(*self->state);
    if (translate || rotate) {
        __vector4 q = self->mover->rotation;
        __vector4 position = self->mover->position;
        if (rotate) {
            const float *data = fn_827F4018(*self->state);
            __vector4 xy = __vrlimi(__lvlx(&data[0], 0), __lvlx(&data[1], 0), 4, 3);
            __vector4 zw = __vrlimi(__lvlx(&data[2], 0), __lvlx(&data[3], 0), 4, 3);
            __vector4 delta = __vrlimi(xy, zw, 3, 2);
            __vector4 sign = __vspltisw(-1);
            Mover_824C6478 *mover = self->mover;
            sign = __vslw(sign, sign);
            q = QuaternionMultiply(delta, q, sign);
            mover->rotation = Normalize4(q);
            mover->previousRotation = mover->rotation;
            mover->moving = 0;
            if (!translate)
                fn_82528948(mover);
        }
        if (translate) {
            const float *data = fn_827F4018(*self->state);
            __vector4 xy = __vrlimi(__lvlx(&data[4], 0), __lvlx(&data[5], 0), 4, 3);
            __vector4 zw = __vrlimi(__lvlx(&data[6], 0), __lvlx(&ltcg_pool_0_0f, 0), 4, 3);
            __vector4 delta = __vrlimi(xy, zw, 3, 2);
            SetTarget(self->mover, __vaddfp(position, Rotate(q, delta)));
        }
    }
}
