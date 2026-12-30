typedef union Type_829A7050 {
    unsigned int raw;

    struct {
        unsigned int op : 12;
        unsigned int width : 20;
    } parts;
} Type_829A7050;

typedef struct Desc_829A7050 {
    Type_829A7050 type;
    unsigned int valueCount;
    unsigned int *values;
    unsigned int keyCount;
    unsigned int *keys;
} Desc_829A7050;

typedef struct Obj_829A7050 {
    int pad00;
    unsigned int reg;
    int pad08;
    unsigned int id;
    unsigned int usage;
    char pad14[0x20];
    unsigned int flags;
} Obj_829A7050;

struct Ctx_829A7050 {
    virtual void pad00() = 0;
    virtual void pad04() = 0;
    virtual void pad08() = 0;
    virtual void pad0c() = 0;
    virtual void pad10() = 0;
    virtual void pad14() = 0;
    virtual void pad18() = 0;
    virtual void pad1c() = 0;
    virtual int check(Desc_829A7050 *desc, int flag) = 0;
    virtual void pad24() = 0;
    virtual void pad28() = 0;
    virtual void pad2c() = 0;
    virtual void pad30() = 0;
    virtual int replace(Desc_829A7050 *desc, unsigned int index) = 0;

    char pad04_[0x10];
    Obj_829A7050 **objects;
    Desc_829A7050 **insts;
    char pad1c_[0x68];
    unsigned int reg84;
    char pad88_[0x40];
    unsigned int version;
    char padcc_[0x34];
    unsigned int index;
    Desc_829A7050 *current;
};

extern "C" Desc_829A7050 *fn_829533F0(Ctx_829A7050 *ctx, unsigned int type, Desc_829A7050 *desc,
                                      unsigned int *outIndex, int a5, int a6);
extern "C" void *fn_82963998(unsigned int size);
extern "C" Desc_829A7050 *fn_829632A0(void *mem);
extern "C" int fn_82963A30(Desc_829A7050 *desc, unsigned int type, unsigned int valueCount,
                           unsigned int keyCount, int extra);
extern "C" int fn_829632F0(Desc_829A7050 *dst, Desc_829A7050 *src);
extern "C" void fn_82BA02A8(Desc_829A7050 *desc);
extern "C" void fn_829639F0(Desc_829A7050 *desc);
extern "C" int memcmp(const void *, const void *, unsigned int);
extern "C" void *memcpy(void *, const void *, unsigned int);

#pragma intrinsic(memcmp)

static __forceinline Desc_829A7050 *AllocDesc(void)
{
    void *mem = fn_82963998(0x74);
    return mem != 0 ? fn_829632A0(mem) : 0;
}

static __forceinline void FreeDesc(Desc_829A7050 *desc)
{
    if (desc != 0) {
        fn_82BA02A8(desc);
        fn_829639F0(desc);
    }
}

extern "C" int fn_829A7050(Ctx_829A7050 *ctx)
{
    Desc_829A7050 *cur = ctx->current;
    unsigned int width = cur->type.parts.width;

    if (width >= 3) {
        Desc_829A7050 *found = fn_829533F0(ctx, 0x10000002, cur, 0, 2, 1);
        if (found == 0) {
            found = fn_829533F0(ctx, 0x10000003, cur, 0, 2, 1);
        }
        if (found == 0) {
            found = fn_829533F0(ctx, 0x10000004, cur, 0, 2, 1);
        }

        if (found != 0 && ctx->objects[found->keys[0]]->reg == ctx->reg84) {
            int ok = 1;
            unsigned int fw = found->type.parts.width;
            unsigned int i;
            for (i = 0; i < fw; i++) {
                if (found->values[i] != cur->keys[0] ||
                    (ctx->objects[found->values[i]]->flags & 0x1ffe00) != 0) {
                    ok = 0;
                }
            }
            if (ok) {
                Desc_829A7050 *node = AllocDesc();
                Type_829A7050 t;
                int hr;
                if (node == 0) {
                    return (int)0x8007000e;
                }
                t.raw = width;
                t.parts.op = 0x500;
                hr = fn_82963A30(node, t.raw, cur->valueCount, found->keyCount, 0);
                if (hr < 0 || (hr = fn_829632F0(node, cur)) < 0) {
                    fn_82BA02A8(node);
                    fn_829639F0(node);
                    return hr;
                }
                memcpy(node->keys, found->keys, node->keyCount * 4);
                memcpy(node->values, cur->values, node->valueCount * 4);
                found->type.raw = 0;
                FreeDesc(ctx->current);
                ctx->insts[ctx->index] = node;
                ctx->current = node;
                return 0;
            }
        }
    }

    if (width == 3 && (ctx->version & 0xffff) >= 0x200) {
        Desc_829A7050 *dp3 = ctx->current;
        Desc_829A7050 *rsq;
        Desc_829A7050 *mul;
        unsigned int mulIndex;

        if (memcmp(dp3->values, dp3->values + 3, 12) == 0 &&
            (rsq = fn_829533F0(ctx, 0x10700001, dp3, 0, 2, 1)) != 0 &&
            ((mul = fn_829533F0(ctx, 0x20500003, rsq, &mulIndex, 2, 1)) != 0 ||
             (mul = fn_829533F0(ctx, 0x20500004, rsq, &mulIndex, 2, 1)) != 0)) {
            unsigned int mw = mul->type.parts.width;
            Obj_829A7050 *srcObj = ctx->objects[dp3->values[0]];
            Obj_829A7050 *dstObj = ctx->objects[mul->keys[0]];
            unsigned int i;

            if (memcmp(mw + mul->values, dp3->values, 12) == 0) {
                for (i = 0; i < mw; i++) {
                    if (ctx->objects[mul->keys[i]]->usage != i) {
                        return 0;
                    }
                }
                if (srcObj->reg != dstObj->reg || srcObj->id != dstObj->id) {
                    Desc_829A7050 *nrm = AllocDesc();
                    int hr;
                    if (nrm == 0) {
                        return (int)0x8007000e;
                    }
                    hr = fn_82963A30(nrm, 0x70200000 | (mw & 0xfffff), mw, mw, 0);
                    if (hr < 0) {
                        return hr;
                    }
                    hr = fn_829632F0(nrm, mul);
                    if (hr < 0) {
                        return hr;
                    }
                    memcpy(nrm->keys, mul->keys, mw * 4);
                    memcpy(nrm->values, mw + mul->values, mw * 4);
                    if (ctx->check(nrm, 0) == 0) {
                        dp3->type.raw = 0;
                        rsq->type.raw = 0;
                        mul->type.raw = 0;
                        if (ctx->replace(nrm, mulIndex) == 0) {
                            FreeDesc(ctx->insts[mulIndex]);
                            ctx->insts[mulIndex] = nrm;
                            return 0;
                        }
                        dp3->type.raw = 0x50000003;
                        rsq->type.raw = 0x10700001;
                        mul->type.raw = 0x20500000 | (mw & 0xfffff);
                    }
                    fn_82BA02A8(nrm);
                    fn_829639F0(nrm);
                }
            }
        }
    }
    return 0;
}
