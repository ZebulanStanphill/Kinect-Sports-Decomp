typedef struct Compiler_82B38378 Compiler_82B38378;
typedef struct Block_82B38378 Block_82B38378;
typedef struct Instr_82B38378 Instr_82B38378;

typedef struct Link_82B38378 {
    unsigned int prev; /* 0x00 */
    unsigned int next; /* 0x04 */
} Link_82B38378;

typedef struct CfgEdge_82B38378 {
    Block_82B38378 *to;                /* 0x00 */
    Block_82B38378 *from;              /* 0x04 */
    struct CfgEdge_82B38378 *nextSucc; /* 0x08 */
    struct CfgEdge_82B38378 *nextPred; /* 0x0c */
} CfgEdge_82B38378;

typedef struct UseBits_82B38378 {
    unsigned int pad31 : 1;
    unsigned int linked : 1; /* bit 30 */
    unsigned int pad0 : 30;
} UseBits_82B38378;

typedef struct UseEdge_82B38378 {
    union {
        unsigned int flags; /* 0x00 */
        UseBits_82B38378 bits;
    };
    struct UseEdge_82B38378 *nextIn;  /* 0x04 */
    struct UseEdge_82B38378 *nextOut; /* 0x08 */
    Instr_82B38378 *owner;            /* 0x0c */
    Instr_82B38378 *target;           /* 0x10 */
} UseEdge_82B38378;

typedef struct InstrBits_82B38378 {
    unsigned int pad6 : 26;
    unsigned int flag5 : 1; /* bit 5 */
    unsigned int pad0 : 5;
} InstrBits_82B38378;

struct Instr_82B38378 {
    UseEdge_82B38378 *inputs;  /* 0x00 */
    UseEdge_82B38378 *outputs; /* 0x04 */
    union {
        unsigned int flags; /* 0x08 */
        InstrBits_82B38378 bits;
    };
    char pad0c[0x18];
    Link_82B38378 link; /* 0x24 */
};

struct Block_82B38378 {
    Link_82B38378 link;      /* 0x00 */
    CfgEdge_82B38378 *preds; /* 0x08 */
    CfgEdge_82B38378 *succs; /* 0x0c */
    char pad10[0x8];
    Link_82B38378 phis;   /* 0x18 */
    Link_82B38378 instrs; /* 0x20 */
    char pad28[0x1c];
    unsigned int flags; /* 0x44 */
};

struct Compiler_82B38378 {
    Link_82B38378 blocks; /* 0x00 */
};

__declspec(noreturn) extern void fn_82AA66A8(Compiler_82B38378 *compiler, int code, ...);
extern unsigned char fn_82ABDA10(Instr_82B38378 *instr);
extern int fn_82ABDD90(Compiler_82B38378 *compiler, unsigned int op, unsigned int a, unsigned int b);
extern void fn_82B330F8(Compiler_82B38378 *compiler, int arg);
extern void fn_82B44B88(Compiler_82B38378 *compiler);
extern Instr_82B38378 *fn_82B841E8(Compiler_82B38378 *compiler, Block_82B38378 *block,
                                   Link_82B38378 *list, int op, int a, int b);
extern void fn_82B8F1B0(Block_82B38378 *from, Block_82B38378 *to, Compiler_82B38378 *compiler);
extern void fn_82B8F328(Block_82B38378 *from, Block_82B38378 *to, Compiler_82B38378 *compiler);

static __forceinline int NotNull(void *p)
{
    if (p) {
        return 1;
    }
    return 0;
}

static __forceinline Block_82B38378 *FirstNext(unsigned int link)
{
    if ((link & 1) == 0) return (Block_82B38378 *)link; else return 0;
}

static __forceinline Instr_82B38378 *FirstInstr(unsigned int link)
{
    if ((link & 1) == 0) return (Instr_82B38378 *)link;
    else return 0;
}

