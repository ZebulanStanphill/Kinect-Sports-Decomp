typedef struct Inst_82AD84B0 Inst_82AD84B0;
typedef struct Block_82AD84B0 Block_82AD84B0;
typedef struct Use_82AD84B0 Use_82AD84B0;
typedef struct Def_82AD84B0 Def_82AD84B0;
typedef struct Edge_82AD84B0 Edge_82AD84B0;
typedef struct BitSet_82AD84B0 BitSet_82AD84B0;
typedef struct ListHead_82AD84B0 ListHead_82AD84B0;
typedef struct StackChunk_82AD84B0 StackChunk_82AD84B0;
typedef struct Context_82AD84B0 Context_82AD84B0;

typedef struct ExtraInfo_82AD84B0 {
    unsigned int pad0;
    unsigned int flags; /* 0x04 */
    unsigned int tag;   /* 0x08 */
} ExtraInfo_82AD84B0;

struct ListHead_82AD84B0 {
    unsigned int tail;  /* 0x00 */
    unsigned int first; /* 0x04 */
};

struct StackChunk_82AD84B0 {
    unsigned int prev;       /* 0x00 */
    unsigned int next;       /* 0x04 */
    unsigned int count;      /* 0x08 */
    unsigned int cap;        /* 0x0c */
    Inst_82AD84B0 *items[1]; /* 0x10 */
};

struct Use_82AD84B0 {
    unsigned int b31 : 1;
    unsigned int flag30 : 1;
    unsigned int mode : 2;
    unsigned int kind : 3;
    unsigned int rest : 25;
    Use_82AD84B0 *next; /* 0x04 */
    int unk08;
    Inst_82AD84B0 *inst; /* 0x0c */
};

struct Def_82AD84B0 {
    unsigned int b31 : 1;
    unsigned int flag30 : 1;
    unsigned int mode : 2;
    unsigned int kind : 3;
    unsigned int rest : 25;
    int unk04;
    Def_82AD84B0 *next; /* 0x08 */
    int unk0c;
    Inst_82AD84B0 *inst; /* 0x10 */
};

struct Inst_82AD84B0 {
    Use_82AD84B0 *uses; /* 0x00 */
    Def_82AD84B0 *defs; /* 0x04 */

    union {
        unsigned int word;

        struct {
            unsigned int unk29 : 3;
            unsigned int mark28 : 1;
            unsigned int mark27 : 1;
            unsigned int unk22 : 5;
            unsigned int subop : 3;
            unsigned int unk17 : 2;
            unsigned int count : 3;
            unsigned int opcode : 7;
            unsigned int unk0 : 7;
        } f;
    } flags; /* 0x08 */

    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    Block_82AD84B0 *block; /* 0x1c */
    int unk20;
    unsigned int prev; /* 0x24 */
    unsigned int next; /* 0x28 */
};

struct Edge_82AD84B0 {
    int unk00;
    Block_82AD84B0 *block; /* 0x04 */
    int unk08;
    Edge_82AD84B0 *next; /* 0x0c */
};

struct BitSet_82AD84B0 {
    union {
        unsigned int word;

        struct {
            unsigned int unk20 : 12;
            unsigned int flag19 : 1;
            unsigned int size : 19;
        } f;
    } header; /* 0x00 */

    unsigned int bits[1]; /* 0x04 */
};

struct Block_82AD84B0 {
    unsigned int prev;    /* 0x00 */
    unsigned int next;    /* 0x04 */
    Edge_82AD84B0 *preds; /* 0x08 */
    int unk0c;
    ListHead_82AD84B0 list10; /* 0x10 */
    ListHead_82AD84B0 list18; /* 0x18 */
    ListHead_82AD84B0 list20; /* 0x20 */
    BitSet_82AD84B0 *dom;     /* 0x28 */
    int unk2c;
    unsigned int unk30_hi : 13; /* 0x30 */
    unsigned int id : 19;
    Block_82AD84B0 *idom; /* 0x34 */
    int unk38;
    int unk3c;
    Block_82AD84B0 *pdom; /* 0x40 */
};

