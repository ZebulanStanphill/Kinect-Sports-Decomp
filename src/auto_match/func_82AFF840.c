extern unsigned int _CountLeadingZeros(unsigned int);

typedef struct Inst_82AFF840 Inst_82AFF840;
typedef struct Block_82AFF840 Block_82AFF840;
typedef struct Context_82AFF840 Context_82AFF840;

typedef struct Link_82AFF840 {
    unsigned int prev;
    unsigned int next;
} Link_82AFF840;

typedef union UseFlags_82AFF840 {
    unsigned int word;

    struct {
        unsigned int pad0 : 4;
        unsigned int count : 3;
        unsigned int pad7 : 12;
        unsigned int swizzle : 8;
        unsigned int pad27 : 5;
    } bits;
} UseFlags_82AFF840;

typedef struct Use_82AFF840 {
    UseFlags_82AFF840 flags;
    struct Use_82AFF840 *nextIn;
    struct Use_82AFF840 *nextOut;
    Inst_82AFF840 *def;
    Inst_82AFF840 *user;
} Use_82AFF840;

typedef union InstFlags_82AFF840 {
    unsigned int word;

    struct {
        unsigned int pad0 : 7;
        unsigned int dirty : 1;
        unsigned int indexed : 1;
        unsigned int pad9 : 1;
        unsigned int numSrcs : 3;
        unsigned int pad13 : 2;
        unsigned int numDsts : 3;
        unsigned int opcode : 7;
        unsigned int pad25 : 2;
        unsigned int mask : 4;
        unsigned int flag0 : 1;
    } bits;
} InstFlags_82AFF840;

struct Inst_82AFF840 {
    Use_82AFF840 *ins;
    Use_82AFF840 *uses;
    InstFlags_82AFF840 flags;
    unsigned short f0c;
    unsigned short f0e;
    unsigned short f10;
    unsigned short f12;
    unsigned int f14;
    unsigned int pad18;
    Block_82AFF840 *block;
    unsigned int pad20;
    Link_82AFF840 link;
    Use_82AFF840 *operands[1];
};

typedef struct Chunk_82AFF840 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    Inst_82AFF840 *items[1];
} Chunk_82AFF840;

typedef struct Pool_82AFF840 {
    unsigned int tail;
    unsigned int head;
} Pool_82AFF840;

struct Context_82AFF840 {
    unsigned char pad00[0x28c];
    unsigned int format;
    unsigned int pad290;
    Pool_82AFF840 *pool;
};

typedef struct PairInfo_82AFF840 {
    unsigned __int64 bits[1];
    unsigned int pad0 : 24;
    unsigned int dupCount : 3;
    unsigned int count : 5;
} PairInfo_82AFF840;

extern Use_82AFF840 *fn_82AD1978(Inst_82AFF840 *inst, Use_82AFF840 *use);
extern Chunk_82AFF840 *fn_82AD6090(Pool_82AFF840 *pool, int count);
extern unsigned short fn_82ADD120(Inst_82AFF840 *inst);
extern void fn_82AFE520(Context_82AFF840 *ctx, Inst_82AFF840 *src, Inst_82AFF840 *dst, unsigned int swizzle,
                        int a, int b);
extern void fn_82B161E8(Context_82AFF840 *ctx, Inst_82AFF840 *inst, Pool_82AFF840 *pool);
extern unsigned int fn_82B168F8(Inst_82AFF840 *inst, unsigned int idx);
extern void fn_82B16910(Inst_82AFF840 *inst, unsigned int dstIdx, int mask, unsigned int val);
extern Inst_82AFF840 *fn_82B841E8(Context_82AFF840 *ctx, Block_82AFF840 *blk, int a, unsigned int op,
                                  unsigned int numSrcs, unsigned int numDsts);
extern Inst_82AFF840 *fn_82B84350(Context_82AFF840 *ctx, Block_82AFF840 *blk, int a, unsigned int numSrcs);
extern void fn_82B8AC10(Context_82AFF840 *ctx, Inst_82AFF840 *inst, unsigned int format, int flag);

static int NotNull(void *p)
{
    if (p != 0) {
        return 1;
    }
    return 0;
}

static int Below(unsigned int i, unsigned int n)
{
    if (i < n) {
        return 1;
    }
    return 0;
}

static int NotZero(unsigned int x)
{
    if (x != 0) {
        return 1;
    }
    return 0;
}

static __forceinline void InsertBefore(Inst_82AFF840 *pos, Inst_82AFF840 *node)
{
    Link_82AFF840 *at = (Link_82AFF840 *)(((unsigned int)pos & ~1u) + 0x24);
    Link_82AFF840 *item = (Link_82AFF840 *)(((unsigned int)node & ~1u) + 0x24);

    item->prev = at->prev;
    *(unsigned int *)(at->prev & ~1u) = (unsigned int)item - 0x24;
    item->next = (unsigned int)at - 0x24;
    at->prev = (unsigned int)&item->next;
}

