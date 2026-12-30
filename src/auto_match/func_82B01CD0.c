typedef struct Inst_82B01CD0 Inst_82B01CD0;

typedef struct Use_82B01CD0 {
    unsigned int flags;
    struct Use_82B01CD0 *next;
    struct Use_82B01CD0 *nextUser;
    Inst_82B01CD0 *value;
    Inst_82B01CD0 *user;
} Use_82B01CD0;

typedef union InstFlags_82B01CD0 {
    unsigned int raw;

    struct {
        unsigned int pad31 : 8;
        unsigned int colored : 1; /* bit 23 */
        unsigned int pad22 : 1;
        unsigned int operandCount : 3; /* bits 19..21 */
        unsigned int pad18 : 19;
    } bits;
} InstFlags_82B01CD0;

struct Inst_82B01CD0 {
    Use_82B01CD0 *uses;       /* 0x00 */
    Use_82B01CD0 *users;      /* 0x04 */
    InstFlags_82B01CD0 flags; /* 0x08 */
    unsigned int pad0c;       /* 0x0c */
    unsigned int word10;      /* 0x10 (hi halfword flags, lo halfword colorId at +0x12) */
    unsigned int pad14[2];
    void *block;           /* 0x1c */
    void *nextFree;        /* 0x20 */
    unsigned int nextLink; /* 0x24 */
    unsigned int prevLink; /* 0x28 */
    Use_82B01CD0 *args[4]; /* 0x2c */
};

typedef struct Chunk_82B01CD0 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    Inst_82B01CD0 *items[1];
} Chunk_82B01CD0;

typedef struct Worklist_82B01CD0 {
    unsigned int tail;
    unsigned int head;
} Worklist_82B01CD0;

typedef struct Ctx_82B01CD0 {
    char pad00[0x28c];
    Worklist_82B01CD0 *list28c; /* 0x28c */
    unsigned int pad290;
    Worklist_82B01CD0 *list294; /* 0x294 */
} Ctx_82B01CD0;

extern Use_82B01CD0 *fn_82AD1978(Inst_82B01CD0 *inst, Use_82B01CD0 *use);
extern Chunk_82B01CD0 *fn_82AD6090(Worklist_82B01CD0 *list, int count);
extern unsigned short fn_82ADD120(Inst_82B01CD0 *inst);
extern unsigned int fn_82ADD198(Ctx_82B01CD0 *ctx, unsigned short id);
extern void *fn_82ADD600(Ctx_82B01CD0 *ctx, unsigned int idx);
extern void fn_82AF50F8(Inst_82B01CD0 *inst, Inst_82B01CD0 **vals, unsigned int *comps, unsigned int *mods);
extern unsigned char fn_82AF5160(Ctx_82B01CD0 *ctx, unsigned int aCount, Inst_82B01CD0 **aVals,
                                 unsigned int *aComps, unsigned int *aMods, unsigned int bCount,
                                 Inst_82B01CD0 **bVals, unsigned int *bComps, unsigned int *bMods,
                                 unsigned int *outMap, unsigned int *outMissing);
extern void fn_82AFA378(Ctx_82B01CD0 *ctx, Inst_82B01CD0 *inst);
extern void fn_82AFE520(Ctx_82B01CD0 *ctx, Inst_82B01CD0 *oldInst, Inst_82B01CD0 *newInst, unsigned int mask,
                        int a, int b);
extern void fn_82B0FC78(Ctx_82B01CD0 *ctx, Inst_82B01CD0 *inst);
extern void fn_82B161E8(Ctx_82B01CD0 *ctx, Inst_82B01CD0 *inst, Worklist_82B01CD0 *list);
extern Inst_82B01CD0 *fn_82B84350(Ctx_82B01CD0 *ctx, void *block, void *head, unsigned int count);
extern void fn_82B8AC10(Ctx_82B01CD0 *ctx, Inst_82B01CD0 *inst, Worklist_82B01CD0 *list, int flag);
extern unsigned char fn_82B8D2B8(Ctx_82B01CD0 *ctx, Inst_82B01CD0 *a, Inst_82B01CD0 *b, unsigned char f1,
                                 unsigned char f2);
