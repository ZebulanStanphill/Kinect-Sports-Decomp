#include "xdk/vectorintrinsics.h"

typedef struct SkeletonData_829DFCD8 {
    char pad00[0x50];
    __vector4 positions[20]; /* 0x50 .. 0x190 */
    char pad190[0x30];
} SkeletonData_829DFCD8; /* size 0x1c0 */

typedef struct SkeletonFrame_829DFCD8 {
    char pad00[0x10];
    __vector4 floorClipPlane; /* 0x10 */
} SkeletonFrame_829DFCD8;

typedef struct Config_829DFCD8 {
    char pad00[0x18];
    float minDot; /* 0x18 */
} Config_829DFCD8;

extern Config_829DFCD8 *fn_829DBE60(void);
extern void fn_829DDA48(void *self, __vector4 *positions, __vector4 direction);

#define NORMALIZE_3D(result, vec)                                                                            \
    do {                                                                                                     \
        __vector4 v = (vec);                                                                                 \
        __vector4 zero = __vspltisw(0);                                                                      \
        __vector4 half = __vcfsx(__vspltisw(1), 1);                                                          \
        __vector4 dot = __vmsum3fp(v, v);                                                                    \
        __vector4 rsq = __vrsqrtefp(dot);                                                                    \
        __vector4 isZero = __vcmpeqfp(dot, zero);                                                            \
        __vector4 halfDot = __vmulfp(dot, half);                                                             \
        __vector4 rsqSq = __vmulfp(rsq, rsq);                                                                \
        __vector4 err = __vnmsubfp(halfDot, rsqSq, half);                                                    \
        __vector4 ref = __vmaddfp(rsq, err, rsq);                                                            \
        __vector4 res = __vmulfp(v, ref);                                                                    \
        (result) = __vsel(res, dot, isZero);                                                                 \
    } while (0)

#define DOT_3D(a, b) ((dotResult = __vmsum3fp((a), (b))), dotResult.vector4_f32[0])

int fn_829DFCD8(void *self, int skeletonIndex, void *framePtr)
{
    SkeletonData_829DFCD8 *skel = (SkeletonData_829DFCD8 *)((char *)framePtr + skeletonIndex * 0x1c0);
    __vector4 *pos = skel->positions;
    __vector4 leftThigh, rightThigh, spine, rightShin, leftShin;
    __vector4 floorPlane, dotResult;
    unsigned char isZeroFloor;

    NORMALIZE_3D(leftThigh, __vsubfp(pos[13], pos[12]));
    NORMALIZE_3D(rightThigh, __vsubfp(pos[17], pos[16]));
    NORMALIZE_3D(spine, __vsubfp(pos[0], pos[2]));
    NORMALIZE_3D(rightShin, __vsubfp(pos[18], pos[17]));
    NORMALIZE_3D(leftShin, __vsubfp(pos[14], pos[13]));

    if (DOT_3D(leftThigh, leftShin) >= fn_829DBE60()->minDot &&
        DOT_3D(rightThigh, rightShin) >= fn_829DBE60()->minDot &&
        DOT_3D(leftThigh, spine) >= fn_829DBE60()->minDot &&
        DOT_3D(rightThigh, spine) >= fn_829DBE60()->minDot) {
        floorPlane = ((SkeletonFrame_829DFCD8 *)framePtr)->floorClipPlane;
        isZeroFloor = (floorPlane.vector4_f32[0] == 0.0f && floorPlane.vector4_f32[1] == 0.0f &&
                       floorPlane.vector4_f32[2] == 0.0f);
        if (!isZeroFloor) {
            fn_829DDA48(self, pos, floorPlane);
            return 0;
        }
    }
    return 0x80004005;
}

#undef NORMALIZE_3D
#undef DOT_3D