static __forceinline void RelinkUse(Use_82AFF840 *use, Inst_82AFF840 *newDef)
{
    Use_82AFF840 **link = &use->def->uses;
    Use_82AFF840 *cur;

    for (cur = *link; cur != use; cur = *link) {
        link = &cur->nextOut;
    }
    *link = use->nextOut;
    use->nextOut = newDef->uses;
    newDef->uses = use;
    use->def = newDef;
}

Inst_82AFF840 *fn_82AFF840(Context_82AFF840 *ctx, PairInfo_82AFF840 *pair, Inst_82AFF840 *inst,
                           unsigned int swap, unsigned int *outSwizzle)
{
    unsigned __int64 localBits[1];
    unsigned int dupMask = 0;
    unsigned int pairMap = 0;
    unsigned int numDsts = inst->flags.bits.numDsts;
    unsigned int dupCount;
    unsigned int newDsts;
    unsigned int swizzle;
    unsigned int keepMap;
    unsigned int i;
    Inst_82AFF840 *newInst;
    Use_82AFF840 **ulink;
    Use_82AFF840 *use;

    localBits[0] = pair->bits[0];
    for (i = 0; i < pair->count; i++) {
        unsigned int bit = i * 4;
        unsigned int val =
            (unsigned int)((((2ULL << ((bit + 3) & 63)) - 1) & localBits[bit >> 6] & (~0ULL << (bit & 63))) >>
                           (bit & 63));
        unsigned int src = val >> 2;
        unsigned int dst = val & 3;
        if (swap == 0) {
            unsigned int tmp = src;
            src = dst;
            dst = tmp;
        }
        dupMask |= 1u << dst;
        pairMap = (pairMap & ~(3u << (dst * 2))) | (src << (dst * 2));
    }

    keepMap = 0;
    dupCount = (unsigned int)((((0x8da691691448ULL >> dupMask) >> dupMask) >> dupMask) & 7);
    pair->dupCount = dupCount;
    newDsts = numDsts - dupCount;
    swizzle = (outSwizzle != 0) ? *outSwizzle : 0xe4;

    i = 0;
    if (numDsts != 0) {
        unsigned int keepShift = 0;
        for (; i < numDsts; i++) {
            unsigned int shift = i * 2;
            if ((dupMask & (1u << i)) != 0) {
                unsigned int ch = (pairMap >> shift) & 3;
                unsigned int loMask;
                if (outSwizzle == 0) {
                    ch = (swizzle >> (ch * 2)) & 3;
                }
                loMask = (1u << shift) - 1;
                swizzle = (((swizzle & ~loMask) & 0x3f) << 2) | (swizzle & loMask) | (ch << shift);
            } else {
                keepMap = (keepMap & ~(3u << keepShift)) | (i << keepShift);
                keepShift += 2;
            }
        }
    }

    if (outSwizzle != 0) {
        *outSwizzle = swizzle;
    }
    if (newDsts == 0) {
        return 0;
    }

    if (outSwizzle == 0) {
        ulink = &inst->uses;
        while (NotNull(use = *ulink)) {
            Inst_82AFF840 *user = use->user;
            if (user != 0 && (use->flags.word & 0xe000000) != 0 && (user->flags.word & 0x3f80) == 0x3700) {
                fn_82B161E8(ctx, user, ctx->pool);
            }
            if (*ulink == use) {
                ulink = &use->nextOut;
            }
        }
    }

    newInst = fn_82B841E8(ctx, inst->block, 0, inst->flags.bits.opcode, inst->flags.bits.numSrcs, newDsts);
    if (inst->f0e != 0) {
        for (i = 0; i < numDsts; i++) {
            unsigned int info = fn_82B168F8(inst, i);
            fn_82B16910(newInst, (swizzle >> (i * 2)) & 3, 0xf, info);
        }
    }

    InsertBefore(inst, newInst);
    *(unsigned int *)&newInst->f10 &= 0x7fffffff;
    newInst->f14 &= ~7u;
    if (inst->flags.bits.flag0) {
        newInst->flags.bits.flag0 = 1;
    }

    for (i = 0; Below(i, inst->flags.bits.numSrcs); i++) {
        Use_82AFF840 *op = fn_82AD1978(newInst, inst->operands[i]);
        unsigned int oldSwiz;
        newInst->operands[i] = op;
        oldSwiz = op->flags.bits.swizzle;
        op->flags.bits.swizzle =
            ((((oldSwiz >> ((keepMap >> 5) & 6)) & 3) << 2 | ((oldSwiz >> ((keepMap >> 3) & 6)) & 3)) << 2 |
             ((oldSwiz >> ((keepMap >> 1) & 6)) & 3))
                << 2 |
            ((oldSwiz >> ((keepMap << 1) & 6)) & 3);
        op->flags.bits.count = newDsts;
    }

    ulink = &inst->ins;
    while (NotNull(use = *ulink)) {
        if ((use->flags.word & 0xe000000) == 0) {
            Use_82AFF840 **link = &use->user->ins;
            Use_82AFF840 *cur;
            for (cur = *link; cur != use; cur = *link) {
                link = &cur->nextIn;
            }
            *link = use->nextIn;
            use->nextIn = newInst->ins;
            newInst->ins = use;
            use->user = newInst;
        }
        if (*ulink == use) {
            ulink = &use->nextIn;
        }
    }

    ulink = &inst->uses;
    while (NotNull(use = *ulink)) {
        Inst_82AFF840 *user = use->user;
        if (user != 0) {
            if (outSwizzle == 0 && (use->flags.word & 0xe000000) != 0) {
                if ((user->flags.word & 0x3f80) == 0x3700 &&
                    ((1u << ((use->flags.word >> 5) & 3)) & dupMask)) {
                    Inst_82AFF840 *comb =
                        fn_82B84350(ctx, user->block, 0, user->flags.bits.numSrcs - dupCount);
                    unsigned int combSwiz = 0;
                    unsigned int newIdx = 0;
                    unsigned int dupSrcs = 0;
                    unsigned int dupIndices = 0;
                    unsigned int chanToNew = 0;
                    unsigned int j;

                    InsertBefore(user, comb);
                    for (j = 0; j < user->flags.bits.numSrcs; j++) {
                        Use_82AFF840 *cop = user->operands[j];
                        unsigned int ch = (cop->flags.word >> 5) & 3;
                        if (cop->def == inst && ((1u << ch) & dupMask)) {
                            dupIndices |= 1u << j;
                            dupSrcs = (dupSrcs & ~(3u << (j * 2))) | (ch << (j * 2));
                        } else {
                            Use_82AFF840 *nop;
                            combSwiz = (combSwiz & ~(3u << (j * 2))) | (newIdx << (j * 2));
                            nop = fn_82AD1978(comb, cop);
                            comb->operands[newIdx] = nop;
                            if (nop->def == inst) {
                                unsigned int mapped = (swizzle >> (ch * 2)) & 3;
                                nop->flags.bits.swizzle = 0xe4 | mapped;
                                chanToNew = (chanToNew & ~(3u << (mapped * 2))) | (newIdx << (mapped * 2));
                                RelinkUse(nop, newInst);
                            } else if (nop->def == newInst) {
                                unsigned int c2 = (cop->flags.word >> 4) & 6;
                                chanToNew = (chanToNew & ~(3u << c2)) | (newIdx << c2);
                            }
                            newIdx++;
                        }
                    }

                    {
                        unsigned int rem = dupIndices;
                        while (NotZero(rem)) {
                            unsigned int lsb = rem & ~(rem - 1);
                            unsigned int pos = (31 - _CountLeadingZeros(lsb)) * 2;
                            unsigned int oldCh = (dupSrcs >> pos) & 3;
                            unsigned int mappedCh = (swizzle >> (oldCh * 2)) & 3;
                            unsigned int targetIdx = (chanToNew >> (mappedCh * 2)) & 3;
                            rem -= rem & ~(rem - 1);
                            combSwiz = (combSwiz & ~(3u << pos)) | (targetIdx << pos);
                        }
                    }
                    fn_82AFE520(ctx, user, comb, combSwiz, 1, 1);
                    goto next_use;
                }
                {
                    unsigned int w = use->flags.word;
                    use->flags.word =
                        ((((swizzle >> (w >> 10 & 6) & 3) << 2 | swizzle >> (w >> 8 & 6) & 3) << 2 |
                          swizzle >> (w >> 6 & 6) & 3)
                             << 2 |
                         swizzle >> (w >> 4 & 6) & 3)
                            << 5 |
                        (w & 0xffffe01f);
                }
            }
            RelinkUse(use, newInst);
        }
    next_use:
        if (*ulink == use) {
            ulink = &use->nextOut;
        }
    }

    newInst->flags.bits.mask = (1u << newDsts) - 1;
    newInst->flags.bits.dirty = 1;
    if ((unsigned char)inst->flags.bits.indexed) {
        Pool_82AFF840 *pool;
        Chunk_82AFF840 *chunk;
        newInst->flags.bits.indexed = 1;
        newInst->f12 = fn_82ADD120(inst);
        pool = ctx->pool;
        if ((pool->head & 1) == 0) {
            chunk = (Chunk_82AFF840 *)((pool->tail & ~1u) - 4);
            if (chunk != 0 && chunk->count + 1 <= chunk->capacity) {
                goto append;
            }
        }
        chunk = fn_82AD6090(pool, 1);
    append:
        {
            Inst_82AFF840 **slot = chunk->items + chunk->count++;
            *slot = newInst;
        }
    }
    fn_82B8AC10(ctx, inst, ctx->format, 1);
    return newInst;
}
