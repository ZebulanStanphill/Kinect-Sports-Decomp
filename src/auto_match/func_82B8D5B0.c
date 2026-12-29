typedef struct Operand_82B8D5B0 Operand_82B8D5B0;
typedef struct Inst_82B8D5B0 Inst_82B8D5B0;
typedef struct Block_82B8D5B0 Block_82B8D5B0;
typedef struct Edge_82B8D5B0 Edge_82B8D5B0;
typedef struct BitSet_82B8D5B0 BitSet_82B8D5B0;
typedef struct Chunk_82B8D5B0 Chunk_82B8D5B0;
typedef struct Worklist_82B8D5B0 Worklist_82B8D5B0;
typedef struct Ctx_82B8D5B0 Ctx_82B8D5B0;

struct Operand_82B8D5B0 {
    unsigned int flags;        /* 0x00 */
    Operand_82B8D5B0 *nextIn;  /* 0x04 */
    Operand_82B8D5B0 *nextOut; /* 0x08 */
    Inst_82B8D5B0 *srcInst;    /* 0x0c */
    Inst_82B8D5B0 *dstInst;    /* 0x10 */
};

struct Edge_82B8D5B0 {
    Block_82B8D5B0 *succ;    /* 0x00 */
    Block_82B8D5B0 *pred;    /* 0x04 */
    Edge_82B8D5B0 *nextSucc; /* 0x08 */
    Edge_82B8D5B0 *nextPred; /* 0x0c */
};

struct BitSet_82B8D5B0 {
    unsigned int count;    /* 0x00 */
    unsigned int words[1]; /* 0x04 */
};

struct Block_82B8D5B0 {
    unsigned int prevLink;      /* 0x00 */
    unsigned int nextLink;      /* 0x04 */
    Edge_82B8D5B0 *preds;       /* 0x08 */
    Edge_82B8D5B0 *succs;       /* 0x0c */
    unsigned int pad10;         /* 0x10 */
    unsigned int firstInstLink; /* 0x14 */
    unsigned int pad18[4];      /* 0x18 */
    BitSet_82B8D5B0 *domSet;    /* 0x28 */
    unsigned int pad2c;         /* 0x2c */
    unsigned int pad30_0 : 1;   /* 0x30 bit 31 */
    unsigned int mark30 : 1;    /* 0x30 bit 30 */
    unsigned int pad30_2 : 8;   /* 0x30 bits 29..22 */
    unsigned int flag21 : 1;    /* 0x30 bit 21 */
    unsigned int pad30_11 : 1;  /* 0x30 bit 20 */
    unsigned int flag19 : 1;    /* 0x30 bit 19 */
    unsigned int id : 19;       /* 0x30 bits 18..0 */
    Block_82B8D5B0 *idom;       /* 0x34 */
};

typedef struct InstBits_82B8D5B0 {
    union {
        unsigned int bits;

        struct {
            unsigned int pad0 : 5;
            unsigned int visited : 1; /* bit 26 (0x04000000) */
            unsigned int pad6 : 4;
            unsigned int field19 : 3; /* bits 21..19 */
            unsigned int pad13 : 2;
            unsigned int field14 : 3; /* bits 16..14 */
            unsigned int opcode : 7;  /* bits 13..7 */
            unsigned int pad25 : 7;
        } bf;
    } v;
} InstBits_82B8D5B0;

struct Inst_82B8D5B0 {
    Operand_82B8D5B0 *ins;     /* 0x00 */
    Operand_82B8D5B0 *outs;    /* 0x04 */
    InstBits_82B8D5B0 u;       /* 0x08 */
    unsigned int pad0c[4];     /* 0x0c */
    Block_82B8D5B0 *block;     /* 0x1c */
    unsigned int pad20[2];     /* 0x20 */
    unsigned int nextInstLink; /* 0x28 */
};

struct Chunk_82B8D5B0 {
    unsigned int next;       /* 0x00 */
    unsigned int prev;       /* 0x04 */
    unsigned int count;      /* 0x08 */
    unsigned int capacity;   /* 0x0c */
    Inst_82B8D5B0 *items[1]; /* 0x10 */
};

struct Worklist_82B8D5B0 {
    unsigned int tail; /* 0x00 */
    unsigned int head; /* 0x04 */
};

struct Ctx_82B8D5B0 {
    unsigned int pad00;                /* 0x00 */
    unsigned int firstBlockLink;       /* 0x04 */
    unsigned int pad08[8];             /* 0x08 */
    unsigned int flags;                /* 0x28 */
    unsigned char pad2c[0x3cc - 0x2c]; /* 0x2c */
    unsigned int freeList[2];          /* 0x3cc */
};

