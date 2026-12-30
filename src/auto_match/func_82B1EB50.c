typedef struct Inst_82B1EB50 Inst_82B1EB50;
typedef struct Block_82B1EB50 Block_82B1EB50;
typedef struct Program_82B1EB50 Program_82B1EB50;

typedef struct UseFlags_82B1EB50 {
    unsigned int pad0 : 4;
    unsigned int count : 3;
    unsigned int pad7 : 12;
    unsigned int swizzle : 8;
    unsigned int low5 : 5;
} UseFlags_82B1EB50;

typedef union UseFlagsWord_82B1EB50 {
    unsigned int word;
    UseFlags_82B1EB50 bits;
} UseFlagsWord_82B1EB50;

typedef struct Use_82B1EB50 {
    UseFlagsWord_82B1EB50 flags;
    struct Use_82B1EB50 *nextIn;
    struct Use_82B1EB50 *nextOut;
    Inst_82B1EB50 *def;
} Use_82B1EB50;

typedef struct ListHead_82B1EB50 {
    unsigned int prev;
    unsigned int next;
} ListHead_82B1EB50;

struct Inst_82B1EB50 {
    Use_82B1EB50 *ins;
    Use_82B1EB50 *uses;
    unsigned int bits;
    unsigned char pad0C[0x10];
    Block_82B1EB50 *block;
    unsigned int pad20;
    ListHead_82B1EB50 link;
    Use_82B1EB50 *operands[1];
};

typedef struct PredEdge_82B1EB50 {
    unsigned int pad00;
    Block_82B1EB50 *pred;
    unsigned int pad08;
    struct PredEdge_82B1EB50 *nextPred;
} PredEdge_82B1EB50;

typedef struct BitSet_82B1EB50 {
    unsigned int count;
    unsigned int words[1];
} BitSet_82B1EB50;

typedef struct BlockFlags_82B1EB50 {
    unsigned int pad0 : 12;
    unsigned int isHeader : 1;
    unsigned int id : 19;
} BlockFlags_82B1EB50;

struct Block_82B1EB50 {
    unsigned int prev;
    unsigned int next;
    PredEdge_82B1EB50 *preds;
    unsigned int pad0C;
    ListHead_82B1EB50 lists[3];
    BitSet_82B1EB50 *domSet;
    unsigned int mark;
    BlockFlags_82B1EB50 flags;
    Block_82B1EB50 *idom;
};

struct Program_82B1EB50 {
    unsigned int prev;
    unsigned int next;
    unsigned char pad08[0x64];
    unsigned int stamp;
};

extern void fn_82AD1270(Use_82B1EB50 *use, unsigned int mod);
extern Use_82B1EB50 *fn_82AD17B0(Program_82B1EB50 *prog, Inst_82B1EB50 *inst);
extern Use_82B1EB50 *fn_82AD1978(Inst_82B1EB50 *inst, Use_82B1EB50 *use);
extern void fn_82AD20C0(Inst_82B1EB50 *inst, Use_82B1EB50 *use, Program_82B1EB50 *prog);
extern Inst_82B1EB50 *fn_82B102D0(Program_82B1EB50 *prog, Block_82B1EB50 *hdr, Inst_82B1EB50 *def,
                                  unsigned int comp, unsigned int mod);
extern Use_82B1EB50 *fn_82B41D68(Program_82B1EB50 *prog, Inst_82B1EB50 *phi, Block_82B1EB50 *pred, int a,
                                 int b);
extern Inst_82B1EB50 *fn_82B84350(Program_82B1EB50 *prog, Block_82B1EB50 *hdr, int a, unsigned int count);

static int NotNull(void *p)
{
    if (p != 0) {
        return 1;
    }
    return 0;
}

static __forceinline Block_82B1EB50 *FirstBlock(Program_82B1EB50 *prog)
{
    if (prog->next & 1) {
        return 0;
    }
    return (Block_82B1EB50 *)prog->next;
}

static __forceinline Block_82B1EB50 *NextBlock(Block_82B1EB50 *block)
{
    unsigned int next = ((Block_82B1EB50 *)((unsigned int)block & ~1u))->next;
    if (next & 1) {
        return 0;
    }
    return (Block_82B1EB50 *)next;
}

static __forceinline Inst_82B1EB50 *FirstInst(ListHead_82B1EB50 *head)
{
    if (head->next & 1) {
        return 0;
    }
    return (Inst_82B1EB50 *)head->next;
}

