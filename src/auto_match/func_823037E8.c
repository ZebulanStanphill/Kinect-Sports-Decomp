#include "xdk/vectorintrinsics.h"

typedef struct Playback_823037E8 {
    char pad00[0x110];
    void *sound; /* 0x110 */
} Playback_823037E8;

typedef struct Track_823037E8 {
    char pad00[0xc];
    Playback_823037E8 *playback; /* 0xc */
} Track_823037E8;

typedef struct Save_823037E8 {
    char pad00[0x80];
    __vector4 position;
    char pad90[0x88];
    Track_823037E8 *track; /* 0x118 */
    char pad11c[0x10c];
    float countdown;
    char pad22c[8];
    int caught; /* 0x234 */
} Save_823037E8;

typedef struct Motion_823037E8 {
    __vector4 values[3];
} Motion_823037E8;

typedef struct Animation_823037E8 {
    Motion_823037E8 *rotation; /* 0x0 */
    Motion_823037E8 *position; /* 0x4 */
    char pad08[4];
    char animation[0x40]; /* 0xc */
} Animation_823037E8;

typedef struct {
    char pad[0x20];
    __vector4 velocity;
    char pad30[0x18];
    float speed;
} Body;

typedef struct State_823037E8 {
    char pad00[0x24];
    Body *motion; /* 0x24 */
    char pad28[0x28];
    int state;           /* 0x50 */
    Save_823037E8 *save; /* 0x54 */
    float elapsed;       /* 0x58 */
    char pad5c[4];
    Animation_823037E8 animationData; /* 0x60 */
    int unused;
    void *name; /* 0xb0 */
    char padb4[0x10];
    unsigned char complete;
    char padc5[11];
    __vector4 direction, target; /* 0xd0, 0xe0 */
} State_823037E8;

extern void fn_8250E790(void *, __vector4, __vector4);
extern void fn_8250EC68(void *);
extern void *fn_822B84C0(Track_823037E8 *, void *, void *);
extern int fn_8255FA88(void *);
extern void fn_827F6308(void *, int);
extern void fn_827F6210(void *, float);
extern void fn_822C6880(void *, __vector4);
extern void fn_822C72E0(State_823037E8 *, const char *);
extern void fn_822C6938(Body *, __vector4);

static __forceinline void Update(Animation_823037E8 *animation)
{
    fn_8250E790(animation->animation, animation->rotation->values[1], animation->position->values[2]);
}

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

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    zero = __vspltisw(0);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    mask = __vcmpeqfp(d, zero);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 ScaleToLength(__vector4 v, float length)
{
    __vector4 zero, sign, eps, len, d, h, rsq, rt, rcp, abs, near, result;

    zero = __VMXGetReg(77);
    len = __vspltw(__lvlx(&length, 0), 0);
    sign = __vspltisw(-1);
    sign = __vslw(sign, sign);
    d = __vmsum3fp(v, v);
    abs = __vandc(v, sign);
    eps = __VMXGetReg(64);
    near = __vcmpgtfp(eps, abs);
    h = __vspltisw(1);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    rsq = __vmulfp(len, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, zero, near);
}

void fn_823037E8(State_823037E8 *self, float elapsed)
{
    self->elapsed += elapsed;
    if (!self->complete) {
        Update(&self->animationData);
        self->save->countdown -= elapsed;
        if (self->save->countdown < 0.0f) {
            void *sound;
            Track_823037E8 *track;
            fn_8250EC68(self->animationData.animation);
            track = self->save->track;
            sound = fn_822B84C0(track, self->name, (char *)self->name + 4);
            fn_827F6308(sound, 1);
            fn_827F6210(sound, 1.25f);
            self->complete = 1;
            self->save->countdown = 0.0f;
            self->state = 1;
            fn_822C6880(self->motion, __VMXGetReg(77));
        } else {
            __vector4 delta = __vsubfp(self->target, self->save->position);
            __vector4 dir = Normalize3(delta);
            __vector4 dot = __vmsum3fp(dir, Normalize3(self->direction));
            if (dot.vector4_f32[0] > 0.0f) {
                __vector4 distance = Length3(delta);
                __vector4 speed = Length3(self->motion->velocity);
                __vector4 velocity;
                if (distance.vector4_f32[0] < speed.vector4_f32[0] * elapsed) {
                    float inv = 1.0f / elapsed;
                    velocity = __vmulfp(delta, __vspltw(__lvlx(&inv, 0), 0));
                    fn_822C6880(self->motion, velocity);
                } else
                    velocity = ScaleToLength(dir, self->motion->speed);
                fn_822C6938(self->motion, velocity);
            } else
                fn_822C6880(self->motion, __VMXGetReg(77));
        }
    } else if (fn_8255FA88(self->save->track->playback->sound)) {
        if (self->save->caught) {
            fn_822C72E0(self, "BallCaught");
            self->save->caught = 0;
        } else
            fn_822C72E0(self, "SaveComplete");
    }
}
