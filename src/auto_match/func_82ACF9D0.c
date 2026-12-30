typedef struct Inst_82ACF9D0 Inst_82ACF9D0;

typedef union FlagWord_82ACF9D0 {
    unsigned int raw;

    struct {
        unsigned int pad_hi : 1;
        unsigned int flag30 : 1;
        unsigned int pad_lo : 30;
    } bits;
} FlagWord_82ACF9D0;

typedef struct Edge_82ACF9D0 {
    FlagWord_82ACF9D0 f;
    struct Edge_82ACF9D0 *nextOut;
    struct Edge_82ACF9D0 *nextIn;
    Inst_82ACF9D0 *src;
    Inst_82ACF9D0 *dst;
} Edge_82ACF9D0;

typedef union Word8_82ACF9D0 {
    unsigned int raw;

    struct {
        unsigned int pad_hi : 5;
        unsigned int flag26 : 1;
        unsigned int pad_mid : 19;
        unsigned int flag6 : 1;
        unsigned int pad_lo : 6;
    } bits;
} Word8_82ACF9D0;

struct Inst_82ACF9D0 {
    Edge_82ACF9D0 *outEdges;
    Edge_82ACF9D0 *inEdges;
    Word8_82ACF9D0 w8;
    int m0c;

    union {
        unsigned int word10;

        struct {
            unsigned int pad10_hi : 7;
            unsigned int flag24 : 1;
            unsigned int pad10_lo : 24;
        } bits10;
    };

    unsigned int word14;
    char pad18[0xc];
    unsigned int prevLink;
    unsigned int nextLink;
};

typedef struct ListHead_82ACF9D0 {
    unsigned int tail;
    unsigned int head;
} ListHead_82ACF9D0;

typedef struct Block_82ACF9D0 {
    unsigned int prev;
    unsigned int next;
    int pad8[2];
    ListHead_82ACF9D0 listA;
    ListHead_82ACF9D0 listB;
    char pad20[0x24];
    unsigned int flags44;
} Block_82ACF9D0;

typedef struct State_82ACF9D0 {
    int pad0[4];
    unsigned int used;
} State_82ACF9D0;

typedef struct Ctx_82ACF9D0 {
    int pad0;
    unsigned int blocks;
    char pad8[0x310];
    unsigned int hardLimit;
    unsigned int softLimit;
} Ctx_82ACF9D0;

extern unsigned char lbl_820D7B2C[];
extern __declspec(noreturn) void fn_82AA66A8(Ctx_82ACF9D0 *ctx, int code, ...);
extern void fn_82AA65B0(Ctx_82ACF9D0 *ctx, int code, ...);
extern State_82ACF9D0 *fn_82ABE250(Ctx_82ACF9D0 *ctx, int size, int tag);
extern void fn_82ACC558(State_82ACF9D0 *state, Ctx_82ACF9D0 *ctx);
extern unsigned char fn_82ACDC28(Ctx_82ACF9D0 *ctx, Block_82ACF9D0 *block, State_82ACF9D0 *state);
extern unsigned char fn_82ABE2E0(Inst_82ACF9D0 *inst);
extern void fn_82B8AC10(Ctx_82ACF9D0 *ctx, Inst_82ACF9D0 *inst, int a, int b);
extern void fn_82AD20C0(Inst_82ACF9D0 *inst, Edge_82ACF9D0 *edge, Ctx_82ACF9D0 *ctx);
extern unsigned int fn_82ACFEF0(Ctx_82ACF9D0 *ctx, unsigned int mask, unsigned int usedMask,
                                Inst_82ACF9D0 *inst, Inst_82ACF9D0 *src, unsigned int *outVal);
extern void fn_82B81D80(Inst_82ACF9D0 *inst, unsigned int mask, unsigned int val);

static __forceinline Block_82ACF9D0 *FirstBlock_82ACF9D0(Ctx_82ACF9D0 *ctx)
{
    if (ctx->blocks & 1) {
        return 0;
    }
    return (Block_82ACF9D0 *)ctx->blocks;
}

static __forceinline Block_82ACF9D0 *NextBlock_82ACF9D0(Block_82ACF9D0 *b)
{
    unsigned int p = *(unsigned int *)(((unsigned int)b & ~1u) + 4);
    if (p & 1) {
        return 0;
    }
    return (Block_82ACF9D0 *)p;
}

