typedef struct Inst_82B27568 Inst_82B27568;

typedef struct Use_82B27568 {
    unsigned int pad28 : 4;
    unsigned int count : 3;
    unsigned int pad13 : 12;
    unsigned int swizzle : 8;
    unsigned int flags : 5;
    int unk4;
    struct Use_82B27568 *next;
    Inst_82B27568 *def; /* 0x0c */
} Use_82B27568;

struct Inst_82B27568 {
    int unk0;
    int unk4;
    unsigned int flags; /* 0x08 */
    unsigned short unkC;
    unsigned short types; /* 0x0e */
    char pad10[0x1c];
    Use_82B27568 *op0; /* 0x2c */
    Use_82B27568 *op1; /* 0x30 */
};

typedef struct Term_82B27568 {
    Inst_82B27568 *inst;
    unsigned int comp;
    unsigned int mod;
} Term_82B27568;

typedef struct TermChunk_82B27568 {
    unsigned int prev;
    unsigned int next;
    unsigned int count;
    unsigned int capacity;
    Term_82B27568 items[2];
} TermChunk_82B27568;

typedef struct TermList_82B27568 {
    unsigned int head;
    unsigned int tail;
} TermList_82B27568;

typedef struct OuterChunk_82B27568 {
    unsigned int prev;
    unsigned int next;
    unsigned int count;
    unsigned int capacity;
    TermList_82B27568 *items[1];
} OuterChunk_82B27568;

typedef struct OuterList_82B27568 {
    unsigned int head;
    unsigned int tail;
} OuterList_82B27568;

typedef struct Iter_82B27568 {
    OuterList_82B27568 *owner;
    OuterChunk_82B27568 *chunk;
    unsigned int index;
} Iter_82B27568;

typedef struct Pool_82B27568 {
    int count;
    void *head;
} Pool_82B27568;

typedef struct Ctx_82B27568 {
    char pad0[0x28c];
    unsigned int unk28c; /* 0x28c */
    char pad290[0x3cc - 0x290];
    Pool_82B27568 pool; /* 0x3cc */
} Ctx_82B27568;

extern TermList_82B27568 **fn_82ACB180(Iter_82B27568 *it);
extern void fn_82ACB930(OuterList_82B27568 *list, TermList_82B27568 *item);
extern unsigned int fn_82AF49A8(unsigned int a, unsigned int b);
extern double fn_82B16720(double v);
extern int fn_82B16ED0(Inst_82B27568 *inst, unsigned int comp);
extern Inst_82B27568 *fn_82B1AA48(Ctx_82B27568 *ctx, int a, void *p3, unsigned int val);
extern Inst_82B27568 *fn_82B1AAE8(Ctx_82B27568 *ctx, int a, void *p3, unsigned int val);
extern void fn_82B207C8(TermList_82B27568 *list);
extern unsigned char fn_82B20868(TermList_82B27568 *list);
extern unsigned char fn_82B208B8(TermList_82B27568 *list);
extern unsigned char fn_82B22FE0(Ctx_82B27568 *ctx, TermList_82B27568 *list);
extern unsigned char fn_82B23E40(Ctx_82B27568 *ctx, TermList_82B27568 *a, TermList_82B27568 *b);
extern unsigned char fn_82B24030(Ctx_82B27568 *ctx, TermList_82B27568 *a, TermList_82B27568 *b, int flag);
extern TermList_82B27568 *fn_82B24A40(Ctx_82B27568 *ctx, Use_82B27568 *use, unsigned int comp, void *p3);
extern void fn_82B25038(Ctx_82B27568 *ctx, TermList_82B27568 *list);
extern void fn_82B27340(Ctx_82B27568 *ctx, void *p3, TermList_82B27568 *list, int a, unsigned int *out,
                        unsigned int flags);
extern double fn_82B80EF8(Inst_82B27568 *inst, unsigned int comp, unsigned int mod);
extern Inst_82B27568 *fn_82B8A3E8(Ctx_82B27568 *ctx, double val, int type);

static __forceinline void InitIter_82B27568(Iter_82B27568 *it, OuterList_82B27568 *list)
{
    it->owner = list;
    it->chunk = (list->tail & 1) ? 0 : (OuterChunk_82B27568 *)list->tail;
    it->index = 0;
}