extern void fn_82AA6648(Worklist_82B8D5B0 *, Chunk_82B8D5B0 *, unsigned int);
__declspec(noreturn) extern void fn_82AA66A8(Ctx_82B8D5B0 *, int);
extern unsigned int fn_82ABDD90(Ctx_82B8D5B0 *, unsigned int, unsigned int, unsigned int);
extern Worklist_82B8D5B0 *fn_82ABE250(Ctx_82B8D5B0 *, int, int);
extern Inst_82B8D5B0 *fn_82AD2020(Ctx_82B8D5B0 *, void *);
extern Chunk_82B8D5B0 *fn_82AD6090(Worklist_82B8D5B0 *, int);
extern void fn_82B28C98(Ctx_82B8D5B0 *, Block_82B8D5B0 *, int);
extern Operand_82B8D5B0 *fn_82B41D68(Ctx_82B8D5B0 *, Inst_82B8D5B0 *, Block_82B8D5B0 *, int, int);
extern void fn_82B8BD80(Ctx_82B8D5B0 *, Inst_82B8D5B0 *, Block_82B8D5B0 *, Worklist_82B8D5B0 *);
extern void fn_82B8E0B8(Ctx_82B8D5B0 *, Inst_82B8D5B0 *, Worklist_82B8D5B0 *);

static __forceinline void PushWorklist(Worklist_82B8D5B0 *wl, Inst_82B8D5B0 *inst)
{
    Chunk_82B8D5B0 *chunk;

    if (!(wl->head & 1)) {
        chunk = (Chunk_82B8D5B0 *)((wl->tail & ~1u) - 4);
        if (chunk != 0 && chunk->count + 1 <= chunk->capacity) {
            goto haveSpace;
        }
    }
    chunk = fn_82AD6090(wl, 1);
haveSpace:
    {
        Inst_82B8D5B0 **slot = chunk->items + chunk->count++;
        *slot = inst;
    }
}

static __forceinline unsigned char IsCtrlOp(unsigned int op)
{
    return op == 0x56 || op == 0x57 || op == 0x59 || op == 0x5a || op == 0x54 || op == 0x55;
}

static __forceinline unsigned char IsRangeOp(unsigned int op)
{
    return op >= 0x15 && op <= 0x18;
}

static __forceinline unsigned char BitSetHas(BitSet_82B8D5B0 *bs, unsigned int id)
{
    return (bs->words[id >> 5] & (1u << (id & 31))) != 0;
}

static __forceinline unsigned char IsVisited(Inst_82B8D5B0 *inst)
{
    return (unsigned char)((inst->u.v.bits >> 26) & 1);
}

static __forceinline unsigned char HasFlag21(Block_82B8D5B0 *blk)
{
    return (unsigned char)blk->flag21;
}

static __forceinline unsigned char HasMark30(Block_82B8D5B0 *blk)
{
    return (unsigned char)blk->mark30;
}

static __forceinline unsigned char HasFlag19(Block_82B8D5B0 *blk)
{
    return (unsigned char)blk->flag19;
}

static __forceinline Inst_82B8D5B0 *FirstInst(Block_82B8D5B0 *blk)
{
    if (blk->firstInstLink & 1) {
        return 0;
    }
    return (Inst_82B8D5B0 *)blk->firstInstLink;
}

static __forceinline Inst_82B8D5B0 *NextInst(Inst_82B8D5B0 *inst)
{
    unsigned int p = ((Inst_82B8D5B0 *)((unsigned int)inst & ~1u))->nextInstLink;
    if (p & 1) {
        return 0;
    }
    return (Inst_82B8D5B0 *)p;
}

static __forceinline Block_82B8D5B0 *FirstBlock(Ctx_82B8D5B0 *ctx)
{
    if (ctx->firstBlockLink & 1) {
        return 0;
    }
    return (Block_82B8D5B0 *)ctx->firstBlockLink;
}

static __forceinline Block_82B8D5B0 *NextBlock(Block_82B8D5B0 *blk)
{
    unsigned int p = ((Block_82B8D5B0 *)((unsigned int)blk & ~1u))->nextLink;
    if (p & 1) {
        return 0;
    }
    return (Block_82B8D5B0 *)p;
}

static __forceinline unsigned int GetHead(Worklist_82B8D5B0 *wl)
{
    if (wl->head & 1) {
        return 0;
    }
    return wl->head;
}

static __forceinline unsigned char HasSucc(Block_82B8D5B0 *blk, Block_82B8D5B0 *target)
{
    Edge_82B8D5B0 *se = blk->succs;
    unsigned char found;
    for (;;) {
        int ok;
        if (se != 0)
            ok = 1;
        else
            ok = 0;
        if (ok) {
            if (target == se->succ) {
                found = 1;
                break;
            }
            se = se->nextSucc;
            continue;
        }
        found = 0;
        break;
    }
    return found;
}