extern void fn_82B8D3D0(Ctx_82B01CD0 *ctx, Inst_82B01CD0 *a, Inst_82B01CD0 *b, unsigned char f1,
                        unsigned char f2);
extern unsigned int _CountLeadingZeros(unsigned int);

static __forceinline void Push(Worklist_82B01CD0 *list, Inst_82B01CD0 *inst)
{
    Chunk_82B01CD0 *chunk;
    if (!(list->head & 1)) {
        chunk = (Chunk_82B01CD0 *)((list->tail & ~1u) - 4);
        if (chunk != 0 && chunk->count + 1 <= chunk->capacity)
            goto append;
    }
    chunk = fn_82AD6090(list, 1);
append:
    {
        Inst_82B01CD0 **slot = chunk->items + chunk->count++;
        *slot = inst;
    }
}

static __forceinline void SetColorId(Inst_82B01CD0 *inst, unsigned short id)
{
    *(unsigned short *)((char *)inst + 0x12) = id;
}

static __forceinline int Lt(unsigned int i, unsigned int n)
{
    if (i < n)
        return 1;
    return 0;
}

static __forceinline int NonZero(unsigned int x)
{
    if (x != 0)
        return 1;
    return 0;
}

static __forceinline unsigned char IsColored(Inst_82B01CD0 *inst)
{
    return (unsigned char)inst->flags.bits.colored;
}

