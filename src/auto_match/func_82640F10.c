typedef unsigned __int64 u64;

typedef struct {
    unsigned int a;
    unsigned int b;
    unsigned int c;
} PrimInfo3_82640F10;

typedef struct {
    unsigned int a;
    unsigned int b;
} PrimInfo2_82640F10;

typedef struct {
    unsigned int step;
    unsigned int overlap;
} PrimBatch_82640F10;

typedef struct {
    unsigned int flags;
    char pad04[0x14];
    unsigned int baseAddr;
} IndexBuffer_82640F10;

typedef struct {
    unsigned int base, used, size;
    unsigned int *cur, *end;
    void *owner;
} PredBuf_82640F10;

typedef struct {
    u64 q0, q1, q2, q3, q4, q5;
    unsigned int *cursor;
    unsigned int pad34;
    unsigned int *limit;
    char pad3c[0x2940 - 0x3c];
    unsigned int f2940;
    char pad2944[0x2974 - 0x2944];
    unsigned int f2974;
    unsigned int f2978;
    char pad297c[0x2988 - 0x297c];
    unsigned int f2988;
    unsigned int f298c;
    unsigned int f2990;
    unsigned int f2994;
    unsigned int f2998;
    unsigned int f299c;
    unsigned int f29a0;
    char pad29a4[0x2abc - 0x29a4];
    unsigned char stateFlags;
    char pad2abd[3];
    unsigned char f2ac0;
    char pad2ac1[0x300a - 0x2ac1];
    unsigned char f300a[0x41];
    unsigned char suspended;
    char pad304c[0x3144 - 0x304c];
    IndexBuffer_82640F10 *indexBuf;
    char pad3148[0x3470 - 0x3148];
    PredBuf_82640F10 predBuf;
} Device_82640F10;

extern const PrimInfo3_82640F10 lbl_821CC168[];
extern const PrimInfo3_82640F10 lbl_821CC24C[];
extern const PrimInfo2_82640F10 lbl_821CC270[];
extern const PrimInfo2_82640F10 lbl_821CC308[];
extern const PrimInfo2_82640F10 lbl_821CC3A0[];
extern const PrimBatch_82640F10 lbl_82195F48[];

extern u64 fn_826417C8(Device_82640F10 *, u64, unsigned int);
extern void fn_82641B60(Device_82640F10 *, u64, int, void *);
extern void fn_82641C20(Device_82640F10 *, u64);
extern void fn_82641DA0(Device_82640F10 *, u64);
extern void fn_82641EF8(Device_82640F10 *, u64, int, void *);
extern u64 fn_82642F50(Device_82640F10 *, u64);
extern unsigned int *fn_82643B08(PredBuf_82640F10 *);
extern unsigned int *fn_82645110(Device_82640F10 *);
extern void fn_82647258(Device_82640F10 *);

static __forceinline unsigned int GpuAddr(unsigned int addr)
{
    return (((addr >> 20) + 0x200u) & 0x1000u) + (addr & 0x1fffffffu);
}

