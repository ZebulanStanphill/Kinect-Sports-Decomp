#include "xdk/vectorintrinsics.h"

typedef __declspec(align(16)) struct Matrix_82600D90 {
    __vector4 r[4];
} Matrix_82600D90;

typedef struct HitRecord_82600D90 {
    __vector4 pos;    /* 0x00 */
    __vector4 normal; /* 0x10 */
} HitRecord_82600D90;

extern float fn_82601590(void *shape, int a, int b, __vector4 *outCenter);
extern int fn_827E9A68(const __vector4 *origin, const __vector4 *velocity, const __vector4 *center,
                       float radius, const __vector4 *otherVelocity, float maxTime, float *hitTime);
extern HitRecord_82600D90 *fn_825A2410(void *hitList);
extern void *XMemSet(void *dst, int val, unsigned int size);
extern void fn_82601668(HitRecord_82600D90 *hitInfo, void *shape, const Matrix_82600D90 *worldMatrix,
                        const __vector4 *hitPos, const __vector4 *center, float radius);

extern const float ltcg_pool_0_0f;
extern const float lbl_821CA45C[2];
extern __vector4 lbl_83297910;
extern unsigned int lbl_83297920;

static __forceinline __vector4 TransformPoint(__vector4 v, const Matrix_82600D90 *m)
{
    __vector4 res = __vmaddfp(m->r[2], __vspltw(v, 2), m->r[3]);

    res = __vmaddfp(__vspltw(v, 1), m->r[1], res);
    res = __vmaddfp(__vspltw(v, 0), m->r[0], res);
    return __vsel(res, __VMXGetReg(77), __VMXGetReg(67));
}

static __forceinline __vector4 ReplicateFloat(float x)
{
    return __vspltw(__lvlx(&x, 0), 0);
}

int fn_82600D90(void *shape, const Matrix_82600D90 *worldMatrix, const Matrix_82600D90 *invMatrix, int flags,
                const __vector4 *startPos, __vector4 *endPos, void *hitList)
{
    float hitTime;
    __vector4 localStart;
    __vector4 localVel;
    __vector4 sphereCenter;
    Matrix_82600D90 localInv;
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
            if (hitList != 0) {
                HitRecord_82600D90 *rec = fn_825A2410(hitList);
                __vector4 n;
                __vector4 eps;

                XMemSet(rec, 0, 0x80);
                fn_82601668(rec, shape, worldMatrix, &localStart, &sphereCenter, radius);
                n = rec->normal;
                eps = ReplicateFloat(5.0e-05f);
                rec->pos = __vmaddfp(n, eps, rec->pos);
                *endPos = __vmaddfp(n, eps, *endPos);
            }
            return 1;
        }
    }
    return 0;
}
