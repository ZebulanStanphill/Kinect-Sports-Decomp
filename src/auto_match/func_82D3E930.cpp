// hkpConvexVerticesShape::getSupportingVertex(const hkVector4 &direction, hkcdVertex &supportingVertexOut)
// (vtable slot 0x38): the best dot over the four-transposed-point blocks, keeping the vertex index of each
// lane as a float, then a two-step horizontal max that also picks the index; the vertex id goes into w
// (setInt24W).
typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float f[4];
    unsigned int u[4];
} __vector4;

extern "C" {
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vxor(__vector4, __vector4);
__vector4 __vaddfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vcmpgtfp(__vector4, __vector4);
__vector4 __vcmpgefp(__vector4, __vector4);
__vector4 __vsel(__vector4, __vector4, __vector4);
__vector4 __vpermwi(__vector4, int);
__vector4 __vctsxs(__vector4, int);
void __stvewx(__vector4, void *, int);

extern const __vector4 lbl_82134800;   // four -HK_REAL_MAX
extern __vector4 lbl_8323C6B0;         // function-local static copy of it
extern unsigned int lbl_8323C6C0;      // its guard
extern const __vector4 lbl_821384E0;   // four 4.0f
extern const __vector4 lbl_821384D0;   // { 0, ~0, 0, ~0 }
extern const __vector4 lbl_821384C0;   // { 0, 0, ~0, ~0 }
}

struct hkFourTransposedPoints {
    __vector4 m_vertices[3];
};

struct Shape_82D3E930 {
    char pad0[0x40];
    hkFourTransposedPoints *m_rotatedVertices;   // 0x40
    int m_rotatedVerticesSize;                   // 0x44
};

extern "C" void fn_82D3E930(const Shape_82D3E930 *self, const __vector4 *dir, __vector4 *out)
{
    const hkFourTransposedPoints *verts = self->m_rotatedVertices;
    __vector4 bestDot;
    const hkFourTransposedPoints *fv = verts;
    __vector4 bestIndices;
    __vector4 dirX, dirY, dirZ;
    __vector4 curIndices;
    int i;

    if ((lbl_8323C6C0 & 1) == 0) {
        lbl_8323C6C0 |= 1;
        lbl_8323C6B0 = lbl_82134800;
    }
    bestDot = lbl_8323C6B0;
    dirX = __vspltw(*dir, 0);
    dirY = __vspltw(*dir, 1);
    dirZ = __vspltw(*dir, 2);
    bestIndices = __vxor(bestIndices, bestIndices);
    const __vector4 startIndices = {{0.5f, 1.5f, 2.5f, 3.5f}};
    curIndices = startIndices;
    for (i = 0; i < self->m_rotatedVerticesSize * 4; i += 4) {
        __vector4 dots;
        __vector4 comp;

        dots = __vmulfp(dirY, fv->m_vertices[1]);
        dots = __vmaddfp(dirX, fv->m_vertices[0], dots);
        dots = __vmaddfp(dirZ, fv->m_vertices[2], dots);
        comp = __vcmpgtfp(dots, bestDot);
        bestDot = __vsel(bestDot, dots, comp);
        bestIndices = __vsel(bestIndices, curIndices, comp);
        curIndices = __vaddfp(curIndices, lbl_821384E0);
        fv++;
    }

    {
        __vector4 indices = __vctsxs(bestIndices, 0);
        __vector4 otherDot = __vpermwi(bestDot, 78);
        __vector4 otherIdx = __vpermwi(indices, 78);
        __vector4 comp = __vsel(__vcmpgtfp(bestDot, otherDot), __vcmpgefp(bestDot, otherDot), lbl_821384D0);
        __vector4 dot2 = __vsel(otherDot, bestDot, comp);
        __vector4 idx2 = __vsel(otherIdx, indices, comp);
        __vector4 otherDot2 = __vpermwi(dot2, 177);
        __vector4 otherIdx2 = __vpermwi(idx2, 177);
        __vector4 gt = __vcmpgtfp(dot2, otherDot2);
        __vector4 comp2 = __vsel(gt, gt, lbl_821384C0);
        __vector4 idx3 = __vsel(otherIdx2, idx2, comp2);
        unsigned int index = 0xffffffff;
        const float *v;
        int lane;

        __stvewx(idx3, &index, 0);
        v = verts[index >> 2].m_vertices[0].f;
        lane = index & 3;
        out->f[0] = v[lane];
        out->f[1] = v[lane + 4];
        out->f[2] = v[lane + 8];
        out->u[3] = index | 0x3f000000;
    }
}