static __forceinline unsigned char Done_82B27568(Iter_82B27568 *it)
{
    if (it->chunk == 0 || it->index == it->chunk->count) {
        return 1;
    }
    return 0;
}

static __forceinline TermChunk_82B27568 *FirstTermChunk_82B27568(TermList_82B27568 *list)
{
    if (list->tail & 1) {
        return 0;
    }
    return (TermChunk_82B27568 *)list->tail;
}

static __forceinline void PoolPush_82B27568(Pool_82B27568 *pool, TermList_82B27568 *list)
{
    list->head = (unsigned int)pool->head;
    pool->head = list;
}

static __forceinline void FreeTermList_82B27568(Ctx_82B27568 *ctx, TermList_82B27568 *list)
{
    fn_82B207C8(list);
    PoolPush_82B27568(&ctx->pool, list);
}

unsigned char fn_82B27568(Ctx_82B27568 *ctx, OuterList_82B27568 *outer, void *p3)
{
    unsigned char changed = 0;

    for (;;) {
        Iter_82B27568 it1;
        InitIter_82B27568(&it1, outer);
        while (!Done_82B27568(&it1)) {
            TermList_82B27568 *item1 = *fn_82ACB180(&it1);
            unsigned char isConst1;
            Iter_82B27568 it3;

            fn_82B25038(ctx, item1);
            if (fn_82B20868(item1)) {
                Term_82B27568 *t1 = &FirstTermChunk_82B27568(item1)->items[0];
                if (t1->mod == 4 && (t1->inst->flags & 0x3f80) == 0x480) {
                    TermList_82B27568 *sub = fn_82B24A40(ctx, t1->inst->op0, t1->comp, p3);
                    Iter_82B27568 it2;

                    fn_82B25038(ctx, sub);
                    InitIter_82B27568(&it2, outer);
                    while (!Done_82B27568(&it2)) {
                        TermList_82B27568 *item2 = *fn_82ACB180(&it2);
                        if (item2 != item1) {
                            fn_82B25038(ctx, item2);
                            if (fn_82B24030(ctx, item2, sub, 0)) {
                                unsigned int outVal;
                                Inst_82B27568 *newInst;
                                fn_82B27340(ctx, p3, item2, 0, &outVal, ctx->unk28c);
                                newInst = fn_82B1AAE8(ctx, 0, p3, outVal);
                                fn_82ACB930(outer, item2);
                                FreeTermList_82B27568(ctx, item2);
                                t1->inst = newInst;
                                t1->mod = 0;
                                t1->comp = 0;
                                FreeTermList_82B27568(ctx, sub);
                                changed = 1;
                                goto restart;
                            }
                        }
                    }
                    FreeTermList_82B27568(ctx, sub);
                }
            }

            if (fn_82B20868(item1)) {
                Term_82B27568 *t1 = &FirstTermChunk_82B27568(item1)->items[0];
                if (t1->mod == 0 && (t1->inst->flags & 0x3f80) == 0x580) {
                    TermList_82B27568 *sub = fn_82B24A40(ctx, t1->inst->op0, t1->comp, p3);
                    Iter_82B27568 it2;

                    fn_82B25038(ctx, sub);
                    InitIter_82B27568(&it2, outer);
                    while (!Done_82B27568(&it2)) {
                        TermList_82B27568 *item2 = *fn_82ACB180(&it2);
                        if (item2 != item1 && fn_82B208B8(item2)) {
                            Term_82B27568 *a = &FirstTermChunk_82B27568(item2)->items[0];
                            Term_82B27568 *b = &FirstTermChunk_82B27568(item2)->items[1];
                            Inst_82B27568 *instA;
                            if (a->mod == 0 && (instA = a->inst, (instA->flags & 0x3f80) == 0x300)) {
                                Use_82B27568 *uA = instA->op1;
                                unsigned int typeA =
                                    (uA->def->types >> (((uA->swizzle >> (a->comp * 2)) & 3) * 4)) & 0xf;
                                Inst_82B27568 *instB;
                                if ((fn_82AF49A8(typeA, uA->flags) & 3) == 3 && b->mod == 0 &&
                                    (instB = b->inst, (instB->flags & 0x3f80) == 0x300)) {
                                    Use_82B27568 *uB = instB->op1;
                                    unsigned int bShift = b->comp * 2;
                                    unsigned int typeB =
                                        (uB->def->types >> (((uB->swizzle >> bShift) & 3) * 4)) & 0xf;
                                    if ((fn_82AF49A8(typeB, uB->flags) & 3) == 3) {
                                        Use_82B27568 *opB = instB->op0;
                                        Use_82B27568 *opA = instA->op0;
                                        if (opB->flags == 0 && (opB->def->flags & 0x3f80) == 0x480) {
                                            TermList_82B27568 *tmp = fn_82B24A40(
                                                ctx, opB->def->op0, (opB->swizzle >> bShift) & 3, p3);
                                            if (fn_82B24030(ctx, sub, tmp, 0)) {
                                                Term_82B27568 *sw = a;
                                                a = b;
                                                b = sw;
                                                opA = opB;
                                            }
                                            FreeTermList_82B27568(ctx, tmp);
                                        }
                                        if (opA->flags == 0 && (opA->def->flags & 0x3f80) == 0x480) {
                                            TermList_82B27568 *tmp = fn_82B24A40(
                                                ctx, opA->def->op0, (opA->swizzle >> (a->comp * 2)) & 3, p3);
                                            if (fn_82B24030(ctx, sub, tmp, 0)) {
                                                TermList_82B27568 *subB =
                                                    fn_82B24A40(ctx, b->inst->op0, b->comp, p3);
                                                if (fn_82B23E40(ctx, sub, subB)) {
                                                    unsigned int outVal;
                                                    Inst_82B27568 *newInst;
                                                    fn_82B27340(ctx, p3, sub, 0, &outVal, ctx->unk28c);
                                                    newInst = fn_82B1AA48(ctx, 0, p3, outVal);
                                                    fn_82ACB930(outer, item2);
                                                    FreeTermList_82B27568(ctx, item2);
                                                    t1->inst = newInst;
                                                    t1->mod = 0;
                                                    t1->comp = 0;
                                                    FreeTermList_82B27568(ctx, sub);
                                                    FreeTermList_82B27568(ctx, tmp);
                                                    FreeTermList_82B27568(ctx, subB);
                                                    changed = 1;
                                                    goto restart;
                                                }
                                                FreeTermList_82B27568(ctx, subB);
                                            }
                                            FreeTermList_82B27568(ctx, tmp);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    FreeTermList_82B27568(ctx, sub);
                }
            }

            isConst1 = fn_82B22FE0(ctx, item1);
            InitIter_82B27568(&it3, outer);
            while (!Done_82B27568(&it3)) {
                TermList_82B27568 *item2 = *fn_82ACB180(&it3);
                if (item2 == item1) {
                    break;
                }
                if (fn_82B23E40(ctx, item1, item2)) {
                    fn_82ACB930(outer, item1);
                    fn_82ACB930(outer, item2);
                    fn_82B207C8(item1);
                    fn_82B207C8(item2);
                    PoolPush_82B27568(&ctx->pool, item1);
                    PoolPush_82B27568(&ctx->pool, item2);
                    changed = 1;
                    goto restart;
                }
                if (isConst1 && fn_82B22FE0(ctx, item2)) {
                    Term_82B27568 *t1 = &FirstTermChunk_82B27568(item1)->items[0];
                    Term_82B27568 *t2 = &FirstTermChunk_82B27568(item2)->items[0];
                    double v1 = fn_82B80EF8(t1->inst, t1->comp, t1->mod);
                    double v2 = fn_82B80EF8(t2->inst, t2->comp, t2->mod);
                    int k1 = fn_82B16ED0(t1->inst, t1->comp);
                    int k2 = fn_82B16ED0(t2->inst, t2->comp);
                    if (k1 == k2) {
                        int type = (k1 != 0 && k2 != 0) ? k1 : 0;
                        t1->inst = fn_82B8A3E8(ctx, fn_82B16720(v2 + v1), type);
                        t1->comp = 0;
                        t1->mod = 0;
                        fn_82ACB930(outer, item2);
                        changed = 1;
                        goto restart;
                    }
                }
            }
        }
        return changed;
    restart:;
    }
}
