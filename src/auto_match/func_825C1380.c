// Water engine sound: the speed (length of the velocity, remapped from 0..40 to 0..100) is
// smoothed into self->engineSpeed (taken as it is while that is still negative) and sent to the
// sound object as "water_engine_speed".
#include "xdk/vectorintrinsics.h"

typedef struct Sound_825C1380 {
    void *handle; /* 0x0 */
} Sound_825C1380;

typedef struct Self_825C1380 {
    char pad0[0x68];
    float engineSpeed;    /* 0x68 */
    Sound_825C1380 sound; /* 0x6c */
    char pad70[0x8];
    int enabled; /* 0x78 */
} Self_825C1380;

extern int fn_825529B0(Sound_825C1380 *sound);
extern void fn_82535F50(void *handle, const __vector4 *position);
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern void fn_82552AD8(Sound_825C1380 *sound, const char *name, float value);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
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

void fn_825C1380(Self_825C1380 *self, __vector4 position, __vector4 velocity)
{
    __vector4 length;
    float speed;

    if (self->enabled == 0 || !fn_825529B0(&self->sound)) {
        return;
    }
    fn_82535F50(self->sound.handle, &position);
    length = Length3(velocity);
    speed = fn_82539560(length.vector4_f32[0], 0.0f, 40.0f, 0.0f, 100.0f);
    if (self->engineSpeed < 0.0f) {
        self->engineSpeed = speed;
    } else {
        self->engineSpeed = self->engineSpeed * 0.8f + speed * 0.2f;
    }
    fn_82552AD8(&self->sound, "water_engine_speed", self->engineSpeed);
}
