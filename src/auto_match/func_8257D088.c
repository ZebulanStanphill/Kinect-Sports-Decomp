#include "xdk/vectorintrinsics.h"

typedef struct XMMATRIX {
    __vector4 r[4];
} XMMATRIX;

typedef struct Viewport_8257D088 {
    unsigned int x;
    unsigned int y;
    unsigned int width;
    unsigned int height;
    float minZ;
    float maxZ;
} Viewport_8257D088;

typedef struct FetchConstant_8257D088 {
    unsigned int word0hi : 16;
    unsigned int clampY : 3;
    unsigned int clampX : 3;
    unsigned int word0lo : 10;
    unsigned int word1;
    unsigned int word2;
    unsigned int word3;
    unsigned int word4;
    unsigned int word5;
} FetchConstant_8257D088;

typedef struct CweState_8257D088 {
    unsigned int hi : 28;
    unsigned int rt0 : 4;
} CweState_8257D088;

typedef struct ZState_8257D088 {
    unsigned int hi : 29;
    unsigned int zBit2 : 1;
    unsigned int zWrite : 1;
    unsigned int zBit0 : 1;
} ZState_8257D088;

typedef struct AlphaState_8257D088 {
    unsigned int hi : 28;
    unsigned int bit3 : 1;
    unsigned int lo : 3;
} AlphaState_8257D088;

typedef struct CullState_8257D088 {
    unsigned int hi : 29;
    unsigned int mode : 3;
} CullState_8257D088;

typedef struct BlendState_8257D088 {
    unsigned int pad0 : 19;
    unsigned int destBlend : 5;
    unsigned int pad1 : 3;
    unsigned int srcBlend : 5;
} BlendState_8257D088;

typedef struct ZEnableState_8257D088 {
    unsigned int zEnable : 1;
    unsigned int pad : 31;
} ZEnableState_8257D088;

typedef union ZStateUnion_8257D088 {
    ZState_8257D088 f;
    unsigned int raw;
} ZStateUnion_8257D088;

typedef struct Float4_8257D088 {
    float x, y, z, w;
} Float4_8257D088;

typedef struct Device_8257D088 {
    unsigned __int64 dirty00; /* 0x0000 */
    unsigned __int64 dirty08; /* 0x0008 */
    unsigned __int64 dirty10; /* 0x0010 */
    unsigned __int64 dirty18; /* 0x0018 */
    char pad020[0x460];
    FetchConstant_8257D088 fetch[32]; /* 0x0480 */
    char pad780[0x1780 - 0x780];
    float psConst[4]; /* 0x1780 */
    char pad1790[0x28dc - 0x1790];
    CweState_8257D088 cwe; /* 0x28dc */
    char pad28E0[0x2934 - 0x28e0];
    ZStateUnion_8257D088 zState; /* 0x2934 */
    char pad2938[4];
    AlphaState_8257D088 alpha; /* 0x293c */
    char pad2940[8];
    CullState_8257D088 cull; /* 0x2948 */
    char pad294C[0x2ed8 - 0x294c];
    void *vertexDecl; /* 0x2ed8 */
    char pad2EDC[0x2ef8 - 0x2edc];
    BlendState_8257D088 blend;     /* 0x2ef8 */
    ZEnableState_8257D088 zEnable; /* 0x2efc */
    char pad2F00[4];
    unsigned int cwe0; /* 0x2f04 */
    char pad2F08[0x2f14 - 0x2f08];
    unsigned int zWriteEnable; /* 0x2f14 */
    char pad2F18[0x3148 - 0x2f18];
    unsigned int rt[4]; /* 0x3148 */
    void *ds;           /* 0x3158 */
} Device_8257D088;

typedef struct Display_8257D088 {
    char pad00[0xc0];
    unsigned int width;  /* 0xc0 */
    unsigned int height; /* 0xc4 */
} Display_8257D088;

typedef struct Vertex_8257D088 {
    float x;
    float y;
    unsigned int color;
    float u;
    float v;
} Vertex_8257D088;

typedef struct GlobalBlock_8257D088 {
    Vertex_8257D088 verts[4]; /* -0xcc8 from lbl_831C1CE8 */
} GlobalBlock_8257D088;