static __forceinline Inst_82ACF9D0 *FirstInst_82ACF9D0(ListHead_82ACF9D0 *list)
{
    if (list->head & 1) {
        return 0;
    }
    return (Inst_82ACF9D0 *)list->head;
}

static __forceinline Inst_82ACF9D0 *NextInst_82ACF9D0(Inst_82ACF9D0 *inst)
{
    unsigned int p = *(unsigned int *)(((unsigned int)inst & ~1u) + 0x28);
    if (p & 1) {
        return 0;
    }
    return (Inst_82ACF9D0 *)p;
}

static __forceinline Inst_82ACF9D0 *PrevInst_82ACF9D0(Inst_82ACF9D0 *inst)
{
    unsigned int p = *(unsigned int *)(((unsigned int)inst & ~1u) + 0x24);
    if (p & 1) {
        return 0;
    }
    return (Inst_82ACF9D0 *)((p & ~1u) - 0x28);
}

static __forceinline Inst_82ACF9D0 *TailInst_82ACF9D0(ListHead_82ACF9D0 *list)
{
    if (list->head & 1) {
        return 0;
    }
    return (Inst_82ACF9D0 *)((list->tail & ~1u) - 0x28);
}

static __forceinline unsigned int SoftLimit_82ACF9D0(Ctx_82ACF9D0 *ctx)
{
    if (ctx->softLimit != 0) {
        return ctx->softLimit;
    }
    if (ctx->hardLimit != 0) {
        return ctx->hardLimit;
    }
    return 0x20;
}

static __forceinline unsigned int HardLimit_82ACF9D0(Ctx_82ACF9D0 *ctx)
{
    if (ctx->hardLimit != 0) {
        return ctx->hardLimit;
    }
    return 0x20;
}

static __forceinline int NotNullInst_82ACF9D0(Inst_82ACF9D0 *inst)
{
    if (inst != 0) {
        return 1;
    }
    return 0;
}

static __forceinline Inst_82ACF9D0 *ListHeadInst_82ACF9D0(unsigned int p)
{
    return (p & 1) ? 0 : (Inst_82ACF9D0 *)p;
}

