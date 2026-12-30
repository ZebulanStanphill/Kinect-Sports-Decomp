typedef struct Inst_82B18A70 Inst_82B18A70;
typedef struct Block_82B18A70 Block_82B18A70;
typedef struct Program_82B18A70 Program_82B18A70;

typedef struct Use_82B18A70 {
    unsigned int pad00;
    struct Use_82B18A70 *nextOp;
} Use_82B18A70;

typedef struct ListHead_82B18A70 {
    unsigned int prev;
    unsigned int next;
} ListHead_82B18A70;

typedef struct InstFlags_82B18A70 {
    unsigned int pad0 : 5;
    unsigned int live : 1;
    unsigned int pad6 : 4;
    unsigned int numSrcs : 3;
    unsigned int pad13 : 2;
    unsigned int numDsts : 3;
    unsigned int opcode : 7;
    unsigned int flag6 : 1;
    unsigned int pad26 : 6;
} InstFlags_82B18A70;

struct Inst_82B18A70 {
    Use_82B18A70 *operands;
    unsigned int pad04;
    InstFlags_82B18A70 flags;
    unsigned char pad0C[0x18];
    unsigned int prev;
    unsigned int next;
};

typedef struct PredEdge_82B18A70 {
    unsigned int pad00;
    Block_82B18A70 *pred;
    unsigned int pad08;
    struct PredEdge_82B18A70 *next;
} PredEdge_82B18A70;

typedef struct SuccEdge_82B18A70 {
    Block_82B18A70 *block;
    unsigned int pad04;
    struct SuccEdge_82B18A70 *next;
} SuccEdge_82B18A70;

typedef struct BlockFlags_82B18A70 {
    unsigned int pad0 : 4;
    unsigned int flag27 : 1;
    unsigned int flag26 : 1;
    unsigned int pad6 : 26;
} BlockFlags_82B18A70;

struct Block_82B18A70 {
    unsigned int prev;
    unsigned int next;
    PredEdge_82B18A70 *preds;
    SuccEdge_82B18A70 *succs;
    ListHead_82B18A70 lists[3];
    unsigned int pad28;
    unsigned int mark;
    BlockFlags_82B18A70 flags;
    unsigned char pad34[0x10];
    unsigned int f44;
};

struct Program_82B18A70 {
    unsigned int prev;
    unsigned int next;
    unsigned char pad08[0x24];
    unsigned int flags2c;
};

extern __declspec(noreturn) void fn_82AA66A8(Program_82B18A70 *prog, int code, ...);
extern int fn_82ABDD90(Program_82B18A70 *prog, unsigned int op, unsigned int numSrcs, unsigned int numDsts);
extern Inst_82B18A70 *fn_82AD2020(Program_82B18A70 *prog, Block_82B18A70 *block);
extern void fn_82B8D5B0(Program_82B18A70 *prog, Use_82B18A70 *use, int flag);

static int NotNull(void *p)
{
    if (p != 0) {
        return 1;
    }
    return 0;
}

static __forceinline Block_82B18A70 *FirstBlock(Program_82B18A70 *prog)
{
    if (prog->next & 1) {
        return 0;
    }
    return (Block_82B18A70 *)prog->next;
}

static __forceinline Block_82B18A70 *NextBlock(Block_82B18A70 *block)
{
    unsigned int next = ((Block_82B18A70 *)((unsigned int)block & ~1u))->next;
    if (next & 1) {
        return 0;
    }
    return (Block_82B18A70 *)next;
}

static __forceinline Inst_82B18A70 *FirstInst(ListHead_82B18A70 *head)
{
    if (head->next & 1) {
        return 0;
    }
    return (Inst_82B18A70 *)head->next;
}

static __forceinline Inst_82B18A70 *NextInst(Inst_82B18A70 *inst)
{
    unsigned int next = ((Inst_82B18A70 *)((unsigned int)inst & ~1u))->next;
    if (next & 1) {
        return 0;
    }
    return (Inst_82B18A70 *)next;
}

static __forceinline Inst_82B18A70 *LastInst(ListHead_82B18A70 *head)
{
    if (head->next & 1) {
        return 0;
    }
    return (Inst_82B18A70 *)((head->prev & ~1u) - 0x28);
}

static __forceinline Inst_82B18A70 *PrevInst(Inst_82B18A70 *inst)
{
    unsigned int prev = ((Inst_82B18A70 *)((unsigned int)inst & ~1u))->prev;
    if (prev & 1) {
        return 0;
    }
    return (Inst_82B18A70 *)((prev & ~1u) - 0x28);
}

static __forceinline unsigned char IsControlOp(Inst_82B18A70 *inst)
{
    unsigned int op = inst->flags.opcode;
    return op >= 0x53 && op <= 0x5f;
}

static __forceinline Inst_82B18A70 *InitIter(Block_82B18A70 *block, ListHead_82B18A70 **outList)
{
    if ((block->lists[0].next & 1) != 0) {
        if ((block->lists[1].next & 1) != 0) {
            *outList = &block->lists[2];
            return FirstInst(&block->lists[2]);
        }
        *outList = &block->lists[1];
        return FirstInst(&block->lists[1]);
    }
    *outList = &block->lists[0];
    return FirstInst(&block->lists[0]);
}

