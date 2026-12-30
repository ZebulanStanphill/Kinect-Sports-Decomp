typedef struct Inst_82B18558 Inst_82B18558;
typedef struct Block_82B18558 Block_82B18558;
typedef struct Program_82B18558 Program_82B18558;

typedef struct Use_82B18558 {
    unsigned int pad00;
    unsigned int pad04;
    struct Use_82B18558 *next;
    Inst_82B18558 *def;
    Inst_82B18558 *user;
} Use_82B18558;

typedef struct ListHead_82B18558 {
    unsigned int prev;
    unsigned int next;
} ListHead_82B18558;

typedef struct InstFlags_82B18558 {
    unsigned int pad0 : 6;
    unsigned int flag25 : 1;
    unsigned int pad7 : 11;
    unsigned int opcode : 7;
    unsigned int pad25 : 7;
} InstFlags_82B18558;

struct Inst_82B18558 {
    unsigned int pad00;
    Use_82B18558 *uses;
    InstFlags_82B18558 flags;
    unsigned char pad0C[0x18];
    unsigned int prev;
    unsigned int next;
};

typedef struct PredEdge_82B18558 {
    unsigned int pad00;
    Block_82B18558 *pred;
    unsigned int pad08;
    struct PredEdge_82B18558 *next;
} PredEdge_82B18558;

typedef struct SuccEdge_82B18558 {
    Block_82B18558 *block;
    unsigned int pad04;
    struct SuccEdge_82B18558 *next;
} SuccEdge_82B18558;

typedef struct LoopInfo_82B18558 {
    unsigned int pad00[3];
    unsigned int f0c;
    unsigned int f10;
    unsigned int f14;
} LoopInfo_82B18558;

typedef struct BlockFlags_82B18558 {
    unsigned int pad0 : 9;
    unsigned int dead : 1;
    unsigned int flag21 : 1;
    unsigned int flag20 : 1;
    unsigned int isHeader : 1;
    unsigned int pad13 : 19;
} BlockFlags_82B18558;

struct Block_82B18558 {
    unsigned int prev;
    unsigned int next;
    PredEdge_82B18558 *preds;
    SuccEdge_82B18558 *succs;
    ListHead_82B18558 lists[3];
    unsigned int pad28;
    unsigned int mark;
    BlockFlags_82B18558 flags;
    unsigned char pad34[0x1c];
    unsigned int f50;
    unsigned char pad54[0x20];
    LoopInfo_82B18558 *loopInfo;
};

typedef struct ProgFlags_82B18558 {
    unsigned int pad0 : 19;
    unsigned int flag12 : 1;
    unsigned int pad20 : 12;
} ProgFlags_82B18558;

struct Program_82B18558 {
    unsigned int prev;
    unsigned int next;
    unsigned char pad08[0x20];
    ProgFlags_82B18558 flags28;
};

extern void fn_82ABE650(Program_82B18558 *prog, unsigned int flag);
extern void fn_82AD20C0(Inst_82B18558 *user, Use_82B18558 *use, Program_82B18558 *prog);
extern void fn_82B8AC10(Program_82B18558 *prog, Inst_82B18558 *inst, int a, int b);
extern void fn_82B8F1B0(Block_82B18558 *from, Block_82B18558 *to, Program_82B18558 *prog);

static int NotNull(void *p)
{
    if (p != 0) {
        return 1;
    }
    return 0;
}

static __forceinline Block_82B18558 *FirstBlock(Program_82B18558 *prog)
{
    if (prog->next & 1) {
        return 0;
    }
    return (Block_82B18558 *)prog->next;
}

static __forceinline Block_82B18558 *NextBlock(Block_82B18558 *block)
{
    unsigned int next = ((Block_82B18558 *)((unsigned int)block & ~1u))->next;
    if (next & 1) {
        return 0;
    }
    return (Block_82B18558 *)next;
}

static __forceinline Inst_82B18558 *FirstInst(ListHead_82B18558 *head)
{
    if (head->next & 1) {
        return 0;
    }
    return (Inst_82B18558 *)head->next;
}

static __forceinline Inst_82B18558 *NextInst(Inst_82B18558 *inst)
{
    unsigned int next = ((Inst_82B18558 *)((unsigned int)inst & ~1u))->next;
    if (next & 1) {
        return 0;
    }
    return (Inst_82B18558 *)next;
}

static __forceinline Inst_82B18558 *LastInst(ListHead_82B18558 *head)
{
    if (head->next & 1) {
        return 0;
    }
    return (Inst_82B18558 *)((head->prev & ~1u) - 0x28);
}

static __forceinline Inst_82B18558 *PrevInst(Inst_82B18558 *inst)
{
    unsigned int prev = ((Inst_82B18558 *)((unsigned int)inst & ~1u))->prev;
    if (prev & 1) {
        return 0;
    }
    return (Inst_82B18558 *)((prev & ~1u) - 0x28);
}

