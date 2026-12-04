#include "xdk/vectorintrinsics.h"

typedef struct Tracker_83072610 {
    char pad0[0xd14];
    float scale; /* 0xd14 */
    char pad0d18[0xc];
    int useHeight; /* 0xd24 */
} Tracker_83072610;

extern const float lbl_82196080; /* 1e-05f */

extern void fn_83075D30(__vector4 *out, void *joints, int index);
extern float fn_8306EA28(float y, float x); /* atan2 */
extern float fn_8306E888(float x);          /* fabs */
extern int fn_8306EAD0(float *angle, __vector4 a, __vector4 b);
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

static __forceinline __vector4 Replicate(float v)
{
    __vector4 r;

    r.vector4_f32[0] = r.vector4_f32[1] = r.vector4_f32[2] = r.vector4_f32[3] = v;
    return r;
}

/* The lean of the line between the centres of joints 4/8 and 12/16: *lean is its angle in the z/y
   plane, *side in the x/y plane; *lean is then scaled down by three confidence ramps. */
void fn_83072610(Tracker_83072610 *self, void *joints, float *lean, float *side)
{
    __vector4 a;
    __vector4 b;
    __vector4 c;
    __vector4 d;
    __vector4 lower;
    __vector4 dir;
    float angle;

    fn_83075D30(&a, joints, 4);
    fn_83075D30(&b, joints, 8);
    fn_83075D30(&c, joints, 12);
    fn_83075D30(&d, joints, 16);
    lower = __vmulfp(__vaddfp(c, d), Replicate(0.5f));
    dir = __vsubfp(__vmulfp(__vaddfp(a, b), Replicate(0.5f)), lower);
    *lean = fn_8306EA28(dir.vector4_f32[2], dir.vector4_f32[1]);
    *side = fn_8306EA28(dir.vector4_f32[0], dir.vector4_f32[1]);
    if (fn_8306E888(dir.vector4_f32[2]) > lbl_82196080) {
        *lean *= fn_82539560(fn_8306E888(dir.vector4_f32[0] / dir.vector4_f32[2]), 0.7f, 1.2f, 1.0f, 0.0f);
    }
    if (fn_8306EAD0(&angle, a, b)) {
        *lean *= fn_82539560(fn_8306E888(angle), 0.5f, 0.75f, 1.0f, 0.0f);
    }
    if (self->useHeight) {
        *lean *= fn_82539560(lower.vector4_f32[1], self->scale * 0.7f, self->scale * 0.8f, 0.0f, 1.0f);
    }
}
