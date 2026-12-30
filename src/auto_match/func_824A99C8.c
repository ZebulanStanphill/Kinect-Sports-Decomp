#include "xdk/vectorintrinsics.h"

typedef struct Joint {
    __vector4 pos, dir, pad[2];
} Joint;

typedef struct Skeleton {
    char pad[0x40];
    Joint *joints;
} Skeleton;
typedef struct History History;

typedef struct Vtable {
    void (*range)(History *, unsigned *, unsigned *);
    void (*get)(History *, unsigned, Skeleton **);
} Vtable;

struct History {
    Vtable *vt;
};

typedef struct Gesture {
    char pad[0x38];
    unsigned char right;
    char pad2[3];
    float minimum, pad3[2], along, across, maximum;
    int state;
    float value;
} Gesture;

extern void *XMemSet(void *, int, unsigned);
extern float fn_82539560(float, float, float, float, float);
// One reciprocal square root refinement, with a zero-length fallback.
#define NORMALIZE(out, vec)                                                                                  \
    do {                                                                                                     \
        __vector4 len = __vmsum3fp(vec, vec);                                                                \
        __vector4 half = __vcfsx(__vspltisw(1), 1);                                                          \
        __vector4 inv = __vrsqrtefp(len);                                                                    \
        __vector4 err = __vnmsubfp(__vmulfp(len, half), __vmulfp(inv, inv), half);                           \
        inv = __vmaddfp(inv, err, inv);                                                                      \
        out = __vsel(__vmulfp(vec, inv), len, __vcmpeqfp(len, __vspltisw(0)));                               \
    } while (0)
#define SCALE(vec, factor)                                                                                   \
    do {                                                                                                     \
        __vector4 scale;                                                                                     \
        scale.x = scale.y = scale.z = scale.w = (factor);                                                    \
        vec = __vmulfp(vec, scale);                                                                          \
    } while (0)

static __forceinline void accumulate(Joint *dst, const Joint *src)
{
    dst->pos = __vaddfp(dst->pos, src->pos);
    dst->dir = __vaddfp(dst->dir, src->dir);
}

void fn_824A99C8(Gesture *self, History *source)
{
    Joint wrist, elbow, shoulder, other;
    unsigned start, end, count, i;
    int w, e, s, o;
    Skeleton *frame;
    __vector4 span, forearm, upper, side, axis, reach, facing;
    __vector4 up;
    __vector4 dot;
    float straightness;
    int extended, aligned, outward;
    XMemSet(&wrist, 0, sizeof(wrist));
    XMemSet(&elbow, 0, sizeof(elbow));
    XMemSet(&shoulder, 0, sizeof(shoulder));
    XMemSet(&other, 0, sizeof(other));
    w = self->right ? 15 : 10;
    e = self->right ? 14 : 9;
    s = self->right ? 13 : 8;
    o = self->right ? 8 : 13;
    source->vt->range(source, &start, &end);
    count = end - start;
    if (count >= 4)
        count = 4;
    for (i = 0; i < count; i++) {
        source->vt->get(source, end - i, &frame);
        accumulate(&wrist, &frame->joints[w]);
        accumulate(&elbow, &frame->joints[e]);
        accumulate(&shoulder, &frame->joints[s]);
        accumulate(&other, &frame->joints[o]);
    }
    if (count > 1) {
        float factor = 1.0f / count;
        SCALE(wrist.pos, factor);
        SCALE(wrist.dir, factor);
        SCALE(elbow.pos, factor);
        SCALE(elbow.dir, factor);
        SCALE(shoulder.pos, factor);
        SCALE(shoulder.dir, factor);
        SCALE(other.pos, factor);
        SCALE(other.dir, factor);
    }
    span = self->right ? __vsubfp(other.pos, shoulder.pos) : __vsubfp(shoulder.pos, other.pos);
    span.y = 0.0f;
    NORMALIZE(span, span);
    upper = __vsubfp(elbow.pos, shoulder.pos);
    forearm = __vsubfp(wrist.pos, elbow.pos);
    NORMALIZE(upper, upper);
    NORMALIZE(forearm, forearm);
    dot = __vmsum3fp(upper, forearm);
    straightness = dot.x;
    up = __VMXGetReg(72);
    side = __vmulfp(__vpermwi(up, 99), __vpermwi(span, 135));
    side = __vnmsubfp(__vpermwi(up, 135), __vpermwi(span, 99), side);
    NORMALIZE(axis, side);
    extended = straightness > (self->state == 2 ? self->maximum : self->minimum);
    reach = __vsubfp(wrist.pos, shoulder.pos);
    NORMALIZE(facing, wrist.dir);
    NORMALIZE(reach, reach);
    dot = __vmsum3fp(reach, facing);
    aligned = dot.x > self->along;
    dot = __vmsum3fp(reach, axis);
    outward = dot.x > self->across;
    if (extended && aligned && outward) {
        self->value = fn_82539560(straightness, self->minimum, self->maximum, 0.0f, 1.0f);
        switch (self->state) {
        case 0:
            if (self->value < 0.5f)
                self->state = 1;
            break;
        case 1:
            if (straightness > self->maximum)
                self->state = 2;
            break;
        case 2:
            self->state = 0;
            break;
        }
    } else {
        self->value = 0.0f;
        self->state = 0;
    }
}