static __forceinline unsigned char IsCondBranch(Inst_82B18558 *inst)
{
    unsigned int op = inst->flags.opcode;
    return op == 0x56 || op == 0x57;
}

static __forceinline Inst_82B18558 *InitIter(Block_82B18558 *block, ListHead_82B18558 **outList)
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

static __forceinline Inst_82B18558 *InitRevIter(Block_82B18558 *block, ListHead_82B18558 **outList)
{
    if ((block->lists[2].next & 1) != 0) {
        if ((block->lists[1].next & 1) != 0) {
            *outList = &block->lists[0];
            return LastInst(&block->lists[0]);
        }
        *outList = &block->lists[1];
        return LastInst(&block->lists[1]);
    }
    *outList = &block->lists[2];
    return LastInst(&block->lists[2]);
}

void fn_82B18558(Program_82B18558 *prog, unsigned int mark)
{
    unsigned char changed;
    Block_82B18558 *block;
    Block_82B18558 *prev;
    unsigned int savedFlag;

    do {
        changed = 0;
        for (block = NextBlock(FirstBlock(prog)); block != 0; block = NextBlock(block)) {
            if (block->mark != mark && !(unsigned char)block->flags.isHeader) {
                PredEdge_82B18558 *edge;
                for (edge = block->preds; NotNull(edge); edge = edge->next) {
                    if (edge->pred->mark != mark) {
                        goto next_block;
                    }
                }
                block->mark = mark;
                changed = 1;
            }
        next_block:;
        }
    } while (changed);

    for (block = FirstBlock(prog); block != 0; block = NextBlock(block)) {
        if (block->mark == mark) {
            ListHead_82B18558 *curList;
            Inst_82B18558 *inst;
            SuccEdge_82B18558 **slink;
            SuccEdge_82B18558 *succ;

            if ((unsigned char)block->flags.flag20) {
                block->flags.flag20 = 0;
            } else if ((unsigned char)block->flags.isHeader) {
                LoopInfo_82B18558 *info = block->loopInfo;
                info->f0c = 0;
                info->f10 = 0;
                info->f14 = 0;
            }

            for (inst = InitIter(block, &curList); inst != 0;) {
                Use_82B18558 **ulink = &inst->uses;
                Use_82B18558 *use;
                while (NotNull(use = *ulink)) {
                    if (use->user != 0) {
                        fn_82AD20C0(use->user, use, prog);
                    }
                    if (*ulink == use) {
                        ulink = &use->next;
                    }
                }
                inst = NextInst(inst);
                if (inst == 0) {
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

            slink = &block->succs;
            for (succ = *slink; NotNull(succ); succ = *slink) {
                Block_82B18558 *target = succ->block;
                fn_82B8F1B0(block, target, prog);
                if ((unsigned char)target->flags.flag21 && target->mark != mark) {
                    Inst_82B18558 *last = LastInst(&block->lists[2]);
                    if (last != 0 && IsCondBranch(last)) {
                        target->flags.flag21 = 0;
                    }
                }
                if (*slink == succ) {
                    slink = &succ->next;
                }
            }
        }
    }

    savedFlag = prog->flags28.flag12;
    prog->flags28.flag12 = 1;
    prev = 0;
    block = FirstBlock(prog);
    while (block != 0) {
        if (block->mark == mark) {
            ListHead_82B18558 *curList;
            Inst_82B18558 *inst;
            Block_82B18558 *node;

            for (inst = InitRevIter(block, &curList); inst != 0;) {
                inst->flags.flag25 = 0;
                fn_82B8AC10(prog, inst, 0, 1);
                inst = PrevInst(inst);
                if (inst == 0) {
                    if (curList == &block->lists[0]) {
                        break;
                    }
                    if (curList != &block->lists[1] && (block->lists[1].next & 1) == 0) {
                        curList = &block->lists[1];
                        inst = LastInst(curList);
                    } else {
                        curList = &block->lists[0];
                        inst = LastInst(curList);
                    }
                }
            }

            node = (Block_82B18558 *)((unsigned int)block & ~1u);
            *(unsigned int *)(node->next & ~1u) = node->prev;
            *(unsigned int *)(node->prev & ~1u) = node->next;
            block->flags.dead = 1;
            block->f50 = 0;
        }
        if (prev != 0) {
            if (block == NextBlock(prev)) {
                prev = block;
                block = NextBlock(block);
            } else {
                block = NextBlock(prev);
            }
        } else {
            if (block == FirstBlock(prog)) {
                prev = block;
                block = NextBlock(block);
            } else {
                block = FirstBlock(prog);
            }
        }
    }
    fn_82ABE650(prog, savedFlag);
}
