#include "xdk/vectorintrinsics.h"

extern const float lbl_821344F8;
extern const float lbl_821344FC;

static __forceinline __vector4 SimdReal(float r)
{
    return __vspltw(__lvlx(&r, 0), 0);
}

static __forceinline void UpdateExtents(const float *p, const __vector4 *axes, __vector4 *minV,
                                        __vector4 *maxV)
{
    __vector4 v;
    int j;
    v.x = p[0];
    v.y = p[1];
    v.z = p[2];
    v.w = 0.0f;
    for (j = 0; j < 3; j++) {
        float d;
        __stvewx(__vmsum3fp(axes[j], v), &d, 0);
        if (d < minV->v[j])
            minV->v[j] = d;
        if (d > maxV->v[j])
            maxV->v[j] = d;
    }
}

void fn_82D08318(const char *verts, int numVerts, int stride, __vector4 *halfExtentsOut,
                 const __vector4 *axes, __vector4 *centerOut)
{
    const char *self = verts;
    __vector4 minV, maxV;
    int numTris = numVerts / 3;
    int i;

    minV.x = lbl_821344F8;
    maxV.x = lbl_821344FC;
    minV = __vspltw(minV, 0);
    maxV = __vspltw(maxV, 0);

    for (i = 0; i < numTris; i++) {
        UpdateExtents((const float *)self, axes, &minV, &maxV);
        self += stride;
        UpdateExtents((const float *)self, axes, &minV, &maxV);
        self += stride;
        UpdateExtents((const float *)self, axes, &minV, &maxV);
        self += stride;
    }

    {
        __vector4 halfVec = SimdReal(0.5f);
        __vector4 centerLocal;

        *halfExtentsOut = __vmulfp(__vsubfp(maxV, minV), halfVec);
        centerLocal = __vmulfp(__vaddfp(maxV, minV), halfVec);

        *centerOut = __vmulfp(axes[0], __vspltw(__lvlx(&centerLocal.x, 0), 0));
        *centerOut = __vmaddfp(axes[1], __vspltw(__lvlx(&centerLocal.y, 0), 0), *centerOut);
        *centerOut = __vmaddfp(axes[2], __vspltw(__lvlx(&centerLocal.z, 0), 0), *centerOut);
    }
}