static __forceinline Inst_82B1EB50 *NextInst(Inst_82B1EB50 *inst)
{
    unsigned int next = ((Inst_82B1EB50 *)((unsigned int)inst & ~1u))->link.next;
    if (next & 1) {
        return 0;
    }
    return (Inst_82B1EB50 *)next;
}

static __forceinline unsigned char BitSetHas(BitSet_82B1EB50 *bs, unsigned int id)
{
    return (bs->words[id >> 5] & (1u << (id & 31))) != 0;
}

static __forceinline unsigned char StrictlyDominates(Block_82B1EB50 *dom, Block_82B1EB50 *blk)
{
    return dom != blk && BitSetHas(blk->domSet, dom->flags.id);
}

static __forceinline void PushFront(ListHead_82B1EB50 *head, Inst_82B1EB50 *node)
{
    ListHead_82B1EB50 *item = (ListHead_82B1EB50 *)(((unsigned int)node & ~1u) + 0x24);

    item->next = head->next;
    ((ListHead_82B1EB50 *)((head->next & ~1u) + 0x24))->prev = (unsigned int)&item->next;
    item->prev = (unsigned int)&head->next | 1;
    head->next = (unsigned int)item - 0x24;
}

static __forceinline void RelinkUse(Use_82B1EB50 *use, Inst_82B1EB50 *newDef)
{
    Use_82B1EB50 **link = &use->def->uses;
    Use_82B1EB50 *cur;

    for (cur = *link; cur != use; cur = *link) {
        link = &cur->nextOut;
    }
    *link = use->nextOut;
    use->nextOut = newDef->uses;
    newDef->uses = use;
    use->def = newDef;
}

static __forceinline Inst_82B1EB50 *InitIter0(Block_82B1EB50 *block, ListHead_82B1EB50 **outList)
{
    *outList = &block->lists[0];
    return FirstInst(&block->lists[0]);
}

static __forceinline Inst_82B1EB50 *InitIter12(Block_82B1EB50 *block, ListHead_82B1EB50 **outList)
{
    if ((block->lists[1].next & 1) != 0) {
        *outList = &block->lists[2];
        return FirstInst(&block->lists[2]);
    } else {
        *outList = &block->lists[1];
        return FirstInst(&block->lists[1]);
    }
}

