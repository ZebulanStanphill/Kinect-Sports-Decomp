typedef struct Link_82B02370 {
    unsigned int prev; /* 0x00 (inst + 0x24) */
    unsigned int next; /* 0x04 (inst + 0x28) */
} Link_82B02370;

typedef struct Edge_82B02370 Edge_82B02370;
typedef struct Inst_82B02370 Inst_82B02370;

struct Edge_82B02370 {
    unsigned int bits; /* 0x00 */
    unsigned int pad04[2];
    Inst_82B02370 *inst; /* 0x0c */
};

struct Inst_82B02370 {
    unsigned int pad00[2];
    unsigned int flags; /* 0x08 */
    unsigned int pad0c[4];
    void *block; /* 0x1c */
    unsigned int pad20;
    Link_82B02370 link;    /* 0x24 */
    Edge_82B02370 *ops[4]; /* 0x2c */
};

typedef struct Ref_82B02370 {
    Inst_82B02370 *inst;
    unsigned int comp;
} Ref_82B02370;

typedef struct Mode_82B02370 {
    unsigned int flags;
    void *extra;
} Mode_82B02370;

typedef struct Term_82B02370 {
    Ref_82B02370 ref;
    Mode_82B02370 mode;
} Term_82B02370;

typedef struct TermList_82B02370 {
    Term_82B02370 items[8];
    unsigned int count; /* 0x80 */
} TermList_82B02370;

typedef struct CompStack_82B02370 {
    unsigned int items[4];
    unsigned int count; /* 0x10 */
} CompStack_82B02370;

typedef struct Builder_82B02370 {
    Inst_82B02370 *baseInst;  /* 0x00 */
    unsigned int baseMod;     /* 0x04 */
    void *extraVal;           /* 0x08 */
    CompStack_82B02370 comps; /* 0x0c */
    TermList_82B02370 terms;  /* 0x20 */
    Inst_82B02370 *target;    /* 0xa4 */
    unsigned char padA8[0x24];
    unsigned char isDot;    /* 0xcc */
    unsigned char hasExtra; /* 0xcd */
} Builder_82B02370;

extern __declspec(noreturn) void fn_82AA66A8(void *ctx, int code, ...);
extern Edge_82B02370 *fn_82AC9F80(void *ctx, void *val, int flag);
extern Edge_82B02370 *fn_82ACA920(void *ctx, Edge_82B02370 *edge, Inst_82B02370 *inst);
extern void fn_82AD1270(Edge_82B02370 *edge, unsigned int mod);
extern void *fn_82AD12C8(void *extra);
extern Edge_82B02370 *fn_82AD17B0(void *ctx, Inst_82B02370 *inst);
extern Edge_82B02370 *fn_82AD18C0(void *ctx, Inst_82B02370 *inst, int flag);
extern Edge_82B02370 *fn_82AD1918(void *ctx, Inst_82B02370 *inst, unsigned int comp, unsigned int flags);
extern Edge_82B02370 *fn_82AD1978(Inst_82B02370 *inst, Edge_82B02370 *edge);
extern void fn_82AD1B28(Inst_82B02370 *inst);
extern void fn_82AEFCD8(Inst_82B02370 *inst);
extern unsigned char fn_82AF5968(Term_82B02370 term);
extern void fn_82AF6E60(void *ctx, Inst_82B02370 *inst);
extern Inst_82B02370 *fn_82AF7710(void *ctx, int a, Inst_82B02370 *target, Edge_82B02370 *e1,
                                  Edge_82B02370 *e2);
extern Inst_82B02370 *fn_82AF7E20(void *ctx, int a, Inst_82B02370 *target, Edge_82B02370 *e1,
                                  Edge_82B02370 *e2);
extern Inst_82B02370 *fn_82AF7EE8(void *ctx, int a, Inst_82B02370 *target, Edge_82B02370 *e1,
                                  Edge_82B02370 *e2);
extern Inst_82B02370 *fn_82AF7FB0(void *ctx, int a, Inst_82B02370 *target, Edge_82B02370 *e1,
                                  Edge_82B02370 *e2, Edge_82B02370 *e3);
extern void fn_82AFA378(void *ctx, Inst_82B02370 *inst);
extern void fn_82AFE7E0(void *ctx, Inst_82B02370 *target, unsigned int comp, Inst_82B02370 *result);
extern Inst_82B02370 *fn_82B84350(void *ctx, void *block, Link_82B02370 *head);
extern Inst_82B02370 *fn_82B8A3A0(void *ctx, int count, float x, float y, float z, float w);

