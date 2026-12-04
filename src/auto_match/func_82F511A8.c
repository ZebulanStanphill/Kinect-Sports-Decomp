#include "xdk/vectorintrinsics.h"

typedef struct Vec_82F511A8 {
    __vector4 v;
} Vec_82F511A8;

typedef struct Angles_82F511A8 {
    float x;
    float y;
    float z;
} Angles_82F511A8;

typedef struct Skeleton_82F511A8 {
    const __vector4 *joints;
} Skeleton_82F511A8;

typedef struct Obj_82F511A8 {
    int pad0;
    Skeleton_82F511A8 *skeleton;
} Obj_82F511A8;

extern const __vector4 lbl_82165AE0;
extern Vec_82F511A8 fn_82F564D8(const __vector4 *joints, int index);
extern __vector4 fn_8306ED30(__vector4 a, __vector4 b);
extern __vector4 fn_8306ED28(__vector4 a, __vector4 b);
extern __vector4 fn_82F53548(__vector4 v);
extern __vector4 fn_82F59F48(__vector4 a, __vector4 b);
/* Returns the angles through the hidden result pointer, so the call fills the local in place. */
extern void fn_82F59C30(Angles_82F511A8 *angles, __vector4 q);

void fn_82F511A8(Obj_82F511A8 *self, float *x, float *y, float *z, int enabled)
{
    __vector4 first;
    __vector4 facing;
    __vector4 second;
    Angles_82F511A8 angles;

    if (enabled == 0) {
        *x = 0.0f;
        *y = 0.0f;
        *z = 0.0f;
    } else {
        {
            const __vector4 *joints = self->skeleton->joints;
            __vector4 dir = fn_8306ED30(fn_82F564D8(joints, 8).v, fn_82F564D8(joints, 4).v);

            dir.y = 0.0f;
            first = fn_82F53548(dir);
        }
        {
            const __vector4 *joints = self->skeleton->joints;
            __vector4 dir = fn_8306ED30(fn_82F564D8(joints, 16).v, fn_82F564D8(joints, 12).v);

            dir.y = 0.0f;
            second = fn_82F53548(dir);
        }
        facing = fn_82F53548(fn_8306ED28(second, first));
        fn_82F59C30(&angles, fn_82F59F48(facing, lbl_82165AE0));
        *x = angles.x;
        *y = angles.y;
        *z = angles.z;
    }
}
