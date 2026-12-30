#include "xdk/vectorintrinsics.h"

typedef struct Self_8306FB80 {
    char pad00[0xd14];
    float fD14; /* 0xd14 */
    char padD18[0xc];
    int enabled; /* 0xd24 */
} Self_8306FB80;

extern __vector4 fn_82F534D8(float x, float y, float z, float w);
extern float fn_8306E7D8(float a, float b);
extern float fn_8306E7E8(float a, float b);
extern __vector4 fn_8306ED30(__vector4 a, __vector4 b);
extern __vector4 fn_8306ED38(__vector4 v, float s);
extern float fn_8306ED98(__vector4 a, __vector4 b);
extern float fn_8306EE38(__vector4 v);
extern __vector4 *fn_83075D30(__vector4 *out, void *points, int index);
extern void fn_83075DB8(void *points, int index, __vector4 delta);

extern const float lbl_82079FD0;
extern const float lbl_820AA968;
extern const float lbl_82186E24;
extern const float lbl_82196080;

static __forceinline __vector4 Scale_8306FB80(__vector4 v, float s)
{
    __vector4 t;
    t.x = t.y = t.z = t.w = s;
    return __vmulfp(v, t);
}

void fn_8306FB80(Self_8306FB80 *self, void *points)
{
    __vector4 shoulderCenter;
    __vector4 hipR;
    __vector4 hipL;
    __vector4 hipMid;
    __vector4 spine;
    float spineLen;

    fn_83075D30(&shoulderCenter, points, 2);
    {
        __vector4 tR, tL;
        hipR = *fn_83075D30(&tR, points, 16);
        hipL = *fn_83075D30(&tL, points, 12);
    }
    hipMid = Scale_8306FB80(__vaddfp(hipL, hipR), 0.5f);
    spine = fn_8306ED30(shoulderCenter, hipMid);
    spineLen = fn_8306EE38(spine);

    if (spineLen > lbl_82196080) {
        __vector4 hipOffset;
        __vector4 shoulderLeft;
        __vector4 shoulderRight;
        __vector4 hipCenter;
        __vector4 hipLeft;
        __vector4 hipRight;
        float dL;
        float dR;
        double adjust;

        hipOffset = fn_8306ED38(spine, lbl_82186E24);
        fn_83075DB8(points, 12, hipOffset);
        fn_83075DB8(points, 16, hipOffset);

        {
            __vector4 tSL, tSR;
            __vector4 sc1, sc2;
            shoulderLeft = *fn_83075D30(&tSL, points, 4);
            sc1 = shoulderCenter;
            shoulderRight = *fn_83075D30(&tSR, points, 8);
            sc2 = shoulderCenter;
            dL = fn_8306ED98(spine, __vsubfp(sc1, shoulderLeft));
            dR = fn_8306ED98(spine, __vsubfp(sc2, shoulderRight));
        }
        adjust = dL / (spineLen * spineLen) - lbl_820AA968;
        fn_83075DB8(points, 4, Scale_8306FB80(spine, adjust));
        fn_83075DB8(points, 8, Scale_8306FB80(spine, adjust));

        fn_83075D30(&hipCenter, points, 0);
        fn_83075D30(&hipLeft, points, 12);
        fn_83075D30(&hipRight, points, 16);

        if (self->enabled != 0) {
            float minY = fn_8306E7D8(hipCenter.y, fn_8306E7D8(hipLeft.y, hipRight.y));
            float lift = fn_8306E7E8(self->fD14 * lbl_82079FD0 - minY, 0.0f);
            if (lift > 0.0f) {
                __vector4 vLift = fn_82F534D8(0.0f, lift, 0.0f, 0.0f);
                fn_83075DB8(points, 12, vLift);
                fn_83075DB8(points, 16, vLift);
                fn_83075DB8(points, 0, vLift);
                fn_83075DB8(points, 1, vLift);
                fn_83075DB8(points, 2, vLift);
                fn_83075DB8(points, 4, vLift);
                fn_83075DB8(points, 8, vLift);
                fn_83075DB8(points, 3, vLift);
                fn_83075DB8(points, 5, vLift);
                fn_83075DB8(points, 9, vLift);
                fn_83075DB8(points, 6, vLift);
                fn_83075DB8(points, 10, vLift);
                fn_83075DB8(points, 7, vLift);
                fn_83075DB8(points, 11, vLift);
            }
        }
    }
}
