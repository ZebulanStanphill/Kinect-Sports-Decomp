#include "xdk/vectorintrinsics.h"

extern const float lbl_82196080; /* 1e-05f */
extern const float lbl_82138D2C;
extern const float lbl_8209A984;
extern const float lbl_82186E68;
extern const float lbl_82186E2C;

extern float fn_8306E888(float x);                                                         /* fabs */
extern float fn_8306EB40(__vector4 *out, __vector4 start, __vector4 end, __vector4 point); /* closest point */
extern __vector4 fn_8306EDB0(__vector4 v);                                                 /* normalize3 */
extern float fn_8306ED98(__vector4 a, __vector4 b);                                        /* dot3 */

static __forceinline __vector4 Replicate(float v)
{
    __vector4 r;

    r.vector4_f32[0] = r.vector4_f32[1] = r.vector4_f32[2] = r.vector4_f32[3] = v;
    return r;
}

/* Projects the three points onto the plane z = 1 and tests whether the third lies along the segment
   of the first two (within the limits the flag selects) and in nearly the same direction as its
   closest point there, the angle term scaled by scale. */
unsigned char fn_830708B8(__vector4 start, __vector4 end, __vector4 point, float scale, unsigned char flag)
{
    __vector4 closest;
    float t;
    unsigned char above;

    if (fn_8306E888(start.vector4_f32[2]) >= lbl_82196080 &&
        fn_8306E888(end.vector4_f32[2]) >= lbl_82196080 &&
        fn_8306E888(point.vector4_f32[2]) >= lbl_82196080) {
        above = start.vector4_f32[1] > point.vector4_f32[1] || end.vector4_f32[1] > point.vector4_f32[1];
        start = __vmulfp(start, Replicate(1.0f / start.vector4_f32[2]));
        end = __vmulfp(end, Replicate(1.0f / end.vector4_f32[2]));
        point = __vmulfp(point, Replicate(1.0f / point.vector4_f32[2]));
        t = fn_8306EB40(&closest, start, end, point);
        if (t > (above ? lbl_82138D2C : 0.0f) && t < (flag ? lbl_8209A984 : lbl_82186E68)) {
            point = fn_8306EDB0(point);
            return (1.0f - fn_8306ED98(fn_8306EDB0(closest), point)) * scale < lbl_82186E2C;
        }
    }
    return 0;
}
