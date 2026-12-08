typedef unsigned int U32;
typedef unsigned __int64 U64;

typedef struct Grp_82ADF598 {
    U64 *words[48];          /* 0x00 */
    U32 flags;               /* 0xc0 */
} Grp_82ADF598;

typedef struct Obj_82ADF598 {
    char pad0[0x2a0];
    int count;               /* 0x2a0 */
    U64 *tbl;                /* 0x2a4 */
    int pad2a8;              /* 0x2a8 */
    U64 *base;               /* 0x2ac */
    char pad2b0[0x318 - 0x2b0];
    U32 bits;                /* 0x318 */
} Obj_82ADF598;

typedef struct Bits_82ADF598 {
    U64 v[4];
} Bits_82ADF598;

typedef struct Ctx_82ADF598 {
    Obj_82ADF598 *obj;
    int pad;
    Bits_82ADF598 b;
} Ctx_82ADF598;

extern void fn_82AE5AC8(Ctx_82ADF598 *ctx, U32 start, U32 count);
extern int fn_82ADE7E8(Obj_82ADF598 *obj);
extern void fn_82ADEE50(Obj_82ADF598 *obj, int h, U32 bit, int idx, int flag);
extern int fn_82ADF288(Obj_82ADF598 *obj, Grp_82ADF598 *g, int h, U32 key, U32 mode,
                       int a, int b, Ctx_82ADF598 *ctx, U32 *out);
extern void fn_82ADDE40(Obj_82ADF598 *obj, int h);

static __forceinline unsigned char testBit_82ADF598(U64 *words, U32 bit)
{
    return (words[bit >> 6] & ((U64)1 << (bit & 63))) != 0;
}

static __forceinline unsigned char overlap_82ADF598(U64 *other, U64 *p, U64 *end)
{
    for (; p < end; p++, other++) {
        if (*other & *p)
            return 1;
    }
    return 0;
}

static __forceinline unsigned char anyNonZero_82ADF598(Obj_82ADF598 *obj, int idx)
{
    U32 i;
    for (i = 0; i < 4; i++) {
        if (obj->tbl[idx * 5 + i + 1] != 0)
            return 1;
    }
    return 0;
}

static __forceinline void clearBits_82ADF598(Bits_82ADF598 *b)
{
    b->v[0] = 0;
    b->v[1] = 0;
    b->v[2] = 0;
    b->v[3] = 0;
}

int fn_82ADF598(Obj_82ADF598 *obj, Grp_82ADF598 *g, U32 bit, int idx, int key)
{
    U64 *other;
    U64 *start;
    Ctx_82ADF598 ctx;
    U32 out;
    U32 n;
    int h;
    int r;

    if (testBit_82ADF598(g->words[key + 4], bit))
        return 0;
    other = g->words[key];
    start = obj->base + obj->count * idx;
    if (overlap_82ADF598(other, start, start + obj->count))
        return 0;
    if (g->flags & 0x40000000) {
        if (anyNonZero_82ADF598(obj, idx)) {
            ctx.obj = obj;
            clearBits_82ADF598(&ctx.b);
            n = obj->bits;
            if (n == 0)
                n = 0x20;
            if (n < 0x40)
                fn_82AE5AC8(&ctx, n, 0x40 - n);
            h = fn_82ADE7E8(obj);
            fn_82ADEE50(obj, h, bit, idx, 1);
            out = 0;
            r = fn_82ADF288(obj, g, h, out | key, g->flags & 7, 0, 0, &ctx, &out);
            fn_82ADDE40(obj, h);
            if (r == -1)
                return 0;
        }
    }
    return 1;
}
