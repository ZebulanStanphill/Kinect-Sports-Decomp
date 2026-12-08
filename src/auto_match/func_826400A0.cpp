extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

typedef unsigned __int64 u64;

struct Buf_826400A0 {
    unsigned int base;
    unsigned int f4;
    unsigned int f8;
    unsigned int *cur;
    unsigned int *end;
};

struct Dev_826400A0 {
    u64 q0, q1, q2, q3, q4, q5;
    unsigned int *ring;
    int pad34;
    unsigned int *ringLimit;
    char pad3c[0x2940 - 0x3c];
    int f2940;
    char pad2944[0x2abc - 0x2944];
    unsigned char f2abc;
    char pad2abd[3];
    unsigned char f2ac0;
    char pad2ac1[0x2ee8 - 0x2ac1];
    unsigned char cachedStride;
    char pad2ee9[0x300a - 0x2ee9];
    unsigned char f300a[0x41];
    unsigned char f304b;
    char pad304c[0x31a0 - 0x304c];
    unsigned char stride;
    char pad31a1[0x3248 - 0x31a1];
    unsigned int f3248;
    char pad324c[0x3470 - 0x324c];
    Buf_826400A0 chain;
    char pad3484[0x3554 - 0x3484];
    unsigned int *f3554;
    void *f3558;
    void *f355c;
    unsigned int f3560;
    unsigned int f3564;
};

union DrawFlags_826400A0 {
    unsigned int dword;
    struct {
        unsigned int hi : 23;
        unsigned int hasIndex : 1;
        unsigned int pad : 2;
        unsigned int mode : 6;
    } b;
};

union VertexFetch_826400A0 {
    unsigned int dword[2];
    struct {
        unsigned int BaseAddress : 30;
        unsigned int Type : 2;
        unsigned int Reserved : 1;
        unsigned int ClampDisable : 2;
        unsigned int RequestSize : 2;
        unsigned int AddressClamp : 1;
        unsigned int Size : 24;
        unsigned int Endian : 2;
    } b;
};

extern "C" {
u64 fn_826417C8(Dev_826400A0 *, u64, int);
void fn_82641B60(Dev_826400A0 *, u64, int, void *);
void fn_82641C20(Dev_826400A0 *, u64);
void fn_82641DA0(Dev_826400A0 *, u64);
void fn_82641EF8(Dev_826400A0 *, u64, int, void *);
u64 fn_82642F50(Dev_826400A0 *, u64);
unsigned int *fn_82643B08(Buf_826400A0 *);
void *fn_82644040(Dev_826400A0 *, unsigned int, int);
unsigned int *fn_82645110(Dev_826400A0 *);
void fn_82647258(Dev_826400A0 *);
}

static __forceinline unsigned int gpuAddr(unsigned int p)
{
    return (((p >> 20) + 0x200) & 0x1000) + (p & 0x1fffffff);
}

static __forceinline unsigned int *reserve(Buf_826400A0 *b, int n)
{
    unsigned int *p = b->cur;
    if (p + n > b->end)
        p = fn_82643B08(b);
    return p;
}