extern const float kOne_82B02370;

static __forceinline void PushTerm_82B02370(TermList_82B02370 *list, Term_82B02370 term)
{
    list->items[list->count] = term;
    list->count++;
}

static __forceinline Term_82B02370 PopTerm_82B02370(TermList_82B02370 *list)
{
    return list->items[--list->count];
}

static __forceinline unsigned int PopComp_82B02370(CompStack_82B02370 *s)
{
    return s->items[--s->count];
}

static __forceinline void PushComp_82B02370(CompStack_82B02370 *s, unsigned int v)
{
    s->items[s->count] = v;
    s->count++;
}

static __forceinline unsigned char CanApplyMod_82B02370(unsigned int m0, unsigned int m1)
{
    if ((m0 & 0x18) != 0 && (m1 & 0x18) != 0) {
        return 0;
    }
    if ((m0 & 2) != 0 && (m1 & 1) != 0) {
        return 0;
    }
    if ((m0 & 4) != 0 && (m1 & 1) != 0) {
        return 0;
    }
    return 1;
}

static __forceinline void ApplySwizzle_82B02370(Edge_82B02370 *edge, unsigned int compMap,
                                                unsigned int compCount)
{
    unsigned int sw = (edge->bits >> 5) & 0xff;
    unsigned int s0 = ((compMap >> 6) & 3) * 2;
    unsigned int s1 = ((compMap >> 4) & 3) * 2;
    unsigned int s2 = ((compMap >> 2) & 3) * 2;
    unsigned int s3 = (compMap & 3) * 2;
    unsigned int nsw = (((sw >> s0) & 3) << 2) | ((sw >> s1) & 3);
    nsw = (nsw << 2) | ((sw >> s2) & 3);
    nsw = (nsw << 2) | ((sw >> s3) & 3);
    edge->bits = (edge->bits & ~0x1fe0u) | (nsw << 5);
    edge->bits = (edge->bits & ~0x0e000000u) | ((compCount & 7) << 25);
}

