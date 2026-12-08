extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

typedef unsigned __int64 u64;

struct Buf_8263FB88 {
    unsigned int base;
    unsigned int f4;
    unsigned int f8;
    unsigned int *cur;
    unsigned int *end;
};

struct Dev_8263FB88 {
    u64 q0, q1, q2, q3, q4, q5;
    unsigned int *ring;
    int pad34;
    unsigned int *ringLimit;
    char pad3c[0x768 - 0x3c];
    unsigned int f768;
    unsigned int f76c;
    unsigned int f770;
    unsigned int f774;
    char pad778[0x2940 - 0x778];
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
    Buf_8263FB88 chain;
    char pad3484[0x3554 - 0x3484];
    unsigned int *f3554;
    void *f3558;
    int pad355c;
    unsigned int f3560;
};

union DrawFlags_8263FB88 {
    unsigned int dword;
    struct {
        unsigned int hi : 23;
        unsigned int hasIndex : 1;
        unsigned int pad : 2;
        unsigned int mode : 6;
    } b;
};

union VertexFetch_8263FB88 {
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
u64 fn_826417C8(Dev_8263FB88 *, u64, int);
void fn_82641B60(Dev_8263FB88 *, u64, int, void *);
void fn_82641C20(Dev_8263FB88 *, u64);
void fn_82641DA0(Dev_8263FB88 *, u64);
void fn_82641EF8(Dev_8263FB88 *, u64, int, void *);
u64 fn_82642F50(Dev_8263FB88 *, u64);
unsigned int *fn_82643B08(Buf_8263FB88 *);
void *fn_82644040(Dev_8263FB88 *, unsigned int, int);
unsigned int *fn_82645110(Dev_8263FB88 *);
void fn_82647258(Dev_8263FB88 *);
}

static __forceinline unsigned int gpuAddr(unsigned int p)
{
    return (((p >> 20) + 0x200) & 0x1000) + (p & 0x1fffffff);
}

static __forceinline unsigned int *reserve(Buf_8263FB88 *b, int n)
{
    unsigned int *p = b->cur;
    if (p + n > b->end)
        p = fn_82643B08(b);
    return p;
}

extern "C" void *fn_8263FB88(Dev_8263FB88 *d, unsigned int primType, unsigned int vertexCount,
                             unsigned int stride)
{
    unsigned char savedStride = d->stride;
    unsigned char strideDwords = (unsigned char)(stride >> 2);
    unsigned int dwords = (vertexCount * stride) >> 2;
    u64 a, b, m, e;
    unsigned int *p;
    void *mem;
    DrawFlags_8263FB88 df;
    VertexFetch_8263FB88 vf;

    d->stride = strideDwords;
    if (strideDwords != d->cachedStride && d->f3248 != 0) {
        d->q2 |= 0x80000;
    }

    b = (d->q3 &= ~1ULL);
    _ReadWriteBarrier();
    e = d->q4;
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

    mem = fn_82644040(d, dwords, 0x10);
    if (mem == 0) {
        d->ring = p;
        return 0;
    }

    vf.dword[0] = gpuAddr((unsigned int)mem) | 3;
    vf.dword[1] = 0;
    vf.b.Endian = 2;
    vf.b.Size = dwords;
    vf.b.RequestSize = 2;

    *(++p) = 0x2102;
    *(++p) = 0;
    *(++p) = 0x548ba;
    *(++p) = d->f768;
    *(++p) = d->f76c;
    *(++p) = d->f770;
    *(++p) = d->f774;
    *(++p) = vf.dword[0];
    *(++p) = vf.dword[1];
    *(++p) = 0x25000;
    *(++p) = 0;
    *(++p) = 0;
    *(++p) = 0;

    df.dword = d->f300a[d->f304b];
    df.b.hasIndex = (d->f304b != 0);
    df.b.pad = 0;
    df.b.hi = 0;
    if ((d->f2abc & 1) == 0) {
        *(++p) = 0xc0012201;
        *(++p) = df.dword;
        *(++p) = (primType & 0x3f) | (vertexCount << 16) | 0x80;
    } else {
        unsigned int *chain = reserve(&d->chain, 4);
        chain[0] = (unsigned int)p;
        d->chain.cur = chain + 4;
        *(++p) = 0xc0006000;
        *(++p) = 0xffffffff;
        *(++p) = 0xc0012201;
        *(++p) = df.dword;
        *(++p) = (primType & 0x3f) | (vertexCount << 16) | 0x80;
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
    d->f3554 = p;
    d->f3558 = mem;
    d->f3560 = dwords;
    return mem;
}
