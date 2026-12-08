/* Havok: supporting vertex of an array of FourTransposedPoints (hkpConvexVerticesShape style):
   best dot product per lane, then the best lane, returned with its vertex id in w. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vcmpgtfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct FourTransposedPoints_82D1D478 {
    __vector4 x;
    __vector4 y;
    __vector4 z;
} FourTransposedPoints_82D1D478;

typedef struct VertexArray_82D1D478 {
    const FourTransposedPoints_82D1D478 *data;
    int size;
} VertexArray_82D1D478;

extern const __vector4 lbl_82134800;    /* -HK_REAL_MAX x4 */
extern const __vector4 lbl_821384E0;    /* 4, 4, 4, 4 */

void fn_82D1D478(const VertexArray_82D1D478 *verts, const __vector4 *direction, __vector4 *out)
{
    const __vector4 startIndices = {{0.5f, 1.5f, 2.5f, 3.5f}};
    const FourTransposedPoints_82D1D478 *fv;
    __vector4 dirX, dirY, dirZ;
    __vector4 bestIndices, bestDot, curIndices;
    __vector4 v;
    int i, a, b, best, vertexId;
    int n;

    dirX = __vspltw(*direction, 0);
    dirY = __vspltw(*direction, 1);
    dirZ = __vspltw(*direction, 2);
    fv = verts->data;
    bestIndices = __vxor(bestIndices, bestIndices);
    bestDot = lbl_82134800;
    curIndices = startIndices;
    n = verts->size * 4;
    for (i = 0; i < n; i += 4) {
        __vector4 dot, comp;

        dot = __vmulfp(dirY, fv->y);
        dot = __vmaddfp(dirX, fv->x, dot);
        dot = __vmaddfp(dirZ, fv->z, dot);
        comp = __vcmpgtfp(dot, bestDot);
        bestDot = __vsel(bestDot, dot, comp);
        bestIndices = __vsel(bestIndices, curIndices, comp);
        curIndices = __vaddfp(curIndices, lbl_821384E0);
        fv++;
    }
    a = bestDot.vector4_f32[0] > bestDot.vector4_f32[1] ? 0 : 1;
    b = bestDot.vector4_f32[2] > bestDot.vector4_f32[3] ? 2 : 3;
    best = bestDot.vector4_f32[a] > bestDot.vector4_f32[b] ? a : b;
    vertexId = (int)bestIndices.vector4_f32[best];
    {
        const float *p = (const float *)&verts->data[(unsigned int)vertexId >> 2];
        int k = vertexId & 3;

        v.vector4_f32[0] = p[k];
        v.vector4_f32[1] = p[k + 4];
        v.vector4_f32[2] = p[k + 8];
        v.vector4_f32[3] = 0.0f;
        *out = v;
        ((int *)out)[3] = vertexId | 0x3f000000;
    }
}