void fn_82640F10(Device_82640F10 *d, unsigned int primType, unsigned int baseVertex, unsigned int startIndex,
                 unsigned int count)
{
    IndexBuffer_82640F10 *ib = d->indexBuf;
    unsigned int mulFactor = 0;
    u64 q1, q2, q3, q4;

    d->f2974 = (d->f2974 & ~3u) | 1u;
    d->q3 |= 0x4000000000000ULL;

    if ((d->f2978 & 3u) == 2u) {
        unsigned int idx = primType - 0x10u;
        mulFactor = lbl_821CC24C[idx].c;
        d->f2988 = lbl_821CC24C[idx].a;
        d->f298c = lbl_821CC24C[idx].b;
        d->f2990 = lbl_821CC24C[idx].c;
        d->f2994 = lbl_821CC3A0[idx].a;
        d->f2998 = lbl_821CC3A0[idx].b;
        d->f299c = 0x61412107u;
        d->f29a0 = 0x66462606u;
    } else {
        const PrimInfo2_82640F10 *tbl;
        unsigned int val;
        d->f2988 = lbl_821CC168[primType].a;
        d->f298c = lbl_821CC168[primType].b;
        d->f2990 = lbl_821CC168[primType].c;
        if ((ib->flags & 0x80000000u) != 0) {
            tbl = lbl_821CC308;
            val = 0x61412101u;
        } else {
            tbl = lbl_821CC270;
            val = 0x30201000u;
        }
        d->f2994 = tbl[primType].a;
        d->f2998 = tbl[primType].b;
        d->f29a0 = val;
        d->f299c = val;
    }

    q3 = d->q3 | 0x3f8000000000ULL;
    d->q3 = q3;
    q2 = d->q2;
    q4 = d->q4;
    q1 = d->q1;

    if (d->q0 != 0) {
        fn_82641EF8(d, d->q0, 0x4000, (char *)d + 0x780);
        d->q0 = 0;
    }
    if (q1 != 0) {
        fn_82641EF8(d, q1, 0x4400, (char *)d + 0x1780);
        d->q1 = 0;
    }
    if (q2 != 0) {
        if ((q2 & 0x1e0000ULL) != 0)
            q2 = fn_82642F50(d, q2);
        if ((d->q5 & q2) != 0)
            q2 = fn_826417C8(d, q2, d->f2940);
        if ((q2 & 0xfffULL) != 0)
            fn_82641B60(d, q2 << 0x34, 0x2200, (char *)d + 0x2934);
        if ((q2 & 0x1f000ULL) != 0)
            fn_82641B60(d, (q2 & 0x1f000ULL) << 0x2f, 0x2180, (char *)d + 0x2920);
        if ((q2 & 0x3fffc0000000000ULL) != 0)
            fn_82641B60(d, (q2 & 0x3fffc0000000000ULL) << 6, 0x2000, (char *)d + 0x2880);
        if ((q2 & 0x3ffffe00000ULL) != 0)
            fn_82641B60(d, (q2 & 0x3ffffe00000ULL) << 0x16, 0x2100, (char *)d + 0x28cc);
        d->q2 = 0;
    }
    if (q3 != 0) {
        if ((q3 & 0xffffffffULL) != 0)
            fn_82641DA0(d, q3 << 0x20);
        if ((q3 & 0x7ffffc00000000ULL) != 0)
            fn_82641B60(d, (q3 & 0x7ffffc00000000ULL) << 9, 0x2280, (char *)d + 0x2964);
        d->q3 = 0;
    }
    if (q4 != 0) {
        if ((q4 & 0x3fc000000000ULL) != 0)
            fn_82641B60(d, (q4 & 0x3fc000000000ULL) << 0x12, 0x2380, (char *)d + 0x2a50);
        if ((q4 & 0x7e000000000000ULL) != 0)
            fn_82641C20(d, (q4 & 0x7e000000000000ULL) << 9);
        if ((q4 & 0x100000000000000ULL) != 0)
            fn_82641B60(d, 0xffffffffff000000ULL, 0x4900, (char *)d + 0x2780);
        if ((q4 & 0x3fffffffffULL) != 0)
            fn_82641B60(d, q4 << 0x1a, 0x2300, (char *)d + 0x29b8);
        if ((q4 & 0xc000000000000000ULL) != 0) {
            if ((d->f2ac0 & 0x80) != 0 || (d->f2ac0 & 0x40) != 0)
                fn_82647258(d);
        }
        d->q4 = 0;
    }

    for (;;) {
        unsigned int *p = d->cursor;
        unsigned int batch = count;
        unsigned int ibBase;
        unsigned int ibFlags;
        unsigned int ibMode;
        unsigned int drawHdr;
        unsigned int vgtHdr;
        unsigned int gpuAddr;
        unsigned int idxCount;
        unsigned int rem;
        unsigned int susp;

        if (p > d->limit)
            p = fn_82645110(d);
        *++p = 0x2102u;
        *++p = baseVertex;

        if (count > 0xffffu) {
            unsigned int step = lbl_82195F48[primType].step;
            batch = ((0xffffu / step) & ~1u) * step;
        }

        susp = d->suspended;
        ibFlags = ib->flags;
        ibBase = ib->baseAddr;
        ibMode = (ibFlags & 0x60000000u) << 1;
        drawHdr = (d->f300a[susp] | ((unsigned int)(susp != 0) << 8)) & 0x13fu;

        if ((d->f2978 & 3u) == 2u) {
            unsigned int n = batch * mulFactor;
            unsigned int addr = ibBase + startIndex * 4u;
            vgtHdr = (n << 16) | (primType & 0x3fu) | 0x900u;
            gpuAddr = GpuAddr(addr);
            idxCount = ((n & 0x7fffffu) << 1) | ibMode;
        } else {
            unsigned int addr = ibBase + startIndex * 2u;
            vgtHdr = (batch << 16) | (primType & 0x3fu) | 0x100u;
            gpuAddr = GpuAddr(addr);
            idxCount = (batch & 0xffffffu) | ibMode;
            if ((ibFlags & 0x80000000u) != 0) {
                addr = ibBase + startIndex * 4u;
                idxCount = ((batch & 0x7fffffu) << 1) | ibMode;
                vgtHdr |= 0x800u;
                gpuAddr = GpuAddr(addr);
            }
        }

        if ((d->stateFlags & 1) == 0) {
            unsigned int *r = p;
            *++r = 0xc0032201u;
            *++r = drawHdr;
            *++r = vgtHdr;
            *++r = gpuAddr;
            *++r = idxCount;
            p = r;
        } else {
            unsigned int *q = d->predBuf.cur;
            unsigned int qAddr;
            if (q + 4 > d->predBuf.end)
                q = fn_82643B08(&d->predBuf);
            *q = (unsigned int)p;
            d->predBuf.cur = q + 4;
            *++p = 0xc0006000u;
            *++p = 0xffffffffu;
            *++p = 0xc0032201u;
            *++p = drawHdr;
            *++p = vgtHdr;
            *++p = gpuAddr;
            *++p = idxCount;
            *++p = 0xc0006000u;
            *++p = 0x80000000u;
            *++p = 0xc0015a01u;
            *++p = 0x1au;
            qAddr = (unsigned int)(q + 1);
            *++p = ((((qAddr >> 20) + 0x200u) & 0x1000u) + (qAddr & 0x1ffffffeu)) | 1u;
            *++p = 0xc0004601u;
            *++p = 0x19u;
        }

        d->cursor = p;
        rem = count - batch;
        if (rem == 0)
            break;
        {
            unsigned int overlap = lbl_82195F48[primType].overlap;
            count = rem + overlap;
            startIndex += batch - overlap;
        }
    }
}
