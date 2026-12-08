typedef unsigned __int64 u64;

typedef struct {
    unsigned int a;
    unsigned int b;
} PrimInfo_82640A98;

typedef struct {
    unsigned int flags;
    char pad4[0x14];
    unsigned int gpuBase; /* 0x18 */
} IndexBuffer_82640A98;

typedef struct {
    unsigned int *first;
    unsigned int *block;
    unsigned int size;
    unsigned int *cursor; /* 0x0c -> 0x347c */
    unsigned int *end;    /* 0x10 -> 0x3480 */
    void *device;
} Chain_82640A98;

typedef struct {
    u64 q0, q1, q2, q3, q4, q5;
    unsigned int *current; /* 0x30 */
    int f34;
    unsigned int *end; /* 0x38 */
    char pad3c[0x2940 - 0x3c];
    int f2940;
    char pad2944[0x2abc - 0x2944];
    unsigned char f2abc;
    char pad2abd[3];
    unsigned char f2ac0;
    char pad2ac1[0x300a - 0x2ac1];
    unsigned char f300a[0x304b - 0x300a];
    unsigned char f304b;
    char pad304c[0x3144 - 0x304c];
    IndexBuffer_82640A98 *ib; /* 0x3144 */
    char pad3148[0x3470 - 0x3148];
    Chain_82640A98 chain; /* 0x3470 */
} Dev_82640A98;

extern PrimInfo_82640A98 lbl_82195ED8[];
extern u64 fn_826417C8(Dev_82640A98 *, u64, int);
extern void fn_82641B60(Dev_82640A98 *, u64, int, void *);
extern void fn_82641C20(Dev_82640A98 *, u64);
extern void fn_82641DA0(Dev_82640A98 *, u64);
extern void fn_82641EF8(Dev_82640A98 *, u64, int, void *);
extern u64 fn_82642F50(Dev_82640A98 *, u64);
extern unsigned int *fn_82643B08(Chain_82640A98 *);
extern unsigned int *fn_82645110(Dev_82640A98 *);
extern void fn_82647258(Dev_82640A98 *);

static __forceinline unsigned int *AcquirePacket(Chain_82640A98 *chain, unsigned int count)
{
    unsigned int *current = chain->cursor;
    if (current + count > chain->end) {
        current = fn_82643B08(chain);
    }
    return current;
}

void fn_82640A98(Dev_82640A98 *d, unsigned int primType, unsigned int baseVertexIndex,
                 unsigned int startIndex, unsigned int primCount)
{
    u64 a, b, m, e;
    IndexBuffer_82640A98 *ib;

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
        if ((m & 0x1e0000) != 0) {
            m = fn_82642F50(d, m);
        }
        if ((d->q5 & m) != 0) {
            m = fn_826417C8(d, m, d->f2940);
        }
        if ((m & 0xfff) != 0) {
            fn_82641B60(d, m << 0x34, 0x2200, (char *)d + 0x2934);
        }
        if ((m & 0x1f000) != 0) {
            fn_82641B60(d, (m & 0x1f000) << 0x2f, 0x2180, (char *)d + 0x2920);
        }
        if ((m & 0x3fffc0000000000) != 0) {
            fn_82641B60(d, (m & 0x3fffc0000000000) << 6, 0x2000, (char *)d + 0x2880);
        }
        if ((m & 0x3ffffe00000) != 0) {
            fn_82641B60(d, (m & 0x3ffffe00000) << 0x16, 0x2100, (char *)d + 0x28cc);
        }
        d->q2 = 0;
    }
    if (b != 0) {
        if ((b & 0xffffffff) != 0) {
            fn_82641DA0(d, b << 0x20);
        }
        if ((b & 0x7ffffc00000000) != 0) {
            fn_82641B60(d, (b & 0x7ffffc00000000) << 9, 0x2280, (char *)d + 0x2964);
        }
        d->q3 = 0;
    }
    if (e != 0) {
        if ((e & 0x3fc000000000) != 0) {
            fn_82641B60(d, (e & 0x3fc000000000) << 0x12, 0x2380, (char *)d + 0x2a50);
        }
        if ((e & 0x7e000000000000) != 0) {
            fn_82641C20(d, (e & 0x7e000000000000) << 9);
        }
        if ((e & 0x100000000000000) != 0) {
            fn_82641B60(d, 0xffffffffff000000, 0x4900, (char *)d + 0x2780);
        }
        if ((e & 0x3fffffffff) != 0) {
            fn_82641B60(d, e << 0x1a, 0x2300, (char *)d + 0x29b8);
        }
        if ((e & 0xc000000000000000) != 0) {
            if ((d->f2ac0 & 0x80) != 0 || (d->f2ac0 & 0x40) != 0) {
                fn_82647258(d);
            }
        }
        d->q4 = 0;
    }

    ib = d->ib;
    for (;;) {
        unsigned int *out = d->current;
        unsigned int chunk;
        unsigned int ibBase;
        unsigned int addr;
        unsigned int ibFlags;
        unsigned int w6;
        unsigned int w13;
        unsigned int w11;
        unsigned int rem;
        unsigned int idx;
        unsigned int ibMode;

        if (out > d->end) {
            out = fn_82645110(d);
        }
        *++out = 0x2102;
        *++out = baseVertexIndex;

        chunk = primCount;
        ibBase = ib->gpuBase;

        if (primCount > 0xffff) {
            unsigned int vertsPerPrim = lbl_82195ED8[primType].a;
            chunk = ((0xffffu / vertsPerPrim) & ~1u) * vertsPerPrim;
        }
        w13 = (chunk << 16) | (primType & 0x3f);
        addr = ibBase + startIndex * 2;
        addr = (((addr >> 20) + 0x200) & 0x1000) + (addr & 0x1fffffff);
        ibFlags = ib->flags;
        idx = d->f304b;
        w6 = (d->f300a[idx] | ((idx != 0) << 8)) & 0x13f;
        ibMode = (ibFlags & 0x60000000) << 1;
        w11 = (chunk & 0xffffff) | ibMode;
        if ((ibFlags & 0x80000000) != 0) {
            w13 |= 0x800;
            w11 = ((chunk & 0x7fffff) << 1) | ibMode;
            addr = ibBase + startIndex * 4;
            addr = (((addr >> 20) + 0x200) & 0x1000) + (addr & 0x1fffffff);
        }

        if ((d->f2abc & 1) == 0) {
            *++out = 0xc0032201;
            *++out = w6;
            *++out = w13;
            *++out = addr;
            *++out = w11;
        } else {
            unsigned int *cp = AcquirePacket(&d->chain, 4);
            cp[0] = (unsigned int)out;
            *++out = 0xc0006000;
            d->chain.cursor = cp + 4;
            *++out = 0xffffffff;
            *++out = 0xc0032201;
            *++out = w6;
            *++out = w13;
            *++out = addr;
            *++out = w11;
            *++out = 0xc0006000;
            *++out = 0x80000000;
            *++out = 0xc0015a01;
            *++out = 0x1a;
            {
                unsigned int pa = (unsigned int)(cp + 1);
                *++out = ((((pa >> 20) + 0x200) & 0x1000) + (pa & 0x1ffffffe)) | 1;
            }
            *++out = 0xc0004601;
            *++out = 0x19;
        }

        d->current = out;
        rem = primCount - chunk;
        if (rem == 0) {
            break;
        }
        {
            unsigned int overlap = lbl_82195ED8[primType].b;
            primCount = rem + overlap;
            startIndex += chunk - overlap;
        }
    }
}
