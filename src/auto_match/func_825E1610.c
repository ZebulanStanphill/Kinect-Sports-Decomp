// Checks whether the tracked object has stopped against the course: casts from the point it
// looks at back to its position; counts the frames it stays further than the settings' distance
// from the hit point and reports (1) once that lasts long enough, or at once when required.
#include "xdk/vectorintrinsics.h"

typedef struct Object_825E1610 {
    char pad00[0x20];
    __vector4 position;             // 0x20
    float yaw;                      // 0x30
    float pitch;                    // 0x34
    float range;                    // 0x38
} Object_825E1610;

typedef struct Settings_825E1610 {
    char pad000[0x110];
    int enabled;                    // 0x110
    unsigned int frames;            // 0x114
    float distance;                 // 0x118
    int immediate;                  // 0x11c
    int flagStuck;                  // 0x120
} Settings_825E1610;

typedef struct State_825E1610 {
    char pad00[0x54];
    int stopped;                    // 0x54
    float gap;                      // 0x58
    unsigned int frames;            // 0x5c
    unsigned char stuck;            // 0x60
} State_825E1610;

typedef struct Context_825E1610 {
    char pad00[4];
    Object_825E1610 *object;        // 0x04
    char pad08[0x1c];
    Settings_825E1610 *settings;    // 0x24
    char pad28[0xc];
    State_825E1610 *state;          // 0x34
} Context_825E1610;

typedef struct Course_825E1610 {
    char pad000[0x4d0];
    char collision[1];              // 0x4d0
} Course_825E1610;

extern __vector4 fn_8255A1C8(__vector4 origin, float yaw, float pitch, float range);
extern int fn_8261EAE8(void *collision, const __vector4 *from, __vector4 to, int a, __vector4 *hit, int b,
                       int c, float radius);

static __forceinline __vector4 Length3(__vector4 v)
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
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

int fn_825E1610(Course_825E1610 *self, Context_825E1610 *context, float radius)
{
    float gap = context->settings->distance - 1.0f;
    Object_825E1610 *object;
    float yaw;
    float pitch;
    float range;
    __vector4 from;
    __vector4 hit;
    __vector4 length;

    context->state->gap = gap >= 0.0f ? gap : 0.0f;
    if (context->settings->enabled != 0) {
        object = context->object;
        yaw = object->yaw;
        pitch = object->pitch;
        range = object->range;
        from = fn_8255A1C8(object->position, yaw, pitch, range);
        if (fn_8261EAE8(self->collision, &from, context->object->position, 0, &hit, 0, 0, radius) != 0) {
            length = Length3(__vsubfp(context->object->position, hit));
            gap = length.vector4_f32[0] - radius;
            if (gap >= context->settings->distance) {
                context->state->frames++;
                if (context->state->frames >= context->settings->frames || context->settings->immediate != 0) {
                    context->state->gap = gap;
                    context->state->stopped = 1;
                    return 1;
                }
            } else {
                context->state->frames = 0;
                if (context->settings->immediate == 0 && context->settings->flagStuck != 0) {
                    context->state->stuck = 1;
                }
            }
        } else {
            context->state->frames++;
        }
    }
    return 0;
}