struct Context_82AD84B0 {
    unsigned int blockTail;  /* 0x00 */
    unsigned int blockFirst; /* 0x04 */
    char pad08[0x20];
    unsigned int flags28; /* 0x28 */
    unsigned int flags2c; /* 0x2c */
    char pad30[0x39c];
    void *freeLists[2]; /* 0x3cc */
};

extern void fn_82AA6648(ListHead_82AD84B0 *ws, StackChunk_82AD84B0 *chunk, unsigned int size);
extern __declspec(noreturn) void fn_82AA66A8(Context_82AD84B0 *ctx, int err);
extern char *fn_82ABDD90(Context_82AD84B0 *ctx, unsigned int op, unsigned int subop, unsigned int count);
extern int fn_82ABE0E8(Inst_82AD84B0 *inst, Context_82AD84B0 *ctx);
extern ListHead_82AD84B0 *fn_82ABE250(Context_82AD84B0 *ctx, unsigned int size, int kind);
extern void fn_82AD7788(Context_82AD84B0 *ctx, Inst_82AD84B0 *inst, ListHead_82AD84B0 *ws);
extern void fn_82AD7878(Context_82AD84B0 *ctx, Block_82AD84B0 *blk, Block_82AD84B0 *target,
                        ListHead_82AD84B0 *ws);
extern void fn_82AD7A50(Context_82AD84B0 *ctx, Block_82AD84B0 *blk, ListHead_82AD84B0 *ws);
extern void fn_82AD7B20(Context_82AD84B0 *ctx, Block_82AD84B0 *lca, Block_82AD84B0 *blk,
                        ListHead_82AD84B0 *ws);
extern unsigned char fn_82B189C0(Context_82AD84B0 *ctx, Block_82AD84B0 *blk);
extern Block_82AD84B0 *fn_82B8F398(Block_82AD84B0 *a, Block_82AD84B0 *b);

static __forceinline int NotNull_82AD84B0(void *p)
{
    if (p) {
        return 1;
    }
    return 0;
}

static __forceinline Block_82AD84B0 *FirstBlockUntag_82AD84B0(Context_82AD84B0 *ctx)
{
    unsigned int p = ctx->blockFirst;
    return (p & 1) ? (Block_82AD84B0 *)0 : (Block_82AD84B0 *)p;
}

static __forceinline Block_82AD84B0 *FirstBlock_82AD84B0(Context_82AD84B0 *ctx)
{
    if (ctx->blockFirst & 1) {
        return 0;
    }
    return (Block_82AD84B0 *)ctx->blockFirst;
}

static __forceinline Block_82AD84B0 *NextBlock_82AD84B0(Block_82AD84B0 *blk)
{
    unsigned int next = ((Block_82AD84B0 *)((unsigned int)blk & ~1u))->next;
    if (next & 1) {
        return 0;
    }
    return (Block_82AD84B0 *)next;
}

static __forceinline Inst_82AD84B0 *FirstInst_82AD84B0(ListHead_82AD84B0 *lh)
{
    if (lh->first & 1) {
        return 0;
    }
    return (Inst_82AD84B0 *)lh->first;
}

static __forceinline Inst_82AD84B0 *NextInst_82AD84B0(Inst_82AD84B0 *inst)
{
    unsigned int next = ((Inst_82AD84B0 *)((unsigned int)inst & ~1u))->next;
    if (next & 1) {
        return 0;
    }
    return (Inst_82AD84B0 *)next;
}

static __forceinline Inst_82AD84B0 *LastInst_82AD84B0(ListHead_82AD84B0 *lh)
{
    if (lh->first & 1) {
        return 0;
    }
    return (Inst_82AD84B0 *)((lh->tail & ~1u) - 0x28);
}

static __forceinline Inst_82AD84B0 *PrevInst_82AD84B0(Inst_82AD84B0 *inst)
{
    unsigned int prev = ((Inst_82AD84B0 *)((unsigned int)inst & ~1u))->prev;
    if (prev & 1) {
        return 0;
    }
    return (Inst_82AD84B0 *)((prev & ~1u) - 0x28);
}

