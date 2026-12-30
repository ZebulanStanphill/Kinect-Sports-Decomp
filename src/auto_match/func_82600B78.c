#include "xdk/vectorintrinsics.h"

typedef __declspec(align(16)) struct Matrix_82600B78 {
    __vector4 r[4];
} Matrix_82600B78;

extern float fn_82601590(void *shape, int a, int b, __vector4 *outCenter);
extern int fn_827E9A68(const __vector4 *origin, const __vector4 *velocity, const __vector4 *center,
                       float radius, const __vector4 *otherVelocity, float maxTime, float *hitTime);
extern void fn_82601668(void *hitInfo, void *shape, const Matrix_82600B78 *worldMatrix,
                        const __vector4 *hitPos, const __vector4 *center, float radius);

extern const float ltcg_pool_0_0f;
extern const float lbl_821CA45C[2];
extern __vector4 lbl_83297910;
extern unsigned int lbl_83297920;

static __forceinline __vector4 TransformPoint(__vector4 v, const Matrix_82600B78 *m)
{
    __vector4 res = __vmaddfp(m->r[2], __vspltw(v, 2), m->r[3]);

    res = __vmaddfp(__vspltw(v, 1), m->r[1], res);
    res = __vmaddfp(__vspltw(v, 0), m->r[0], res);
    return __vsel(res, __VMXGetReg(77), __VMXGetReg(67));
}

int fn_82600B78(void *shape, const Matrix_82600B78 *worldMatrix, const Matrix_82600B78 *invMatrix, int flags,
                const __vector4 *startPos, __vector4 *endPos, void *hitInfo)
{
    float hitTime;
    __vector4 localStart;
    __vector4 localVel;
    __vector4 sphereCenter;
    Matrix_82600B78 localInv;
    float radius;
    float zero;

    localStart = TransformPoint(*startPos, invMatrix);
    localInv = *invMatrix;
    radius = fn_82601590(shape, 0, flags, &sphereCenter);
    zero = ltcg_pool_0_0f;
    if (radius != zero) {
        __vector4 localEnd = TransformPoint(*endPos, &localInv);

        localVel = __vsubfp(localEnd, localStart);
        if ((lbl_83297920 & 1) == 0) {
            lbl_83297920 |= 1;
            lbl_83297910 = __VMXGetReg(77);
        }
        if (fn_827E9A68(&localStart, &localVel, &sphereCenter, radius, &lbl_83297910, lbl_821CA45C[1],
                        &hitTime) != 0 &&
            hitTime > zero) {
            __vector4 t = __vspltw(__lvlx(&hitTime, 0), 0);

            localStart = __vmaddfp(localVel, t, localStart);
            *endPos = TransformPoint(localStart, worldMatrix);
            if (hitInfo != 0) {
                fn_82601668(hitInfo, shape, worldMatrix, &localStart, &sphereCenter, radius);
            }
            return 1;
        }
    }
    return 0;
}