extern "C" int fn_826400A0(Dev_826400A0 *d, unsigned int primType, int baseVertexIndex,
                           unsigned int numVertices, unsigned int indexCount, unsigned int indexFormat,
                           unsigned int vertexSize, void **ppIndexData, void **ppVertexData)
{
    unsigned int vtxDwords = (numVertices * vertexSize) >> 2;
    unsigned int idxDwords = (indexFormat & 4) ? indexCount : ((indexCount + 1) >> 1);
    unsigned char strideDwords = (unsigned char)(vertexSize >> 2);
    unsigned char savedStride = d->stride;
    u64 a, b, m, e;
    unsigned int *p;
    void *vtxMem;
    void *idxMem;
    DrawFlags_826400A0 df;
    VertexFetch_826400A0 vf;
    unsigned int idxAddr;
    unsigned int drawCmd;
    unsigned int idxInfo;

    d->stride = strideDwords;
    if (strideDwords != d->cachedStride && d->f3248 != 0) {
        d->q2 |= 0x80000;
    }

    e = d->q4;
    b = d->q3;
    m = d->q2;
    a = d->q1;

    if (d->q0 != 0) {
        fn_82641EF8(d, d->q0, 0x4000, (char *)d + 0x780);
        d->q0 = 0;
    }
    if (a != 0) {
        fn_82641EF8(d, a, 0x4400, (char *)d + 0x1780);
        d->q1 = 0;
    }
    if (m != 0) {
        if ((m & 0x1e0000) != 0)
            m = fn_82642F50(d, m);
        if ((d->q5 & m) != 0)
            m = fn_826417C8(d, m, d->f2940);
        if ((m & 0xfff) != 0)
            fn_82641B60(d, m << 0x34, 0x2200, (char *)d + 0x2934);
        if ((m & 0x1f000) != 0)
            fn_82641B60(d, (m & 0x1f000) << 0x2f, 0x2180, (char *)d + 0x2920);
        if ((m & 0x3fffc0000000000ULL) != 0)
            fn_82641B60(d, (m & 0x3fffc0000000000ULL) << 6, 0x2000, (char *)d + 0x2880);
        if ((m & 0x3ffffe00000ULL) != 0)
            fn_82641B60(d, (m & 0x3ffffe00000ULL) << 0x16, 0x2100, (char *)d + 0x28cc);
        d->q2 = 0;
    }
    if (b != 0) {
        if ((b & 0xffffffffULL) != 0)
            fn_82641DA0(d, b << 0x20);
        if ((b & 0x7ffffc00000000ULL) != 0)
            fn_82641B60(d, (b & 0x7ffffc00000000ULL) << 9, 0x2280, (char *)d + 0x2964);
        d->q3 = 0;
    }
    if (e != 0) {
        if ((e & 0x3fc000000000ULL) != 0)
            fn_82641B60(d, (e & 0x3fc000000000ULL) << 0x12, 0x2380, (char *)d + 0x2a50);
        if ((e & 0x7e000000000000ULL) != 0)
            fn_82641C20(d, (e & 0x7e000000000000ULL) << 9);
        if ((e & 0x100000000000000ULL) != 0)
            fn_82641B60(d, 0xffffffffff000000ULL, 0x4900, (char *)d + 0x2780);
        if ((e & 0x3fffffffffULL) != 0)
            fn_82641B60(d, e << 0x1a, 0x2300, (char *)d + 0x29b8);
        if ((e & 0xc000000000000000ULL) != 0) {
            if ((d->f2ac0 & 0x80) != 0 || (d->f2ac0 & 0x40) != 0)
                fn_82647258(d);
        }
        d->q4 = 0;
    }

    p = d->ring;
    d->stride = savedStride;
    if (p > d->ringLimit) {
        p = fn_82645110(d);
    }

    vtxMem = fn_82644040(d, vtxDwords, 0x10);
    idxMem = fn_82644040(d, idxDwords, 0x10);
    if (vtxMem == 0 || idxMem == 0) {
        d->ring = p;
        *ppIndexData = 0;
        *ppVertexData = 0;
        return 0x8007000e;
    }

    vf.dword[0] = gpuAddr((unsigned int)vtxMem) | 3;
    vf.dword[1] = 0x10000002;
    vf.b.Size = vtxDwords;

    *(++p) = 0x2102;
    *(++p) = (unsigned int)baseVertexIndex;
    *(++p) = 0x548ba;
    *(++p) = 0;
    *(++p) = 0;
    *(++p) = 0;
    *(++p) = 0;
    *(++p) = vf.dword[0];
    *(++p) = vf.dword[1];
    *(++p) = 0x25000;
    *(++p) = 0;
    *(++p) = 0;
    *(++p) = 0;

    idxAddr = gpuAddr((unsigned int)idxMem);
    drawCmd = (primType & 0x3f) | (indexCount << 16);
    idxInfo = (indexCount & 0xffffff) | (indexFormat << 30);
    df.dword = d->f300a[d->f304b];
    df.b.hasIndex = (d->f304b != 0);
    df.b.pad = 0;
    df.b.hi = 0;

    if ((indexFormat & 4) != 0) {
        idxInfo = ((indexCount & 0x7fffff) << 1) | (indexFormat << 30);
        drawCmd |= 0x800;
    }

    if ((d->f2abc & 1) == 0) {
        *(++p) = 0xc0032201;
        *(++p) = df.dword;
        *(++p) = drawCmd;
        *(++p) = idxAddr;
        *(++p) = idxInfo;
    } else {
        unsigned int *chain = reserve(&d->chain, 4);
        chain[0] = (unsigned int)p;
        d->chain.cur = chain + 4;
        *(++p) = 0xc0006000;
        *(++p) = 0xffffffff;
        *(++p) = 0xc0032201;
        *(++p) = df.dword;
        *(++p) = drawCmd;
        *(++p) = idxAddr;
        *(++p) = idxInfo;
        *(++p) = 0xc0006000;
        *(++p) = 0x80000000;
        *(++p) = 0xc0015a01;
        *(++p) = 0x1a;
        *(++p) = (gpuAddr((unsigned int)(chain + 1)) & ~1u) | 1;
        *(++p) = 0xc0004601;
        *(++p) = 0x19;
    }

    d->q3 |= 1;
    _ReadWriteBarrier();
    *ppIndexData = idxMem;
    d->f3554 = p;
    *ppVertexData = vtxMem;
    d->f3558 = vtxMem;
    d->f355c = idxMem;
    d->f3560 = vtxDwords;
    d->f3564 = idxDwords;
    return 0;
}