static __forceinline unsigned char IsBranchOp_82AD84B0(unsigned int op)
{
    if (op == 0x56 || op == 0x57 || op == 0x59 || op == 0x5a || op == 0x54 || op == 0x55) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char IsDefActive_82AD84B0(Def_82AD84B0 *d)
{
    return d->flag30 || d->kind != 0;
}

static __forceinline unsigned char HasMultiplePreds_82AD84B0(Block_82AD84B0 *blk)
{
    return blk->preds != 0 && blk->preds->next != 0;
}

static __forceinline int IsBitSet0_82AD84B0(BitSet_82AD84B0 *bs, unsigned int id)
{
    return (bs->bits[id >> 5] & (1u << (id & 31))) != 0;
}

static __forceinline int IsBitSet1_82AD84B0(BitSet_82AD84B0 *bs, unsigned int id)
{
    unsigned int bytes = ((bs->header.f.size + 31) >> 3) & ~3u;
    return IsBitSet0_82AD84B0((BitSet_82AD84B0 *)((char *)bs + bytes), id);
}

void fn_82AD84B0(Context_82AD84B0 *ctx)
{
    ListHead_82AD84B0 *ws;
    Inst_82AD84B0 *inst;
    Block_82AD84B0 *blk;
    Def_82AD84B0 *d;
    unsigned char changed;

    ws = fn_82ABE250(ctx, 8, 0x26);
    ws->first = (unsigned int)ws | 1;
    ws->tail = (unsigned int)&ws->first | 1;

    for (inst = FirstInst_82AD84B0(&FirstBlockUntag_82AD84B0(ctx)->list10); inst != 0;
         inst = NextInst_82AD84B0(inst)) {
        if (inst->flags.f.opcode == 0x71) {
            inst->flags.word |= 0x8000000;
            for (d = inst->defs; NotNull_82AD84B0(d); d = d->next) {
                Inst_82AD84B0 *di = d->inst;
                if (di != 0 && IsDefActive_82AD84B0(d) && !(unsigned char)di->flags.f.mark27) {
                    fn_82AD7788(ctx, di, ws);
                }
            }
        }
    }

    if (ctx->flags28 & 4) {
        for (blk = FirstBlock_82AD84B0(ctx); blk != 0; blk = NextBlock_82AD84B0(blk)) {
            Inst_82AD84B0 *last = LastInst_82AD84B0(&blk->list20);
            if (last != 0) {
                if (IsBranchOp_82AD84B0(last->flags.f.opcode) && !(unsigned char)last->flags.f.mark27) {
                    int val = fn_82ABE0E8(last, ctx);
                    if (val == 3 || val == 4) {
                        fn_82AD7788(ctx, last, ws);
                    }
                }
            }
        }
    }

    do {
        while (FirstInst_82AD84B0(ws) != 0) {
            StackChunk_82AD84B0 *chunk = (StackChunk_82AD84B0 *)((ws->tail & ~1u) - 4);
            inst = chunk->items[chunk->count - 1];
            chunk->count--;
            if (chunk->count == 0) {
                StackChunk_82AD84B0 *node = (StackChunk_82AD84B0 *)((unsigned int)chunk & ~1u);
                *(unsigned int *)(node->next & ~1u) = node->prev;
                *(unsigned int *)(node->prev & ~1u) = node->next;
                fn_82AA6648(ws, chunk, (chunk->cap + 4) * 4);
            }

            blk = inst->block;
            if (!(blk->dom->bits[0] & 1)) {
                if (IsBranchOp_82AD84B0(inst->flags.f.opcode) && (unsigned char)blk->dom->header.f.flag19) {
                    Block_82AD84B0 *other;
                    for (other = FirstBlock_82AD84B0(ctx); other != 0; other = NextBlock_82AD84B0(other)) {
                        if (IsBitSet1_82AD84B0(other->dom, blk->id)) {
                            fn_82AD7878(ctx, other, blk, ws);
                        }
                    }
                }
                for (d = inst->defs; NotNull_82AD84B0(d); d = d->next) {
                    Inst_82AD84B0 *di = d->inst;
                    if (di != 0 && IsDefActive_82AD84B0(d) && !(unsigned char)di->flags.f.mark27) {
                        fn_82AD7788(ctx, di, ws);
                    }
                }
            }
        }

        if (!(ctx->flags28 & 0x100)) {
            break;
        }

        for (blk = FirstBlock_82AD84B0(ctx); blk != 0; blk = NextBlock_82AD84B0(blk)) {
            Inst_82AD84B0 *last = LastInst_82AD84B0(&blk->list20);
            if (last != 0) {
                if (last->flags.f.opcode == 0x53 && fn_82B189C0(ctx, blk)) {
                    Block_82AD84B0 *cur;
                    for (cur = blk->pdom; cur != 0; cur = cur->pdom) {
                        Inst_82AD84B0 *clast = LastInst_82AD84B0(&cur->list20);
                        unsigned int cflags = clast->flags.word;
                        if (!(unsigned char)((cflags >> 27) & 1)) {
                            if (IsBranchOp_82AD84B0((cflags >> 7) & 0x7f)) {
                                int val = fn_82ABE0E8(clast, ctx);
                                if (val == 8 || val == 9) {
                                    break;
                                }
                            }
                            clast->flags.word = cflags | 0x8000000;
                        }
                        if (!(unsigned char)last->flags.f.mark27) {
                            last->flags.word |= 0x8000000;
                        }
                        ctx->flags2c |= 0x100;
                        fn_82AD7A50(ctx, cur, ws);
                    }
                }

                if (HasMultiplePreds_82AD84B0(blk) && !(blk->dom->bits[0] & 1)) {
                    Block_82AD84B0 *lca = 0;
                    unsigned char needFix = 0;
                    unsigned char skip = 0;
                    Edge_82AD84B0 *e;
                    for (e = blk->preds; NotNull_82AD84B0(e); e = e->next) {
                        Block_82AD84B0 *pred = e->block;
                        if (!(pred->dom->bits[0] & 1)) {
                            if (IsBitSet0_82AD84B0(pred->dom, blk->id)) {
                                skip = 1;
                                break;
                            }
                            if (lca == 0) {
                                lca = pred;
                            } else {
                                lca = fn_82B8F398(lca, pred);
                            }
                        }
                    }

                    if (!skip) {
                        Edge_82AD84B0 *preds = blk->preds;
                        for (e = preds; NotNull_82AD84B0(e); e = e->next) {
                            Block_82AD84B0 *pred = e->block;
                            if (!(pred->dom->bits[0] & 1) && lca != pred && lca != pred->idom) {
                                needFix = 1;
                                break;
                            }
                        }

                        if (needFix) {
                            Block_82AD84B0 *anc = lca;
                            while (1) {
                                Inst_82AD84B0 *alast = LastInst_82AD84B0(&anc->list20);
                                if (alast != 0 && IsBranchOp_82AD84B0(alast->flags.f.opcode)) {
                                    break;
                                }
                                anc = anc->idom;
                                if (anc == 0) {
                                    fn_82AA66A8(ctx, 0x12c0);
                                }
                            }

                            for (e = preds; NotNull_82AD84B0(e); e = e->next) {
                                Block_82AD84B0 *pred = e->block;
                                if (anc != pred && !(pred->dom->bits[0] & 1)) {
                                    while (1) {
                                        pred = pred->pdom;
                                        if (pred == 0) {
                                            break;
                                        }
                                        if ((unsigned char)LastInst_82AD84B0(&pred->list20)->flags.f.mark27) {
                                            fn_82AD7B20(ctx, lca, blk, ws);
                                            goto next_blk;
                                        }
                                        if (pred == anc) {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        next_blk:;
        }
    } while (FirstInst_82AD84B0(ws) != 0);

    {
        void **freeLists = ctx->freeLists;
        *(void **)ws = freeLists[1];
        freeLists[1] = ws;
    }

    do {
        changed = 0;
        for (blk = NextBlock_82AD84B0(FirstBlockUntag_82AD84B0(ctx)); blk != 0;
             blk = NextBlock_82AD84B0(blk)) {
            ListHead_82AD84B0 *lh;
            ListHead_82AD84B0 *tmp;
            Inst_82AD84B0 *cur;
            if (blk->list20.first & 1) {
                if (blk->list18.first & 1) {
                    tmp = &blk->list10;
                    cur = LastInst_82AD84B0(&blk->list10);
                } else {
                    tmp = &blk->list18;
                    cur = LastInst_82AD84B0(&blk->list18);
                }
            } else {
                tmp = &blk->list20;
                cur = LastInst_82AD84B0(&blk->list20);
            }
            lh = tmp;
            if (NotNull_82AD84B0(cur)) {
                do {
                    if (cur->flags.f.opcode == 0x61) {
                        ExtraInfo_82AD84B0 *ei =
                            (ExtraInfo_82AD84B0 *)(fn_82ABDD90(ctx, cur->flags.f.opcode, cur->flags.f.subop,
                                                               cur->flags.f.count) +
                                                   ((int)cur - 0x18));
                        if ((ei->flags & 0x10000000) && !(ei->tag & 1)) {
                            Use_82AD84B0 *u;
                            for (u = cur->uses; NotNull_82AD84B0(u); u = u->next) {
                                if (u->kind != 0) {
                                    Inst_82AD84B0 *ui = u->inst;
                                    if (!(ui->flags.word & 0x10000000)) {
                                        ui->flags.word |= 0x10000000;
                                        if (ui->block != FirstBlockUntag_82AD84B0(ctx)) {
                                            changed = 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (cur->flags.word & 0x10000000) {
                        Use_82AD84B0 *u;
                        Block_82AD84B0 *domBlk;
                        for (u = cur->uses; NotNull_82AD84B0(u); u = u->next) {
                            Inst_82AD84B0 *ui = u->inst;
                            if (!(ui->flags.word & 0x10000000)) {
                                ui->flags.word |= 0x10000000;
                                if (ui->block != FirstBlockUntag_82AD84B0(ctx)) {
                                    changed = 1;
                                }
                            }
                        }
                        for (domBlk = blk->idom; domBlk != 0; domBlk = domBlk->idom) {
                            Inst_82AD84B0 *dlast = LastInst_82AD84B0(&domBlk->list20);
                            if (dlast != 0) {
                                unsigned int dflags = dlast->flags.word;
                                if (!(dflags & 0x10000000)) {
                                    unsigned int op = (dflags >> 7) & 0x7f;
                                    if (IsBranchOp_82AD84B0(op)) {
                                        Block_82AD84B0 *target =
                                            *(Block_82AD84B0 **)(fn_82ABDD90(ctx, op, (dflags >> 19) & 7,
                                                                             (dflags >> 14) & 7) +
                                                                 ((int)dlast - 0x10));
                                        if (!IsBitSet0_82AD84B0(blk->dom, target->id)) {
                                            dlast->flags.word = dflags | 0x10000000;
                                            changed = 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    cur = PrevInst_82AD84B0(cur);
                    if (cur == 0) {
                        if (lh == &blk->list10) {
                            break;
                        }
                        if (lh == &blk->list18 || (blk->list18.first & 1)) {
                            lh = &blk->list10;
                            if (lh->first & 1) {
                                break;
                            }
                            cur = (Inst_82AD84B0 *)((lh->tail & ~1u) - 0x28);
                        } else {
                            lh = &blk->list18;
                            if (lh->first & 1) {
                                break;
                            }
                            cur = (Inst_82AD84B0 *)((lh->tail & ~1u) - 0x28);
                        }
                    }
                } while (NotNull_82AD84B0(cur));
            }
        }
        if (changed) {
            ctx->flags28 |= 0x800000;
        }
    } while (changed);
}