unsigned char fn_82B01CD0(Ctx_82B01CD0 *ctx, Inst_82B01CD0 *a, Inst_82B01CD0 *b)
{
    unsigned int missing;
    unsigned int mapping;
    Inst_82B01CD0 *aVals[4];
    Inst_82B01CD0 *bVals[4];
    unsigned int aComps[4];
    unsigned int aMods[4];
    unsigned int bMods[4];
    unsigned int bComps[4];
    unsigned int aCount;
    unsigned int bCount;
    unsigned int map;
    unsigned int i;

    if (!fn_82B8D2B8(ctx, a, b, 1, 1))
        return 0;

    aCount = a->flags.bits.operandCount;
    bCount = b->flags.bits.operandCount;
    fn_82AF50F8(a, aVals, aComps, aMods);
    fn_82AF50F8(b, bVals, bComps, bMods);
    if (!fn_82AF5160(ctx, aCount, aVals, aComps, aMods, bCount, bVals, bComps, bMods, &mapping, &missing)) {
        return 0;
    }

    if (missing != 0) {
        unsigned int totalCount =
            (unsigned int)((((0x8da691691448ULL >> missing) >> missing) >> missing) & 7) + aCount;
        Inst_82B01CD0 *merged;
        unsigned int mask;
        unsigned int dstIdx;
        Use_82B01CD0 **dstSlot;

        if (totalCount > 4)
            return 0;

        if (IsColored(a) && IsColored(b)) {
            void *g1 = fn_82ADD600(ctx, fn_82ADD198(ctx, fn_82ADD120(a)));
            void *g2 = fn_82ADD600(ctx, fn_82ADD198(ctx, fn_82ADD120(b)));
            if (g1 != g2)
                return 0;
        }

        for (i = 0; Lt(i, a->flags.bits.operandCount); i++) {
            if (a->args[i]->value != aVals[i])
                return 0;
        }
        for (i = 0; Lt(i, b->flags.bits.operandCount); i++) {
            if (b->args[i]->value != bVals[i])
                return 0;
        }

        merged = fn_82B84350(ctx, a->block, 0, totalCount);
        {
            unsigned int *aLink = (unsigned int *)(((unsigned int)a & ~1u) + 0x24);
            unsigned int *mLink = (unsigned int *)(((unsigned int)merged & ~1u) + 0x24);
            mLink[0] = aLink[0];
            *(unsigned int *)(aLink[0] & ~1u) = (unsigned int)mLink - 0x24;
            mLink[1] = (unsigned int)aLink - 0x24;
            aLink[0] = (unsigned int)(mLink + 1);
        }

        if (IsColored(b) && !IsColored(a)) {
            merged->flags.raw |= 0x800000u;
            SetColorId(merged, fn_82ADD120(b));
            Push(ctx->list294, merged);
        }

        for (i = 0; Lt(i, a->flags.bits.operandCount); i++) {
            Use_82B01CD0 *u = a->args[i];
            merged->args[i] = fn_82AD1978(merged, u);
            if (IsColored(merged)) {
                Inst_82B01CD0 *val = u->value;
                if (!IsColored(val)) {
                    val->flags.raw |= 0x800000u;
                    SetColorId(val, fn_82ADD120(b));
                    val->word10 &= ~0x70000u;
                    Push(ctx->list294, val);
                }
            }
        }

        map = mapping;
        dstIdx = aCount;
        dstSlot = &merged->args[aCount - 1];
        for (mask = missing; NonZero(mask); mask -= (mask & ~(mask - 1))) {
            unsigned int lsb = mask & ~(mask - 1);
            unsigned int bit = 31 - _CountLeadingZeros(lsb);
            Use_82B01CD0 *u = fn_82AD1978(merged, b->args[bit]);
            Inst_82B01CD0 *val;
            unsigned int shift;

            *++dstSlot = u;
            shift = bit * 2;
            map = (map & ~(3u << shift)) | (dstIdx << shift);
            val = u->value;
            dstIdx++;

            for (i = 0; i < aCount; i++) {
                if (aVals[i] == val) {
                    Use_82B01CD0 *au = merged->args[i];
                    Inst_82B01CD0 *oldVal = au->value;
                    if (oldVal != val) {
                        Use_82B01CD0 **pp = &oldVal->users;
                        Use_82B01CD0 *cur;
                        for (cur = *pp; cur != au; cur = *pp) {
                            pp = &cur->nextUser;
                        }
                        *pp = au->nextUser;
                        au->nextUser = val->users;
                        val->users = au;
                        au->value = val;
                        au->flags = (au->flags & 0xffffe01fu) | ((aComps[i] & 0x1b) << 5) | 0x1c80u;
                        au->flags = (au->flags & ~0x1fu) | (aMods[i] & 0x1fu);
                        fn_82AFA378(ctx, oldVal);
                    }
                }
            }

            if (IsColored(a) && !IsColored(val)) {
                val->flags.raw |= 0x800000u;
                SetColorId(val, fn_82ADD120(a));
                val->word10 &= ~0x70000u;
                Push(ctx->list294, val);
            }
        }

        fn_82AFE520(ctx, a, merged, 0xe4, 1, 0);
        a = merged;
    } else {
        map = mapping;
    }

    fn_82B8D3D0(ctx, a, b, 1, 0);
    {
        Use_82B01CD0 **pp = &b->users;
        Use_82B01CD0 *u;
        while (NonZero((unsigned int)(u = *pp))) {
            if (u->user != 0) {
                Use_82B01CD0 **up = &u->value->users;
                Use_82B01CD0 *cur;
                unsigned int uf;
                unsigned int swiz;
                for (cur = *up; cur != u; cur = *up) {
                    up = &cur->nextUser;
                }
                *up = u->nextUser;
                u->nextUser = a->users;
                a->users = u;
                uf = u->flags;
                u->value = a;
                swiz = (((map >> ((uf >> 10) & 6)) & 3) << 6) | (((map >> ((uf >> 8) & 6)) & 3) << 4) |
                       (((map >> ((uf >> 6) & 6)) & 3) << 2) | ((map >> ((uf >> 4) & 6)) & 3);
                u->flags = (uf & 0xffffe01fu) | (swiz << 5);
            }
            if (*pp == u)
                pp = &u->nextUser;
        }
    }

    fn_82B8AC10(ctx, b, ctx->list28c, 1);
    if (missing != 0) {
        for (i = 0; Lt(i, a->flags.bits.operandCount); i++) {
            fn_82B161E8(ctx, a->args[i]->value, ctx->list294);
        }
        fn_82B0FC78(ctx, a);
        a->flags.raw |= 0x1000000u;
    }
    return 1;
}