extern const float ltcg_pool_0_0f;
extern const float lbl_821CA45C[2];
extern unsigned int lbl_8329784C;
extern unsigned int lbl_83297850;
extern char lbl_831C1CE8[];
extern void *lbl_8327F940[];
extern Display_8257D088 lbl_8326B370;

extern void fn_82639528(Device_8257D088 *, unsigned int, unsigned int);
extern void fn_82639380(Device_8257D088 *, unsigned int, unsigned int);
extern void fn_82639EA8(Device_8257D088 *, const Viewport_8257D088 *);
extern void fn_8262FE50(void *);
extern void fn_8262FEC8(void *);
extern void fn_8263A508(Device_8257D088 *, void *);
extern void fn_826310E0(Device_8257D088 *, int, const XMMATRIX *, unsigned int, unsigned __int64);
extern void fn_8263CBB0(Device_8257D088 *, unsigned int, void *, unsigned __int64);
extern void fn_82637B30(Device_8257D088 *, unsigned int);
extern void fn_82637C50(Device_8257D088 *, unsigned int);
extern void fn_82637CE0(Device_8257D088 *, unsigned int);
extern void fn_82638560(Device_8257D088 *, unsigned int);
extern void fn_82631920(Device_8257D088 *, void *);
extern void fn_82631578(Device_8257D088 *, void *);
extern void fn_82640058(Device_8257D088 *, int, int, const void *, int);

static __forceinline void SetDirty(unsigned __int64 *p, unsigned __int64 m)
{
    *p |= m;
}

static __forceinline void SetPsConst0(Device_8257D088 *d, const __vector4 *v)
{
    /* volatile reads/writes preserve y,z,w,x load order and x,y,z,w store order */
    const volatile float *fp = (const volatile float *)v;
    volatile float *dst = d->psConst;
    float y = fp[1];
    float z = fp[2];
    float w = fp[3];
    float x = fp[0];
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
    SetDirty(&d->dirty08, 1ULL << 63);
}

static __forceinline void SetClampX(Device_8257D088 *d, unsigned int sampler, unsigned int v)
{
    d->fetch[sampler].clampX = v;
    SetDirty(&d->dirty18, 0x80000000ULL >> sampler);
}

static __forceinline void SetClampY(Device_8257D088 *d, unsigned int sampler, unsigned int v)
{
    d->fetch[sampler].clampY = v;
    SetDirty(&d->dirty18, 0x80000000ULL >> sampler);
}

static __forceinline void ClearFlag(unsigned int *p, unsigned int mask)
{
    *p &= ~mask;
}

static __forceinline void SetU32(unsigned int *p, unsigned int v)
{
    /* volatile store keeps 0x2f04 store before 0x28dc/0x3148 loads */
    *(volatile unsigned int *)p = v;
}

static __forceinline void SetCweField0(CweState_8257D088 *dst, const unsigned int *cond, unsigned int v)
{
    /* volatile read keeps 0x28dc load before 0x3148 */
    if (*(const volatile unsigned int *)cond == 0)
        v = 0;
    dst->rt0 = v;
}

static __forceinline void SetCwe0(Device_8257D088 *d, unsigned int v)
{
    SetU32(&d->cwe0, v);
    SetCweField0(&d->cwe, &d->rt[0], v);
    SetDirty(&d->dirty10, 1ULL << 37);
}

static __forceinline void SetAlpha(Device_8257D088 *d, unsigned int v)
{
    d->alpha.bit3 = v;
    SetDirty(&d->dirty10, 0x40200ULL);
}

static __forceinline void SetCull(Device_8257D088 *d, unsigned int v)
{
    d->cull.mode = v;
    SetDirty(&d->dirty10, 0x40ULL);
}

static __forceinline void SetZBit2(Device_8257D088 *d, unsigned int v)
{
    d->zState.f.zBit2 = v;
    SetDirty(&d->dirty10, 0x800ULL);
}

static __forceinline void SetZWrite0(Device_8257D088 *d)
{
    d->zWriteEnable = 0;
    ClearFlag(&d->zState.raw, 2u);
    SetDirty(&d->dirty10, 0x20800ULL);
}

static __forceinline void SetVDecl(Device_8257D088 *d, void *decl)
{
    d->vertexDecl = decl;
    SetDirty(&d->dirty10, 0x80000ULL);
}