void fn_82B8D5B0(Ctx_82B8D5B0 *ctx, Operand_82B8D5B0 *startOp, unsigned char flag)
{
    Worklist_82B8D5B0 *wl;
    Inst_82B8D5B0 *inst;

    wl = fn_82ABE250(ctx, 8, 0x26);
    wl->head = (unsigned int)wl | 1;
    wl->tail = (unsigned int)&wl->head | 1;

    inst = startOp->srcInst;
    inst->u.v.bits |= 0x4000000;

    for (;;) {
        if (inst->u.v.bf.opcode == 0x70) {
            if (flag != 0) {
                if ((int)inst->ins != 0 && HasFlag21(inst->block)) {
                    Block_82B8D5B0 *blk = inst->block;
                    Block_82B8D5B0 *dom = inst->ins->srcInst->block;
                    while (!HasFlag19(dom) && !BitSetHas(blk->domSet, dom->id)) {
                        dom = dom->idom;
                    }
                    if (HasFlag19(dom) && !BitSetHas(blk->domSet, dom->id)) {
                        Edge_82B8D5B0 *e = blk->preds;
                        for (;;) {
                            int ok;
                            if (e != 0)
                                ok = 1;
                            else
                                ok = 0;
                            if (!ok)
                                break;
                            {
                                Block_82B8D5B0 *pred = e->pred;
                                if (HasSucc(pred, dom)) {
                                    Inst_82B8D5B0 *term = fn_82AD2020(ctx, pred);
                                    unsigned int tbits = term->u.v.bits;
                                    unsigned int op = (tbits >> 7) & 0x7f;
                                    unsigned char isBr = (op == 0x56 || op == 0x57);
                                    Inst_82B8D5B0 *di;
                                    if (!isBr) {
                                        fn_82AA66A8(ctx, 0x12c0);
                                    }
                                    if (((unsigned char)(tbits >> 26) & 1) == 0) {
                                        term->u.v.bits = tbits | 0x4000000;
                                        PushWorklist(wl, term);
                                    }
                                    for (di = FirstInst(dom); di != 0; di = NextInst(di)) {
                                        if (di->u.v.bf.opcode == 0x70) {
                                            Operand_82B8D5B0 *phiOp = fn_82B41D68(ctx, di, pred, 0, 1);
                                            Inst_82B8D5B0 *src = phiOp->srcInst;
                                            if (!IsVisited(src)) {
                                                src->u.v.bits |= 0x4000000;
                                                PushWorklist(wl, src);
                                            }
                                        }
                                    }
                                }
                            }
                            e = e->nextPred;
                        }
                        goto pop_next;
                    }
                }
            }
            if ((unsigned char)(inst->ins != 0 && inst->ins->nextIn != 0)) {
                Block_82B8D5B0 *blk = inst->block;
                Edge_82B8D5B0 *preds = blk->preds;
                Edge_82B8D5B0 *e = preds;
                for (;;) {
                    int ok;
                    if (e != 0)
                        ok = 1;
                    else
                        ok = 0;
                    if (!ok)
                        break;
                    if (BitSetHas(e->pred->domSet, blk->id))
                        break;
                    e = e->nextPred;
                }
                if (e != 0) {
                    Block_82B8D5B0 *b;
                    if ((ctx->flags & 8) == 0) {
                        fn_82B28C98(ctx, blk, 0x10);
                    }
                    for (b = FirstBlock(ctx); b != 0; b = NextBlock(b)) {
                        if (HasMark30(b)) {
                            Edge_82B8D5B0 *se = b->succs;
                            for (;;) {
                                int ok;
                                if (se != 0)
                                    ok = 1;
                                else
                                    ok = 0;
                                if (!ok)
                                    break;
                                if (!HasMark30(se->succ) && !HasFlag19(se->succ)) {
                                    Inst_82B8D5B0 *term = fn_82AD2020(ctx, b);
                                    if (term != 0 && !IsVisited(term)) {
                                        if (IsCtrlOp(term->u.v.bf.opcode)) {
                                            fn_82B8E0B8(ctx, term, wl);
                                        }
                                    }
                                    break;
                                }
                                se = se->nextSucc;
                            }
                        }
                    }
                    if ((ctx->flags & 8) == 0) {
                        for (b = FirstBlock(ctx); b != 0; b = NextBlock(b)) {
                            if (HasMark30(b)) {
                                b->mark30 = 0;
                            }
                        }
                    }
                } else if (HasFlag19(blk)) {
                    e = preds;
                    for (;;) {
                        int ok;
                        if (e != 0)
                            ok = 1;
                        else
                            ok = 0;
                        if (!ok)
                            break;
                        {
                            Inst_82B8D5B0 *term = fn_82AD2020(ctx, e->pred);
                            if (!IsVisited(term)) {
                                term->u.v.bits |= 0x4000000;
                                PushWorklist(wl, term);
                            }
                        }
                        e = e->nextPred;
                    }
                } else {
                    e = preds;
                    for (;;) {
                        int ok;
                        if (e != 0)
                            ok = 1;
                        else
                            ok = 0;
                        if (!ok)
                            break;
                        {
                            Operand_82B8D5B0 *phiOp = fn_82B41D68(ctx, inst, e->pred, 0, 1);
                            if (phiOp != 0) {
                                fn_82B8BD80(ctx, phiOp->srcInst, inst->block->idom, wl);
                            }
                        }
                        e = e->nextPred;
                    }
                }
            }
        }

        {
            Operand_82B8D5B0 *op = inst->ins;
            for (;;) {
                int ok;
                if (op != 0)
                    ok = 1;
                else
                    ok = 0;
                if (!ok)
                    break;
                {
                    unsigned int oflags = op->flags;
                    unsigned char keep = ((oflags & 0x40000000) != 0 || (oflags & 0x0e000000) != 0);
                    if (keep) {
                        if ((oflags & 0x0e000000) != 0 && (oflags & 0x10) != 0) {
                            Block_82B8D5B0 *b = inst->block;
                            Inst_82B8D5B0 *term;
                            do {
                                do {
                                    b = b->idom;
                                    term = fn_82AD2020(ctx, b);
                                } while (term == 0);
                            } while (term->u.v.bf.opcode != 0x54);
                            if (!IsVisited(term)) {
                                unsigned int tbits = term->u.v.bits;
                                unsigned int ptr = *(unsigned int *)((char *)term - 0x10 +
                                                                     fn_82ABDD90(ctx, 0x54, (tbits >> 19) & 7,
                                                                                 (tbits >> 14) & 7));
                                unsigned int addr = *(unsigned int *)(ptr & ~1u);
                                Inst_82B8D5B0 *linked =
                                    fn_82AD2020(ctx, (addr & 1) ? 0 : (void *)((addr & ~1u) - 4));
                                term->u.v.bits = tbits | 0x4000000;
                                PushWorklist(wl, term);
                                linked->u.v.bits |= 0x4000000;
                                PushWorklist(wl, linked);
                            }
                        }
                        {
                            Inst_82B8D5B0 *src = op->srcInst;
                            if (!IsVisited(src)) {
                                src->u.v.bits |= 0x4000000;
                                PushWorklist(wl, src);
                            }
                        }
                    }
                }
                op = op->nextIn;
            }
        }

        if (IsRangeOp(inst->u.v.bf.opcode)) {
            Operand_82B8D5B0 *op = inst->outs;
            for (;;) {
                int ok;
                if (op != 0)
                    ok = 1;
                else
                    ok = 0;
                if (!ok)
                    break;
                {
                    Inst_82B8D5B0 *dst = op->dstInst;
                    if (dst != 0) {
                        if ((op->flags & 0x0e000000) != 0) {
                            unsigned int *flags = &dst->u.v.bits;
                            if (!IsRangeOp(dst->u.v.bf.opcode)) {
                                if ((*flags & 0x3f80) == 0x3800) {
                                    do {
                                        dst = dst->outs->dstInst;
                                    } while ((dst->u.v.bits & 0x3f80) == 0x3800);
                                    flags = &dst->u.v.bits;
                                }
                                if (!(unsigned char)((*flags >> 26) & 1)) {
                                    dst->u.v.bits = *flags | 0x4000000;
                                    PushWorklist(wl, dst);
                                }
                            }
                        } else if ((unsigned char)((op->flags >> 30) & 1)) {
                            if (IsCtrlOp(dst->u.v.bf.opcode) && !IsVisited(dst)) {
                                dst->u.v.bits |= 0x4000000;
                                PushWorklist(wl, dst);
                            }
                        }
                    }
                }
                op = op->nextOut;
            }
        }

    pop_next:
        if (GetHead(wl) == 0) {
            unsigned int *fl = ctx->freeList;
            wl->tail = fl[1];
            fl[1] = (unsigned int)wl;
            return;
        } else {
            unsigned int *l = (unsigned int *)(wl->tail & ~1u);
            unsigned int *base = l - 1;
            unsigned int n = l[1];
            unsigned int rem = n - 1;
            Inst_82B8D5B0 *nextInst = (Inst_82B8D5B0 *)base[n + 3];
            base[2] = rem;
            if (rem == 0) {
                unsigned int *p = (unsigned int *)((unsigned int)base & ~1u);
                *(unsigned int *)(p[1] & ~1u) = p[0];
                *(unsigned int *)(p[0] & ~1u) = p[1];
                fn_82AA6648(wl, (Chunk_82B8D5B0 *)base, (base[3] + 4) << 2);
            }
            inst = nextInst;
        }
    }
}