void fn_82B18A70(Program_82B18A70 *prog, unsigned int mark)
{
    unsigned char changed;
    Block_82B18A70 *block;
    Inst_82B18A70 *inst;
    ListHead_82B18A70 *curList;

    do {
        for (block = FirstBlock(prog); block != 0; block = NextBlock(block)) {
            if (block->mark != mark) {
                inst = InitIter(block, &curList);
                while (inst != 0) {
                    do {
                        if ((unsigned char)inst->flags.live) {
                            block->mark = mark;
                            goto done_insts;
                        }
                        inst = NextInst(inst);
                    } while (inst != 0);
                    if (curList == &block->lists[2]) {
                        break;
                    }
                    if (curList != &block->lists[1] && (block->lists[1].next & 1) == 0) {
                        curList = &block->lists[1];
                        inst = FirstInst(curList);
                    } else {
                        curList = &block->lists[2];
                        inst = FirstInst(curList);
                    }
                }
            }
        done_insts:
            if (block->mark == mark) {
                Inst_82B18A70 *term;
                unsigned char propagate = 0;
                term = fn_82AD2020(prog, block);
                if (term != 0 && (*(unsigned int *)&term->flags & 0x3f80) == 0x2a00 &&
                    (unsigned char)term->flags.live) {
                    propagate = 1;
                }
                if ((unsigned char)block->flags.flag26) {
                    if (term != 0 && (unsigned char)term->flags.live) {
                        propagate = 1;
                    }
                } else if ((unsigned char)block->flags.flag27) {
                    propagate = 1;
                }
                if (propagate) {
                    SuccEdge_82B18A70 *succ;
                    for (succ = block->succs; NotNull(succ); succ = succ->next) {
                        if (succ->block->mark != mark) {
                            succ->block->mark = mark;
                        }
                    }
                    if (term != 0) {
                        Block_82B18A70 *target =
                            *(Block_82B18A70 **)(fn_82ABDD90(prog, term->flags.opcode, term->flags.numSrcs,
                                                             term->flags.numDsts) +
                                                 ((char *)term - 0x10));
                        if (target->mark != mark) {
                            target->mark = mark;
                        }
                    }
                }
            }
        }

        for (inst = FirstInst(&FirstBlock(prog)->lists[0]); inst != 0; inst = NextInst(inst)) {
            if ((unsigned char)inst->flags.live) {
                inst->flags.live = 0;
            }
        }

        if ((FirstBlock(prog)->lists[1].next & 1) != 0) {
            inst = FirstInst(&FirstBlock(prog)->lists[2]);
            curList = &FirstBlock(prog)->lists[2];
        } else {
            inst = FirstInst(&FirstBlock(prog)->lists[1]);
            curList = &FirstBlock(prog)->lists[1];
        }
        while (inst != 0) {
            do {
                if ((unsigned char)inst->flags.live) {
                    if ((unsigned char)inst->flags.flag6 || IsControlOp(inst)) {
                        inst->flags.live = 0;
                    }
                }
                inst = NextInst(inst);
            } while (inst != 0);
            if (curList == &FirstBlock(prog)->lists[2]) {
                break;
            }
            curList = &FirstBlock(prog)->lists[2];
            inst = FirstInst(curList);
        }

        if ((prog->flags2c & 0x800000) == 0) {
            return;
        }

        changed = 0;
        for (block = FirstBlock(prog); block != 0; block = NextBlock(block)) {
            if (block->mark == mark && block->preds != 0 && block->preds->pred != 0 &&
                (block->preds->pred->f44 & 0x40000000) != 0) {
                Block_82B18A70 *predBlock = block->preds->pred;
                PredEdge_82B18A70 *edge;
                if (predBlock->mark != mark) {
                    predBlock->mark = mark;
                }
                for (edge = predBlock->preds; NotNull(edge); edge = edge->next) {
                    Inst_82B18A70 *cur = LastInst(&edge->pred->lists[1]);
                    while (cur != 0) {
                        if ((*(unsigned int *)&cur->flags & 0x3f80) == 0x3a80) {
                            int off = fn_82ABDD90(prog, 0x75, 0, 0);
                            unsigned int *tail = (unsigned int *)((char *)cur + off - 0x10);
                            if ((tail[0] & 7) == 7 && (int)tail[1] == 2) {
                                break;
                            }
                        }
                        cur = PrevInst(cur);
                    }
                    if (cur == 0) {
                        fn_82AA66A8(prog, 0x12c0);
                    }
                    if (!(unsigned char)cur->flags.live) {
                        Use_82B18A70 *op;
                        cur->flags.live = 1;
                        for (op = cur->operands; NotNull(op); op = op->nextOp) {
                            fn_82B8D5B0(prog, op, 0);
                        }
                        changed = 1;
                    }
                }
            }
        }
    } while (changed);
}