void fn_82B1EB50(Program_82B1EB50 *prog)
{
    Block_82B1EB50 *hdr;
    unsigned char changed;

    for (hdr = FirstBlock(prog); hdr != 0; hdr = NextBlock(hdr)) {
        if ((unsigned char)hdr->flags.isHeader) {
            Block_82B1EB50 *blk;
            for (blk = FirstBlock(prog); blk != 0; blk = NextBlock(blk)) {
                if (BitSetHas(blk->domSet, hdr->flags.id)) {
                    ListHead_82B1EB50 *curList;
                    Inst_82B1EB50 *inst;
                    if ((blk->lists[0].next & 1) != 0) {
                        inst = InitIter12(blk, &curList);
                    } else {
                        inst = InitIter0(blk, &curList);
                    }
                    for (; inst != 0;) {
                        if (curList != &hdr->lists[0]) {
                            Use_82B1EB50 **ulink = &inst->ins;
                            Use_82B1EB50 *op;
                            while (NotNull(op = *ulink)) {
                                Inst_82B1EB50 *def = op->def;
                                Block_82B1EB50 *defBlk = def->block;
                                if (defBlk != FirstBlock(prog) && StrictlyDominates(defBlk, hdr)) {
                                    unsigned int count = op->flags.bits.count;
                                    unsigned int mod = op->flags.word & 0x19;
                                    Inst_82B1EB50 *combine = 0;
                                    unsigned int i;

                                    if (count > 1) {
                                        combine = fn_82B84350(prog, hdr, 0, count);
                                        PushFront(&hdr->lists[1], combine);
                                    }
                                    for (i = 0; i < count; i++) {
                                        Inst_82B1EB50 *copy = fn_82B102D0(
                                            prog, hdr, def, (op->flags.bits.swizzle >> (i * 2)) & 3, mod);
                                        if (combine != 0) {
                                            combine->operands[i] =
                                                fn_82AD1978(combine, fn_82AD17B0(prog, copy));
                                        } else {
                                            RelinkUse(op, copy);
                                        }
                                    }
                                    if (combine != 0) {
                                        RelinkUse(op, combine);
                                    }
                                    op->flags.bits.swizzle = 0xe4;
                                    op->flags.bits.low5 = op->flags.bits.low5 - mod;
                                }
                                if (*ulink == op) {
                                    ulink = &op->nextIn;
                                }
                            }
                        }
                        inst = NextInst(inst);
                        if (inst == 0) {
                            if (curList == &blk->lists[2]) {
                                break;
                            }
                            if (curList != &blk->lists[1] && (blk->lists[1].next & 1) == 0) {
                                curList = &blk->lists[1];
                                inst = FirstInst(curList);
                            } else {
                                curList = &blk->lists[2];
                                inst = FirstInst(curList);
                            }
                        }
                    }
                }
            }
        }
    }

    do {
        unsigned int stamp = ++prog->stamp;
        changed = 0;
        for (hdr = FirstBlock(prog); hdr != 0; hdr = NextBlock(hdr)) {
            if ((unsigned char)hdr->flags.isHeader) {
                Inst_82B1EB50 *phi;
                hdr->mark = stamp;
                for (phi = FirstInst(&hdr->lists[0]); phi != 0; phi = NextInst(phi)) {
                    if ((phi->bits & 0x3f80) == 0x3800) {
                        PredEdge_82B1EB50 *e;
                        for (e = hdr->preds; NotNull(e); e = e->nextPred) {
                            Block_82B1EB50 *pred = e->pred;
                            Block_82B1EB50 *pHdr = pred;
                            while (pHdr != 0 && !pHdr->flags.isHeader) {
                                pHdr = pHdr->idom;
                            }
                            if (pHdr != 0) {
                                Use_82B1EB50 *phiOp = fn_82B41D68(prog, phi, pred, 0, 1);
                                Inst_82B1EB50 *def = phiOp->def;
                                Block_82B1EB50 *defBlk = def->block;
                                if (defBlk != FirstBlock(prog) &&
                                    !BitSetHas(defBlk->domSet, pHdr->flags.id)) {
                                    unsigned int mod = phiOp->flags.word & 0x19;
                                    Inst_82B1EB50 *copy =
                                        fn_82B102D0(prog, pHdr, def, (phiOp->flags.word >> 5) & 3, mod);
                                    PredEdge_82B1EB50 *e2;
                                    Block_82B1EB50 *shared = 0;
                                    Use_82B1EB50 **ulink;
                                    Use_82B1EB50 *op;

                                    for (e2 = hdr->preds; NotNull(e2); e2 = e2->nextPred) {
                                        Block_82B1EB50 *other = e2->pred;
                                        if (pred != other && phiOp == fn_82B41D68(prog, phi, other, 0, 1)) {
                                            shared = other;
                                            break;
                                        }
                                    }
                                    if (shared != 0) {
                                        unsigned int oldLow = phiOp->flags.bits.low5;
                                        Use_82B1EB50 *newOp = fn_82AD17B0(prog, copy);
                                        newOp->flags.bits.count = 1;
                                        fn_82AD1270(newOp, oldLow - mod);
                                        newOp->flags.bits.swizzle = 0xe4;
                                        fn_82AD1978(phi, newOp);
                                    } else {
                                        RelinkUse(phiOp, copy);
                                        phiOp->flags.bits.swizzle = 0xe4;
                                        phiOp->flags.bits.low5 = phiOp->flags.bits.low5 - mod;
                                    }

                                    ulink = &phi->ins;
                                    while (NotNull(op = *ulink)) {
                                        PredEdge_82B1EB50 *e3;
                                        Block_82B1EB50 *usedBy = 0;
                                        for (e3 = hdr->preds; NotNull(e3); e3 = e3->nextPred) {
                                            Block_82B1EB50 *other = e3->pred;
                                            if (fn_82B41D68(prog, phi, other, 0, 1) == op) {
                                                usedBy = other;
                                                break;
                                            }
                                        }
                                        if (usedBy == 0) {
                                            fn_82AD20C0(phi, op, prog);
                                        }
                                        if (*ulink == op) {
                                            ulink = &op->nextIn;
                                        }
                                    }

                                    if (pHdr->mark == stamp) {
                                        changed = 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } while (changed);
}
