#include "xdk/vectorintrinsics.h"

typedef struct Matrix_8262C1D8 {
    __vector4 r[4];
} Matrix_8262C1D8;

typedef struct Target_8262C1D8 {
    char pad0[0x18];
} Target_8262C1D8;

typedef struct Self_8262C1D8 {
    char pad0[0x4c];
    void *effects;              // 0x4c
    char pad50[0xa0];
    Matrix_8262C1D8 transform;  // 0xf0
    char pad130[0x120];
    __vector4 points[3];        // 0x250
    char pad280[0x8a0];
    void *emitter;              // 0xb20
    char padB24[0xc4];
    unsigned int burstCount;    // 0xbe8
    unsigned char muted;        // 0xbec
    char padBED[0x3];
    void *source;               // 0xbf0
} Self_8262C1D8;

extern const __vector4 lbl_83297140[5];

extern void fn_82529D38(Self_8262C1D8 *self, Target_8262C1D8 *target);
extern float fn_8255DA40(Self_8262C1D8 *self);
extern void fn_82528FA8(void *effects, void **source, __vector4 *position, Target_8262C1D8 *target,
                        float scale, void *emitter);

static __forceinline __vector4 Transform3(__vector4 v, Matrix_8262C1D8 m)
{
    __vector4 x = __vspltw(v, 0);
    __vector4 y = __vspltw(v, 1);
    __vector4 z = __vspltw(v, 2);
    __vector4 result;

    result = __vmaddfp(z, m.r[2], m.r[3]);
    result = __vmaddfp(y, m.r[1], result);
    result = __vmaddfp(x, m.r[0], result);
    return result;
}

void fn_8262C1D8(Self_8262C1D8 *self)
{
    float spread;
    Target_8262C1D8 target;
    __vector4 position;
    __vector4 mask, fill;
    Matrix_8262C1D8 transform;
    unsigned int burst;
    __vector4 offset;

    if (self->source == 0) {
        return;
    }
    mask = __VMXGetReg(67);
    fill = __VMXGetReg(77);
    position = self->points[1];
    position.vector4_f32[1] = self->points[2].vector4_f32[1] * 0.5f + position.vector4_f32[1];
    transform = self->transform;
    fn_82529D38(self, &target);
    spread = fn_8255DA40(self);
    burst = self->burstCount;
    offset = lbl_83297140[burst % 5];
    self->burstCount = burst + 1;
    position = __vsel(Transform3(position, transform), fill, mask);
    position = __vmaddfp(offset, __vspltw(__lvlx(&spread, 0), 0), position);
    if (self->muted == 0) {
        fn_82528FA8(self->effects, &self->source, &position, &target, 1.0f, self->emitter);
    }
}
