#include "xdk/vectorintrinsics.h"
extern "C" {

__vector4 __VMXGetReg(int);
extern double fn_82F65E18(double);
extern float lbl_8327F880[];

typedef struct {
    __vector4 position, pad[3];
} Joint;

typedef struct {
    char pad[0x40];
    Joint *joints;
} Frame;
typedef struct History History;

typedef struct {
    void (*range)(History *, unsigned *, unsigned *);
    void (*read)(History *, unsigned, Frame **);
} Methods;

struct History {
    Methods *vt;
};

typedef struct {
    char pad[0x3c];
    float minAngle, maxAngle, duration, angle, elapsed;
    int active;
} State;

static __forceinline __vector4 normalize(__vector4 v)
{
    __vector4 len = __vmsum3fp(v, v);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 inv = __vrsqrtefp(len);
    __vector4 error = __vnmsubfp(__vmulfp(len, half), __vmulfp(inv, inv), half);
    inv = __vmaddfp(inv, error, inv);
    return __vsel(__vmulfp(v, inv), len, __vcmpeqfp(len, __vspltisw(0)));
}

static __forceinline float clamp(float x, float lo, float hi)
{
    x = x - lo >= 0.0f ? x : lo;
    if (x - hi >= 0.0f)
        return hi;
    else
        return x;
}

void fn_824A8C28(State *self, History *src)
{
    unsigned first, last;
    Frame *frame;
    Joint *joints;
    __vector4 right, left;
    float dot;
    src->vt->range(src, &first, &last);
    src->vt->read(src, last, &frame);
    joints = frame->joints;
    right = normalize(__vsubfp(joints[10].position, joints[8].position));
    left = normalize(__vsubfp(joints[6].position, joints[4].position));
    dot = __vmsum3fp(left, right).vector4_f32[0];
    self->angle = (float)fn_82F65E18(clamp(dot, -1.0f, 1.0f)) * 57.29578f;
    right.vector4_f32[2] = 0.0f;
    if (self->angle > self->minAngle &&
        (float)fn_82F65E18(__vmsum3fp(right, __VMXGetReg(70)).vector4_f32[0]) * 57.29578f < self->maxAngle)
        self->elapsed += lbl_8327F880[5];
    else
        self->elapsed -= lbl_8327F880[5];
    self->elapsed = clamp(self->elapsed, 0.0f, self->duration + 0.00001f);
    self->active = self->elapsed >= self->duration;
}
}