static __forceinline unsigned char HasMultipleSuccs(Block_82B38378 *block)
{
    return block->succs != 0 && block->succs->nextSucc != 0;
}

static __forceinline int IsEmptyLink(Link_82B38378 *link)
{
    return (link->next & 1) != 0;
}

static Instr_82B38378 *FirstLinkInst(Link_82B38378 *l)
{
    if (l->next & 1) {
        return 0;
    }
    return (Instr_82B38378 *)l->next;
}

static Instr_82B38378 *FirstBlockInst(Block_82B38378 *b)
{
    Link_82B38378 *instrs = &b->instrs;
    if (instrs->next & 1) {
        return 0;
    }
    return (Instr_82B38378 *)instrs->next;
}

static Instr_82B38378 *NextBlockInst(Instr_82B38378 *i)
{
    unsigned int p = *(unsigned int *)(((unsigned int)i & ~1u) + 0x28);
    if (p & 1) {
        return 0;
    }
    return (Instr_82B38378 *)p;
}

static __forceinline Instr_82B38378 *NextListInstr(unsigned int link)
{
    if ((link & 1) != 0) {
        return 0;
    }
    return (Instr_82B38378 *)link;
}

static __forceinline void CheckBlock(Compiler_82B38378 *compiler, Block_82B38378 *block)
{
    Link_82B38378 *list;
    unsigned int head;
    Instr_82B38378 *instr;

    if (IsEmptyLink(&block->phis)) {
        list = &block->instrs;
        head = list->next;
    } else {
        list = &block->phis;
        head = list->next;
    }
    instr = FirstInstr(head);
    if (instr != 0) {
        do {
            do {
                if (fn_82ABDA10(instr)) {
                    fn_82AA66A8(compiler, 0x12c0);
                }
                instr = NextListInstr(*(unsigned int *)(((unsigned int)instr & ~1u) + 0x28));
            } while (instr != 0);
            if (list == &block->instrs) {
                break;
            }
            list = &block->instrs;
            instr = FirstLinkInst(list);
        } while (instr != 0);
    }
}

static __forceinline unsigned char HasSucc(Block_82B38378 *block, Block_82B38378 *target)
{
    CfgEdge_82B38378 *edge = block->succs;

    while (NotNull(edge)) {
        if (target == edge->to) {
            return 1;
        }
        edge = edge->nextSucc;
    }
    return 0;
}

static __forceinline Block_82B38378 *FindOtherSucc(Block_82B38378 *block, Block_82B38378 *exclude)
{
    CfgEdge_82B38378 *edge = block->succs;

    while (NotNull(edge)) {
        if (edge->to != exclude) {
            return edge->to;
        }
        edge = edge->nextSucc;
    }
    return 0;
}

static __forceinline void UnlinkBlock(Block_82B38378 *block)
{
    Link_82B38378 *link = (Link_82B38378 *)((unsigned int)block & ~1u);

    *(unsigned int *)(link->next & ~1u) = link->prev;
    *(unsigned int *)(link->prev & ~1u) = link->next;
}

static __forceinline void AppendBlock(Compiler_82B38378 *compiler, Block_82B38378 *block)
{
    Link_82B38378 *link = (Link_82B38378 *)((unsigned int)block & ~1u);

    link->prev = compiler->blocks.prev;
    *(unsigned int *)(compiler->blocks.prev & ~1u) = (unsigned int)link;
    link->next = (unsigned int)compiler | 1u;
    compiler->blocks.prev = (unsigned int)&link->next;
}