void fn_8257D088(unsigned int x, unsigned int y, unsigned int width, unsigned int height, unsigned int alpha,
                 void *texture, Device_8257D088 *dev)
{
    unsigned int savedZEnable;
    unsigned int savedAlpha;
    unsigned int savedSrcBlend;
    unsigned int savedDestBlend;
    unsigned int savedCull;
    unsigned int savedZBit2;
    unsigned int savedCwe0;
    void *savedDs;
    XMMATRIX m;
    __vector4 zero;
    __vector4 one;
    unsigned int color;
    float minZ;
    float maxZ;

    savedZEnable = dev->zEnable.zEnable;
    savedAlpha = dev->alpha.bit3;
    savedSrcBlend = dev->blend.srcBlend;
    savedDestBlend = dev->blend.destBlend;
    savedCull = dev->cull.mode;
    savedZBit2 = dev->zState.f.zBit2;
    savedCwe0 = dev->cwe0;
    SetClampX(dev, 0, 2);
    SetClampY(dev, 0, 2);

    fn_82639528(dev, 0, 1);
    fn_82639380(dev, 0, 1);

    {
        Viewport_8257D088 vp;
        vp.x = x;
        vp.y = y;
        vp.width = width;
        vp.height = height;
        /* volatile loads/store keep f31=0.0f, f30=1.0f, and 1.0f load before minZ store */
        minZ = *(const volatile float *)&ltcg_pool_0_0f;
        maxZ = *(const volatile float *)&lbl_821CA45C[1];
        *(volatile float *)&vp.minZ = minZ;
        vp.maxZ = maxZ;
        fn_82639EA8(dev, &vp);
    }

    savedDs = dev->ds;
    if (savedDs != 0)
        fn_8262FE50(savedDs);
    fn_8263A508(dev, 0);

    zero = __vspltisw(0);
    one = __VMXGetReg(75);
    m.r[0] = __vrlimi(zero, one, 8, 0);
    m.r[1] = __vrlimi(zero, one, 4, 0);
    m.r[2] = __vrlimi(zero, one, 2, 0);
    m.r[3] = __vpermwi(__vupkd3d(zero, 1), 171);
    fn_826310E0(dev, 0, &m, 4, 1ULL << 63);

    {
        __vector4 ps = __VMXGetReg(75);
        SetPsConst0(dev, &ps);
    }

    fn_8263CBB0(dev, 0, texture, 0x80000000ULL);
    fn_82637B30(dev, lbl_8329784C);
    SetAlpha(dev, lbl_83297850);
    fn_82637C50(dev, 6);
    fn_82637CE0(dev, 7);
    SetCull(dev, 0);
    SetCwe0(dev, 7);
    SetZBit2(dev, 1);
    SetZWrite0(dev);
    fn_82638560(dev, 0);

    SetVDecl(dev, *(void **)(lbl_831C1CE8 + 0x14));
    fn_82631920(dev, *(void **)((char *)lbl_8327F940 - 0x90));
    fn_82631578(dev, *(void **)((char *)lbl_8327F940 + 0x18));

    color = (alpha << 24) | 0x00ffffffu;
    {
        Vertex_8257D088 *verts = (Vertex_8257D088 *)(lbl_831C1CE8 - 0xcc8);
        verts[0].color = color;
        verts[1].color = color;
        verts[2].color = color;
        verts[3].color = color;
        fn_82640058(dev, 13, 4, verts, 20);
    }

    SetZBit2(dev, savedZBit2);
    SetCwe0(dev, savedCwe0);
    SetCull(dev, savedCull);
    fn_82637CE0(dev, savedDestBlend);
    fn_82637C50(dev, savedSrcBlend);
    SetAlpha(dev, savedAlpha);
    fn_82637B30(dev, savedZEnable);
    fn_8263CBB0(dev, 0, 0, 0x80000000ULL);
    fn_8263A508(dev, savedDs);
    fn_8262FEC8(savedDs);

    {
        Viewport_8257D088 vp;
        vp.x = 0;
        vp.y = 0;
        vp.width = lbl_8326B370.width;
        vp.height = lbl_8326B370.height;
        vp.minZ = minZ;
        vp.maxZ = maxZ;
        fn_82639EA8(dev, &vp);
    }
}
