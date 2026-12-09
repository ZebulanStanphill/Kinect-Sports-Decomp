typedef struct Block_82B29200 Block_82B29200;

typedef struct Edge_82B29200 {
    Block_82B29200 *to;
    Block_82B29200 *from;
    struct Edge_82B29200 *nextSucc;
    struct Edge_82B29200 *nextPred;
} Edge_82B29200;

typedef struct Instr_82B29200 {
    char pad00[8];
    unsigned int flags;
} Instr_82B29200;

typedef struct BlockFlags_82B29200 {
    unsigned pad0 : 9;
    unsigned replaced : 1;
    unsigned keep : 1;
    unsigned pad11 : 1;
    unsigned pinned : 1;
    unsigned pad13 : 19;
} BlockFlags_82B29200;

struct Block_82B29200 {
    unsigned int prev;
    unsigned int next;
    Edge_82B29200 *preds;
    Edge_82B29200 *succs;
    char pad10[4];
    unsigned int live14;
    char pad18[4];
    unsigned int live1C;
    char pad20[4];
    unsigned int live24;
    char pad28[8];
    BlockFlags_82B29200 flags;
    char pad34[0x1c];
    Block_82B29200 *replacement;
};

typedef struct Ctx_82B29200 {
    char pad00[4];
    unsigned int blocks;
} Ctx_82B29200;

extern __declspec(noreturn) void fn_82AA66A8(Ctx_82B29200 *ctx, int code, ...);
extern int fn_82ABDD90(Ctx_82B29200 *ctx, unsigned int op, unsigned int a, unsigned int b);
extern Instr_82B29200 *fn_82AD2020(Ctx_82B29200 *ctx, Block_82B29200 *block);
extern unsigned char fn_82B25E80(Ctx_82B29200 *ctx, Block_82B29200 *a, Block_82B29200 *b, int flag);
extern void fn_82B8AE98(Ctx_82B29200 *ctx, Instr_82B29200 *instr);
extern void fn_82B8F170(Block_82B29200 *block, Edge_82B29200 *edge, Block_82B29200 *to);
extern void fn_82B8F1B0(Block_82B29200 *block, Block_82B29200 *to, Ctx_82B29200 *ctx);

static unsigned char HasManySuccs(Edge_82B29200 *e)
{
    return e != 0 && e->nextSucc != 0;
}

static unsigned char HasManyPreds(Edge_82B29200 *e)
{
    return e != 0 && e->nextPred != 0;
}

static Block_82B29200 **TargetSlot(Ctx_82B29200 *ctx, Instr_82B29200 *instr)
{
    unsigned int flags = instr->flags;

    return (Block_82B29200 **)(fn_82ABDD90(ctx, flags >> 7 & 0x7f, flags >> 19 & 7, flags >> 14 & 7) +
                               (char *)instr - 0x10);
}

static void Retarget(Ctx_82B29200 *ctx, Instr_82B29200 *instr, Block_82B29200 *from, Block_82B29200 *to)
{
    Block_82B29200 **slot = TargetSlot(ctx, instr);

    if (*slot == from) {
        *slot = to;
    }
}

static int NotNull(void *p)
{
    if (p) {
        return 1;
    }
    return 0;
}

static unsigned char HasSuccTo(Block_82B29200 *block, Block_82B29200 *to)
{
    Edge_82B29200 *s;

    for (s = block->succs; NotNull(s); s = s->nextSucc) {
        if (to == s->to) {
            return 1;
        }
    }
    return 0;
}

static __forceinline Block_82B29200 *FirstListed(Ctx_82B29200 *ctx)
{
    if (ctx->blocks & 1) {
        return 0;
    }
    return (Block_82B29200 *)ctx->blocks;
}

static __forceinline Block_82B29200 *NextListed(Block_82B29200 *block)
{
    Block_82B29200 *node = (Block_82B29200 *)((unsigned int)block & ~1u);
    unsigned int next = node->next;

    if (next & 1) {
        return 0;
    }
    return (Block_82B29200 *)next;
}