static __forceinline int NotNullEdge_82ACF9D0(Edge_82ACF9D0 *e)
{
    if (e != 0) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char CheckInEdges_82ACF9D0(Inst_82ACF9D0 *inst)
{
    Edge_82ACF9D0 *e;
    for (e = inst->inEdges; NotNullEdge_82ACF9D0(e); e = e->nextIn) {
        if ((e->f.raw & 0x0e000000u) != 0) {
            break;
        }
    }
    return e != 0 && (unsigned char)e->f.bits.flag30 != 0;
}

void fn_82ACF9D0(Ctx_82ACF9D0 *ctx)
{
    Block_82ACF9D0 *b;

    for (b = FirstBlock_82ACF9D0(ctx); b != 0; b = NextBlock_82ACF9D0(b)) {
        ListHead_82ACF9D0 *curList;
        unsigned int head;
        Inst_82ACF9D0 *inst;
        if ((b->listA.head & 1) != 0) {
            curList = &b->listB;
            head = curList->head;
        } else {
            curList = &b->listA;
            head = curList->head;
        }
        inst = ListHeadInst_82ACF9D0(head);
        while (NotNullInst_82ACF9D0(inst)) {
        inst_body:
            inst->w8.raw &= ~0x04000000u;
            inst = NextInst_82ACF9D0(inst);
            if (inst == 0) {
                if (curList == &b->listB) {
                    break;
                }
                curList = &b->listB;
                inst = FirstInst_82ACF9D0(curList);
                if (inst != 0) {
                    goto inst_body;
                }
                break;
            }
        }
    }

    for (b = FirstBlock_82ACF9D0(ctx); b != 0; b = NextBlock_82ACF9D0(b)) {
        Inst_82ACF9D0 *inst;
        State_82ACF9D0 *state;
        unsigned int iter;
        unsigned int used;
        ListHead_82ACF9D0 *listB;
        Inst_82ACF9D0 *prev;

        if ((b->flags44 & 0x20000000u) == 0) {
            continue;
        }

        for (inst = FirstInst_82ACF9D0(&b->listA); inst != 0; inst = NextInst_82ACF9D0(inst)) {
            if ((inst->w8.raw & 0x1c000u) != 0) {
                if (!CheckInEdges_82ACF9D0(inst)) {
                    fn_82AA66A8(ctx, 0x12c0);
                }
            }
            if ((unsigned char)inst->bits10.flag24 == 0) {
                inst->word10 |= 0x01000000u;
                inst->word14 |= 0x1fffu;
            }
        }

        for (iter = 0; iter < 100; iter++) {
            unsigned int lim;
            state = fn_82ABE250(ctx, 0x14, 0x21);
            fn_82ACC558(state, ctx);
            if (!fn_82ACDC28(ctx, b, state)) {
                break;
            }
            used = state->used;
            lim = SoftLimit_82ACF9D0(ctx);
            if (used < lim) {
                break;
            }
            state = 0;
        }

        if (iter == 100) {
            if (ctx->hardLimit != 0) {
                fn_82AA66A8(ctx, 0xdbe);
            }
            fn_82AA66A8(ctx, 0xded);
        }

        used = state->used;
        if (used >= HardLimit_82ACF9D0(ctx)) {
            if (ctx->hardLimit != 0) {
                fn_82AA66A8(ctx, 0xdbe);
            }
            fn_82AA66A8(ctx, 0xded);
        }

        if (used >= SoftLimit_82ACF9D0(ctx)) {
            fn_82AA65B0(ctx, 0xe14, SoftLimit_82ACF9D0(ctx), used + 1);
        }

        listB = &b->listB;
        prev = 0;
        inst = TailInst_82ACF9D0(listB);
        while (inst != 0) {
            Word8_82ACF9D0 w8;
            w8.raw = inst->w8.raw & ~0x04000000u;
            inst->w8.raw = w8.raw;
            if (fn_82ABE2E0(inst)) {
                if ((unsigned char)w8.bits.flag6 == 0) {
                    fn_82AA66A8(ctx, 0x12c0);
                }
                fn_82B8AC10(ctx, inst, 0, 1);
            } else {
                unsigned int mask = inst->word14 >> 13;
                if ((mask & 0xf) != 0) {
                    unsigned int regMask = mask & 0xfff;
                    if ((w8.raw & 0x3f80) == 0x3700) {
                        unsigned int usedMask = 0;
                        Edge_82ACF9D0 **pp = &inst->outEdges;
                        Edge_82ACF9D0 *e;
                        while (NotNullEdge_82ACF9D0(e = *pp)) {
                            FlagWord_82ACF9D0 ef = e->f;
                            if ((ef.raw & 0x0e000000u) == 0) {
                                fn_82AD20C0(inst, e, ctx);
                            } else {
                                FlagWord_82ACF9D0 inv;
                                inv.raw = ~ef.raw;
                                if ((unsigned char)inv.bits.flag30 != 0) {
                                    Inst_82ACF9D0 *src = e->src;
                                    unsigned int outVal;
                                    unsigned int r = fn_82ACFEF0(ctx, regMask, usedMask, inst, src, &outVal);
                                    src->word14 &= 0xfe001fffu;
                                    fn_82B81D80(src, r, outVal);
                                    usedMask |= (r & 0xf);
                                }
                            }
                            if (*pp == e) {
                                pp = &e->nextOut;
                            }
                        }
                        pp = &inst->inEdges;
                        while (NotNullEdge_82ACF9D0(e = *pp)) {
                            if (e->dst != 0) {
                                unsigned char rm =
                                    ((e->f.raw & 0x40000000u) == 0 && (e->f.raw & 0x0e000000u) == 0);
                                if (rm) {
                                    fn_82AD20C0(e->dst, e, ctx);
                                }
                            }
                            if (*pp == e) {
                                pp = &e->nextIn;
                            }
                        }
                    }
                    inst->word14 &= 0xfe001fffu;
                    fn_82B81D80(inst, regMask, lbl_820D7B2C[(regMask & 0xf) - 1]);
                }
            }

            if (prev != 0) {
                if (inst == PrevInst_82ACF9D0(prev)) {
                    prev = inst;
                    inst = PrevInst_82ACF9D0(inst);
                } else {
                    inst = PrevInst_82ACF9D0(prev);
                }
            } else {
                if (inst == TailInst_82ACF9D0(listB)) {
                    prev = inst;
                    inst = PrevInst_82ACF9D0(inst);
                } else {
                    inst = TailInst_82ACF9D0(listB);
                }
            }
        }
    }
}