void fn_82B38378(Compiler_82B38378 *compiler)
{
    Block_82B38378 *firstTarget = 0;

    if ((compiler->blocks.next & 1) == 0) {
        Block_82B38378 *block = (Block_82B38378 *)((compiler->blocks.prev & ~1u) - 4);
        Block_82B38378 *prevBlock;

        while (block != 0) {
            Link_82B38378 *blockLink = (Link_82B38378 *)((unsigned int)block & ~1u);

            if ((blockLink->prev & 1) != 0) {
                prevBlock = 0;
            } else {
                prevBlock = (Block_82B38378 *)((blockLink->prev & ~1u) - 4);
            }
            if ((block->flags & 0x40000000) != 0) {
                Block_82B38378 *after = FirstNext(blockLink->next);
                Block_82B38378 *mid = 0;
                Block_82B38378 *target;
                Block_82B38378 *pred;
                Instr_82B38378 *term;
                unsigned int flags;
                Block_82B38378 **branchSlot;

                if (HasMultipleSuccs(block)) {
                    mid = after;
                    after = FirstNext(*(unsigned int *)(((unsigned int)mid & ~1u) + 4));
                }
                if (NotNull(mid)) {
                    CheckBlock(compiler, mid);
                } else {
                    CheckBlock(compiler, block);
                }
                CheckBlock(compiler, after);
                target = 0;
                if (after->succs != 0) {
                    target = after->succs->to;
                }
                pred = 0;
                if (block->preds != 0) {
                    pred = block->preds->from;
                }
                if ((pred->instrs.next & 1) != 0) {
                    term = 0;
                } else {
                    term = (Instr_82B38378 *)((pred->instrs.prev & ~1u) - 0x28);
                }
                flags = term->flags;
                branchSlot = (Block_82B38378 **)((char *)term +
                             fn_82ABDD90(compiler, (flags >> 7) & 0x7f, (flags >> 19) & 7,
                                         (flags >> 14) & 7) - 0x10);
                if (!HasSucc(pred, target)) {
                    Block_82B38378 *other = FindOtherSucc(pred, block);

                    fn_82B8F1B0(pred, other, compiler);
                    fn_82B8F328(pred, target, compiler);
                    if (*branchSlot == other) {
                        *branchSlot = target;
                    }
                }
                fn_82B8F1B0(after, target, compiler);
                if (firstTarget != 0) {
                    fn_82B8F1B0(pred, block, compiler);
                    fn_82B8F328(pred, firstTarget, compiler);
                    if (*branchSlot == block) {
                        *branchSlot = firstTarget;
                    }
                } else {
                    Instr_82B38378 *newInstr;
                    Instr_82B38378 *instr;

                    firstTarget = block;
                    UnlinkBlock(block);
                    if (mid != 0) {
                        UnlinkBlock(mid);
                    }
                    UnlinkBlock(after);
                    AppendBlock(compiler, block);
                    if (mid != 0) {
                        AppendBlock(compiler, mid);
                    }
                    AppendBlock(compiler, after);
                    newInstr = fn_82B841E8(compiler, after, &after->instrs, 0x53, 0, 0);
                    for (instr = FirstBlockInst(after); instr != 0; instr = NextBlockInst(instr)) {
                        if ((instr->flags & 0x3f80) == 0x3a80) {
                            UseEdge_82B38378 **link = &instr->inputs;
                            UseEdge_82B38378 *use;

                            while (NotNull(use = *link)) {
                                if ((use->flags & 0xe000000) != 0 && (unsigned char)use->bits.linked &&
                                    (unsigned char)use->owner->bits.flag5) {
                                    UseEdge_82B38378 **prev = &use->target->inputs;
                                    UseEdge_82B38378 *cur;

                                    for (cur = *prev; cur != use; cur = *prev) {
                                        prev = &cur->nextIn;
                                    }
                                    *prev = use->nextIn;
                                    use->nextIn = newInstr->inputs;
                                    newInstr->inputs = use;
                                    use->target = newInstr;
                                }
                                if (*link == use) {
                                    link = &use->nextIn;
                                }
                            }
                        }
                    }
                }
            }
            block = prevBlock;
        }
    }
    fn_82B44B88(compiler);
    fn_82B330F8(compiler, 0);
}
