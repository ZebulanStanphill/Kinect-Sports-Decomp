#include "xdk/vectorintrinsics.h"

typedef struct Bounds_825792D8 {
    char pad0[0xc0];
    __vector4 v0; /* 0xc0 */
    __vector4 v1; /* 0xd0 */
} Bounds_825792D8;

typedef struct Self_825792D8 {
    char pad0[0xc0];
    Bounds_825792D8 bounds; /* 0xc0 */
} Self_825792D8;

extern const __vector4 lbl_821962D0;
extern const __vector4 lbl_821962E0;
extern const __vector4 lbl_821962F0;
extern const __vector4 lbl_82196300;
extern const __vector4 lbl_82196310;
extern const __vector4 lbl_82196320;

extern int fn_82563CD0(const float *lo, const float *hi, const float *p);
extern int fn_82539B80(const __vector4 *start, const __vector4 *end, const __vector4 *minimum,
                       const __vector4 *maximum);
extern int fn_82539A00(const __vector4 *normal, float distance, const __vector4 *origin,
                       const __vector4 *direction, float *t);

static __forceinline __vector4 ReplicateFloat(float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

static __forceinline void LoadBounds(const Bounds_825792D8 *bounds, __vector4 *out0, __vector4 *out1)
{
    *out0 = bounds->v0;
    *out1 = bounds->v1;
}

int fn_825792D8(const Self_825792D8 *self, const __vector4 *p0, __vector4 *p1, float radius, int checkRay)
{
    __vector4 box0;
    __vector4 box1;
    __vector4 start;
    float pad;
    int in0;
    int in1;

    LoadBounds(&self->bounds, &box0, &box1);
    pad = radius + 0.1f;
    box0.x += pad;
    box0.y += pad;
    box0.z += pad;
    box1.x -= pad;
    box1.y -= pad;
    box1.z -= pad;

    in0 = fn_82563CD0(box0.vector4_f32, box1.vector4_f32, p0->vector4_f32);
    in1 = fn_82563CD0(box0.vector4_f32, box1.vector4_f32, p1->vector4_f32);
    if (!in0 && !in1) {
        if (!checkRay || !fn_82539B80(p0, p1, &box0, &box1)) {
            return 0;
        }
    } else if (in0 && in1) {
        return 1;
    }

    start = *p0;
    {
        __vector4 dir = __vsubfp(*p1, start);
        float t;

        if (fn_82539A00(&lbl_821962D0, box0.x, p0, &dir, &t)) {
            __vector4 hit = __vmaddfp(dir, ReplicateFloat(&t), start);
            *p1 = hit;
            dir = __vsubfp(hit, start);
        }
        if (fn_82539A00(&lbl_821962E0, box0.y, p0, &dir, &t)) {
            __vector4 hit = __vmaddfp(dir, ReplicateFloat(&t), start);
            *p1 = hit;
            dir = __vsubfp(hit, start);
        }
        if (fn_82539A00(&lbl_821962F0, box0.z, p0, &dir, &t)) {
            __vector4 hit = __vmaddfp(dir, ReplicateFloat(&t), start);
            *p1 = hit;
            dir = __vsubfp(hit, start);
        }
        if (fn_82539A00(&lbl_82196300, -box1.x, p0, &dir, &t)) {
            __vector4 hit = __vmaddfp(dir, ReplicateFloat(&t), start);
            *p1 = hit;
            dir = __vsubfp(hit, start);
        }
        if (fn_82539A00(&lbl_82196310, -box1.y, p0, &dir, &t)) {
            __vector4 hit = __vmaddfp(dir, ReplicateFloat(&t), start);
            *p1 = hit;
            dir = __vsubfp(hit, start);
        }
        if (fn_82539A00(&lbl_82196320, -box1.z, p0, &dir, &t)) {
            *p1 = __vmaddfp(dir, ReplicateFloat(&t), start);
        }
    }
    return 1;
}
