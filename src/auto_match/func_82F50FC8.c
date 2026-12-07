/* Copies a tracked skeleton and re-expresses its joints relative to the hip centre on the
   floor plane, rotated so the shoulders and hips face the reference direction. */

#include "xdk/vectorintrinsics.h"

typedef struct Skeleton_82F50FC8 {
    int trackingState; /* 0x000: 2 = tracked */
    char pad4[0x1c];
    __vector4 joints[20]; /* 0x020 */
    char pad160[0x60];
} Skeleton_82F50FC8;

extern const __vector4 lbl_82165B00;

extern void fn_824B4298(void *dst, const void *src, unsigned int size);
extern __vector4 fn_8306ED30(__vector4 a, __vector4 b);
extern __vector4 fn_8306ED28(__vector4 a, __vector4 b);
extern __vector4 fn_82F53548(__vector4 v);
extern __vector4 fn_82F59F48(__vector4 a, __vector4 b);
extern __vector4 fn_82F59E40(__vector4 q);
extern __vector4 fn_82F59D58(__vector4 v, __vector4 q);

void fn_82F50FC8(void *self, const Skeleton_82F50FC8 *src, Skeleton_82F50FC8 *dst)
{
    __vector4 center;
    __vector4 shoulders;
    __vector4 hips;
    __vector4 facing;
    __vector4 rotation;
    int i;

    fn_824B4298(dst, src, sizeof(Skeleton_82F50FC8));
    if (src->trackingState == 2) {
        center = src->joints[0];
        center.y = 0.0f;
        shoulders = fn_8306ED30(src->joints[8], src->joints[4]);
        shoulders.y = 0.0f;
        shoulders = fn_82F53548(shoulders);
        hips = fn_8306ED30(src->joints[16], src->joints[12]);
        hips.y = 0.0f;
        hips = fn_82F53548(hips);
        facing = fn_82F53548(fn_8306ED28(hips, shoulders));
        rotation = fn_82F59F48(facing, lbl_82165B00);
        for (i = 0; i < 20; i++) {
            __vector4 inverse;

            dst->joints[i] = __vsubfp(src->joints[i], center);
            inverse = fn_82F59E40(rotation);
            dst->joints[i] = fn_82F59D58(dst->joints[i], inverse);
        }
    }
}