Inst_82B02370 *fn_82B02370(void *ctx, Builder_82B02370 *b, unsigned int comp)
{
    Inst_82B02370 *target = b->target;
    unsigned int compCount;
    unsigned int compMap;
    Edge_82B02370 *edge0;
    Edge_82B02370 *edge1;
    Inst_82B02370 *res;

    if (b->hasExtra) {
        TermList_82B02370 saved = b->terms;
        unsigned int numSaved;
        unsigned int picked;
        unsigned int i;
        Inst_82B02370 *packInst;

        b->terms.count = 0;
        while (b->comps.count != 0) {
            Term_82B02370 t;
            t.ref.inst = b->baseInst;
            t.ref.comp = PopComp_82B02370(&b->comps);
            t.mode.flags = b->baseMod;
            t.mode.extra = 0;
            PushTerm_82B02370(&b->terms, t);
        }

        numSaved = saved.count;
        picked = 0;
        if (numSaved != 0) {
            Term_82B02370 *tp = &saved.items[numSaved - 1];
            i = numSaved;
            do {
                if (picked < 4 && fn_82AF5968(*tp)) {
                    picked++;
                } else {
                    PushTerm_82B02370(&b->terms, *tp);
                }
                tp--;
                i--;
            } while (i != 0);
        }

        packInst = fn_82B84350(ctx, target->block, 0);
        {
            Link_82B02370 *tLink = &((Inst_82B02370 *)((unsigned int)target & ~1u))->link;
            Link_82B02370 *pLink = &((Inst_82B02370 *)((unsigned int)packInst & ~1u))->link;
            pLink->prev = tLink->prev;
            *(unsigned int *)(tLink->prev & ~1u) = (unsigned int)pLink - 0x24;
            pLink->next = (unsigned int)tLink - 0x24;
            ((Inst_82B02370 *)((unsigned int)target & ~1u))->link.prev = (unsigned int)&pLink->next;
        }

        picked = 0;
        if (numSaved != 0) {
            Term_82B02370 *tp = &saved.items[numSaved - 1];
            Edge_82B02370 **op = packInst->ops;
            i = numSaved;
            do {
                Term_82B02370 t = *tp;
                if (picked < 4 && fn_82AF5968(*tp)) {
                    *op++ = fn_82AD1978(packInst, fn_82AD1918(ctx, t.ref.inst, t.ref.comp, t.mode.flags));
                    PushComp_82B02370(&b->comps, picked);
                    picked++;
                }
                tp--;
                i--;
            } while (i != 0);
        }
        b->baseInst = packInst;
        b->baseMod = 0;
        b->extraVal = 0;
    }

    compCount = b->comps.count;
    compMap = 0;
    while (b->comps.count != 0) {
        compMap = (compMap << 2) | PopComp_82B02370(&b->comps);
    }

    if (b->isDot) {
        edge0 = fn_82ACA920(ctx, b->baseInst->ops[0], b->baseInst->ops[0]->inst);
        ApplySwizzle_82B02370(edge0, compMap, compCount);
        edge1 = fn_82ACA920(ctx, b->baseInst->ops[1], b->baseInst->ops[1]->inst);
        ApplySwizzle_82B02370(edge1, compMap, compCount);
        {
            unsigned int m0 = edge0->bits & 0x1f;
            unsigned int m1 = b->baseMod;
            fn_82AD1270(CanApplyMod_82B02370(m0, m1) ? edge0 : edge1, m1);
        }
    } else {
        Inst_82B02370 *oneConst = fn_82B8A3A0(ctx, 1, kOne_82B02370, 0.0f, 0.0f, 0.0f);
        Inst_82B02370 *baseInst = b->baseInst;
        unsigned int mod = b->baseMod;
        Edge_82B02370 *e;

        e = fn_82AD17B0(ctx, baseInst);
        e->bits = (e->bits & ~0x0e000000u) | ((compCount & 7) << 25);
        fn_82AD1270(e, mod);
        e->bits = (e->bits & ~0x1fe0u) | ((compMap & 0xff) << 5);
        edge0 = e;

        e = fn_82AD17B0(ctx, oneConst);
        e->bits = (e->bits & ~0x0e000000u) | ((compCount & 7) << 25);
        fn_82AD1270(e, 0);
        e->bits &= ~0x1fe0u;
        edge1 = e;

        fn_82AEFCD8(oneConst);
        oneConst->flags |= 0x01000000u;
    }

    switch (compCount) {
    case 2: {
        Inst_82B02370 *zeroConst = fn_82B8A3A0(ctx, 1, 0.0f, 0.0f, 0.0f, 0.0f);
        Edge_82B02370 *ze = fn_82AD18C0(ctx, zeroConst, 0);
        res = fn_82AF7FB0(ctx, 0, target, edge0, edge1, ze);
        fn_82AEFCD8(zeroConst);
        zeroConst->flags |= 0x01000000u;
        break;
    }
    case 3:
        res = fn_82AF7EE8(ctx, 0, target, edge0, edge1);
        break;
    case 4:
        res = fn_82AF7E20(ctx, 0, target, edge0, edge1);
        break;
    default:
        fn_82AA66A8(ctx, 0x12c0);
    }

    if (b->extraVal != 0) {
        fn_82AD1978(res, fn_82AC9F80(ctx, b->extraVal, 0));
    }
    fn_82AF6E60(ctx, res);

    if (b->terms.count != 0) {
        do {
            Term_82B02370 t = PopTerm_82B02370(&b->terms);
            Edge_82B02370 *te = fn_82AD1918(ctx, t.ref.inst, t.ref.comp, t.mode.flags);
            Edge_82B02370 *re = fn_82AD18C0(ctx, res, 0);
            Inst_82B02370 *addInst;

            if ((res->flags & 0x3f80) == 0x80) {
                Edge_82B02370 *tmp = te;
                te = re;
                re = tmp;
            }
            addInst = fn_82AF7710(ctx, 0, target, te, re);
            if (t.mode.flags & 8) {
                fn_82AD1978(addInst, fn_82AC9F80(ctx, fn_82AD12C8(t.mode.extra), 0));
            }
            fn_82AD1B28(res);
            res->flags |= 0x01000000u;
            fn_82AFA378(ctx, res);
            res = addInst;
        } while (b->terms.count != 0);
    }

    if (target->flags & 1) {
        res->flags |= 1;
    }
    fn_82AFE7E0(ctx, target, comp, res);
    return res;
}
