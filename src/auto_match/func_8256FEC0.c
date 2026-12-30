#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

typedef __declspec(align(16)) struct Matrix_8256FEC0 {
    __vector4 r[4];
} Matrix_8256FEC0;

typedef struct Pos_8256FEC0 {
    float x, y, z, w;
} Pos_8256FEC0;

typedef struct UV_8256FEC0 {
    float u, v;
} UV_8256FEC0;

typedef struct Vertex_8256FEC0 {
    float x, y, z, u, v;
} Vertex_8256FEC0;

typedef struct Cloth_8256FEC0 {
    unsigned char pad00[0x54];
    Pos_8256FEC0 *positions; /* 0x54 */
    unsigned char pad58[0x08];
    const void *indices; /* 0x60 */
    UV_8256FEC0 *uvs;    /* 0x64 */
    int cols;            /* 0x68 */
    int rows;            /* 0x6c */
    int vertexCount;     /* 0x70 */
    float alphas[7];     /* 0x74 */
    __vector4 aabbMin;   /* 0x90 */
    __vector4 aabbMax;   /* 0xa0 */
} Cloth_8256FEC0;

typedef struct Device_8256FEC0 {
    unsigned char pad00[0x08];
    unsigned __int64 dirtyFlags; /* 0x08 */
    unsigned char pad10[0x1780 - 0x10];
    float psConst[4]; /* 0x1780 */
} Device_8256FEC0;

extern void fn_826405E0(Device_8256FEC0 *dev, unsigned int primType, int minVertex, int numVertices,
                        int indexCount, const void *indices, unsigned int indexFormat, const void *vertices,
                        int stride);

extern const __vector4 lbl_821CE890;
extern const float lbl_821CA45C[2];
extern const float ltcg_pool_0_0f;
extern Device_8256FEC0 *lbl_8320A898;
extern Vertex_8256FEC0 lbl_83299408[];

static __forceinline __vector4 NormalizePlane(__vector4 p)
{
    __vector4 zero = __vspltisw(0);
    __vector4 one = __vspltisw(1);
    __vector4 half = __vcfsx(one, 1);
    __vector4 lenSq = __vmsum3fp(p, p);
    __vector4 rsq = __vrsqrtefp(lenSq);
    __vector4 t = __vmulfp(lenSq, half);
    __vector4 mask = __vcmpeqfp(lenSq, zero);
    __vector4 rsq2 = __vmulfp(rsq, rsq);
    __vector4 err = __vnmsubfp(t, rsq2, half);
    __vector4 res;

    rsq = __vmaddfp(rsq, err, rsq);
    res = __vmulfp(p, rsq);
    return __vsel(res, lenSq, mask);
}

static __forceinline unsigned char TestFrustum(const Cloth_8256FEC0 *self, const Matrix_8256FEC0 *frustum)
{
    __vector4 planes[4];
    __vector4 r0 = frustum->r[0];
    __vector4 r1 = frustum->r[1];
    __vector4 r3 = frustum->r[3];
    __vector4 ref = lbl_821CE890;
    int i;

    planes[0] = __vaddfp(r3, r0);
    planes[1] = __vsubfp(r3, r0);
    planes[2] = __vsubfp(r3, r1);
    planes[3] = __vaddfp(r3, r1);

    for (i = 0; i < 4; i++) {
        __vector4 p;
        __vector4 cmp;
        __vector4 one = __vspltw(__vupkd3d(__vspltisw(0), 1), 3);
        __vector4 corner;
        __vector4 dot;

        planes[i] = NormalizePlane(planes[i]);
        p = planes[i];
        cmp = __vcmpgtfp(ref, p);
        corner = __vsel(self->aabbMax, self->aabbMin, cmp);
        corner = __vrlimi(one, corner, 0xe, 0);
        dot = __vmsum4fp(p, corner);
        if (dot.x < ltcg_pool_0_0f) {
            return 0;
        }
    }
    return 1;
}

static __forceinline __vector4 MakeVector4(const float *x, const float *y, const float *z, const float *w)
{
    __vector4 vx = __lvlx(x, 0);
    __vector4 vy = __lvlx(y, 0);
    __vector4 vz = __lvlx(z, 0);
    __vector4 vw = __lvlx(w, 0);
    __vector4 xy = __vrlimi(vx, vy, 4, 3);
    __vector4 zw = __vrlimi(vz, vw, 4, 3);

    return __vrlimi(xy, zw, 3, 2);
}

static __forceinline void SetDirty(unsigned __int64 *p, unsigned __int64 m)
{
    *p |= m;
}

static __forceinline void SetPixelShaderConstantF(Device_8256FEC0 *dev, const float *data)
{
    dev->psConst[0] = data[0];
    dev->psConst[1] = data[1];
    dev->psConst[2] = data[2];
    dev->psConst[3] = data[3];
    SetDirty(&dev->dirtyFlags, 0x8000000000000000ULL);
}

void fn_8256FEC0(Cloth_8256FEC0 *self, const Matrix_8256FEC0 *frustum, int index)
{
    if (TestFrustum(self, frustum) != 0) {
        __vector4 color;
        Pos_8256FEC0 *pos;
        UV_8256FEC0 *uv;
        Vertex_8256FEC0 *dst;
        int i;

        color = MakeVector4(&lbl_821CA45C[1], &lbl_821CA45C[1], &lbl_821CA45C[1], &self->alphas[index]);
        SetPixelShaderConstantF(lbl_8320A898, (const float *)&color);

        dst = lbl_83299408;
        pos = self->positions;
        uv = self->uvs;
        for (i = 0; i < self->vertexCount; i += 8) {
            int j;

            __dcbt(0, (const char *)pos + 128);
            for (j = 0; j < 8; j++) {
                dst->x = pos->x;
                dst->y = pos->y;
                dst->z = pos->z;
                pos++;
                dst->u = uv->u;
                dst->v = uv->v;
                uv++;
                dst++;
            }
        }
        fn_826405E0(lbl_8320A898, 13, 0, self->vertexCount, ((self->rows - 1) * (self->cols - 1)) << 2,
                    self->indices, 1, lbl_83299408, 20);
    }
}