static Block_82B29200 *FirstBlock(Ctx_82B29200 *ctx)
{
    return (Block_82B29200 *)((ctx->blocks & 1) == 0 ? ctx->blocks : 0);
}

unsigned char fn_82B29200(Ctx_82B29200 *ctx, Block_82B29200 *block)
{
    unsigned char changed = 0;
    unsigned char progress;

    do {
        Edge_82B29200 *edge = block->preds;

        progress = 0;
        if (!HasManyPreds(edge) && edge != 0) {
            Block_82B29200 *pred = edge->from;
            if (pred != 0 && !HasManySuccs(pred->succs) && fn_82B25E80(ctx, pred, block, 1)) {
                block = pred;
                progress = 1;
            }
        }
        edge = block->succs;
        if (!HasManySuccs(edge) && edge != 0) {
            Block_82B29200 *succ = edge->to;
            if (succ != 0 && !HasManyPreds(succ->preds) && fn_82B25E80(ctx, block, succ, 1)) {
                progress = 1;
            }
        }
        if (block != FirstBlock(ctx)) {
            BlockFlags_82B29200 *flags = &block->flags;
            if (!(unsigned char)flags->pinned && (block->live14 & 1) && (block->live1C & 1) &&
                (block->live24 & 1)) {
                Block_82B29200 *target;
                edge = block->succs;
                if (HasManySuccs(edge)) {
                    fn_82AA66A8(ctx, 0x12c0);
                }
                if (edge == 0) {
                    target = 0;
                } else {
                    target = edge->to;
                }
                if (target != block) {
                    if (target != 0) {
                        Edge_82B29200 **link;
                        Edge_82B29200 *pe;
                        Block_82B29200 *b;

                        if ((unsigned char)flags->keep && (unsigned char)target->flags.keep) {
                            goto next;
                        }
                        pe = block->preds;
                        link = &block->preds;
                        while (NotNull(pe)) {
                            Block_82B29200 *pred = pe->from;
                            unsigned char found;
                            Instr_82B29200 *instr;

                            found = HasSuccTo(pred, target);
                            if (found) {
                                fn_82B8F1B0(pred, block, ctx);
                            } else {
                                fn_82B8F170(pred, pe, target);
                            }
                            instr = fn_82AD2020(ctx, pred);
                            if (instr != 0) {
                                Retarget(ctx, instr, block, target);
                                if (found) {
                                    unsigned int op = instr->flags >> 7 & 0x7f;
                                    if (op == 0x57) {
                                        fn_82AA66A8(ctx, 0xdac, "convert conditional call to unconditional");
                                    }
                                    if (op == 0x5a) {
                                        fn_82B8AE98(ctx, instr);
                                    }
                                }
                            }
                            if (*link == pe) {
                                link = &pe->nextPred;
                            }
                            pe = *link;
                        }
                        for (b = FirstListed(ctx); b != 0; b = NextListed(b)) {
                            if (!HasManySuccs(b->succs)) {
                                Instr_82B29200 *instr = fn_82AD2020(ctx, b);
                                if (instr != 0) {
                                    Retarget(ctx, instr, block, target);
                                }
                            }
                        }
                        fn_82B8F1B0(block, target, ctx);
                    }
                    if ((unsigned char)flags->keep) {
                        target->flags.keep = 1;
                    }
                    {
                        Block_82B29200 *node = (Block_82B29200 *)((unsigned int)block & ~1);
                        *(unsigned int *)(node->next & ~1) = node->prev;
                        *(unsigned int *)(node->prev & ~1) = node->next;
                    }
                    progress = 1;
                    block->replacement = target;
                    block->flags.replaced = 1;
                    block = target;
                }
            }
        }
    next:
        changed = changed | progress;
    } while (progress && block != 0);
    return changed;
}
