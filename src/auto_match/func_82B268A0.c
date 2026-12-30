typedef struct Inst_82B268A0 Inst_82B268A0;
typedef struct Block_82B268A0 Block_82B268A0;
typedef struct Program_82B268A0 Program_82B268A0;

typedef struct ListHead_82B268A0 {
    unsigned int prev;
    unsigned int next;
} ListHead_82B268A0;

typedef struct InstFlags_82B268A0 {
    unsigned int pad0 : 5;
    unsigned int live : 1;
    unsigned int pad6 : 12;
    unsigned int opcode : 7;
    unsigned int pad25 : 7;
} InstFlags_82B268A0;

struct Inst_82B268A0 {
    unsigned int pad00[2];
    InstFlags_82B268A0 flags;
    unsigned int pad0C[4];
    Block_82B268A0 *block;
    unsigned int pad20[2];
    unsigned int next;
};

typedef struct PredEdge_82B268A0 {
    unsigned int pad00;
    Block_82B268A0 *pred;
    unsigned int pad08;
    struct PredEdge_82B268A0 *nextPred;
} PredEdge_82B268A0;

typedef struct BlockFlags_82B268A0 {
    unsigned int pad0 : 12;
    unsigned int isHeader : 1;
    unsigned int pad13 : 19;
} BlockFlags_82B268A0;

struct Block_82B268A0 {
    unsigned int prev;
    unsigned int next;
    PredEdge_82B268A0 *preds;
    unsigned int pad0C;
    ListHead_82B268A0 lists[3];
    unsigned int pad28[2];
    BlockFlags_82B268A0 flags;
    Block_82B268A0 *idom;
};

typedef struct Chunk_82B268A0 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    Block_82B268A0 *items[1];
} Chunk_82B268A0;

typedef struct Worklist_82B268A0 {
    unsigned int tail;
    unsigned int head;
} Worklist_82B268A0;

typedef struct WorklistIter_82B268A0 {
    Worklist_82B268A0 *wl;
    unsigned int chunk;
    unsigned int index;
} WorklistIter_82B268A0;

struct Program_82B268A0 {
    unsigned int prev;
    unsigned int next;
    unsigned char pad08[0x3c4];
    unsigned int freeList[2];
};

extern void fn_82AA6648(Worklist_82B268A0 *wl, Chunk_82B268A0 *chunk, unsigned int size);
extern Worklist_82B268A0 *fn_82ABE250(Program_82B268A0 *prog, int size, int tag);
extern Chunk_82B268A0 *fn_82AD6090(Worklist_82B268A0 *wl, int count);
extern Block_82B268A0 **fn_82AF8720(WorklistIter_82B268A0 *iter);
extern void fn_82B17520(Program_82B268A0 *prog, Inst_82B268A0 *inst);
extern void fn_82B24700(WorklistIter_82B268A0 *iter, Worklist_82B268A0 *wl);

static int NotNull(void *p)
{
    if (p != 0) {
        return 1;
    }
    return 0;
}

static __forceinline Block_82B268A0 *FirstBlock(Program_82B268A0 *prog)
{
    if (prog->next & 1) {
        return 0;
    }
    return (Block_82B268A0 *)prog->next;
}

static __forceinline Block_82B268A0 *NextBlock(Block_82B268A0 *block)
{
    unsigned int next = ((Block_82B268A0 *)((unsigned int)block & ~1u))->next;
    if (next & 1) {
        return 0;
    }
    return (Block_82B268A0 *)next;
}

static __forceinline Inst_82B268A0 *FirstInst(ListHead_82B268A0 *head)
{
    if (head->next & 1) {
        return 0;
    }
    return (Inst_82B268A0 *)head->next;
}

static __forceinline Inst_82B268A0 *NextInst(Inst_82B268A0 *inst)
{
    unsigned int next = ((Inst_82B268A0 *)((unsigned int)inst & ~1u))->next;
    if (next & 1) {
        return 0;
    }
    return (Inst_82B268A0 *)next;
}

static __forceinline Inst_82B268A0 *LastInst(ListHead_82B268A0 *head)
{
    if (head->next & 1) {
        return 0;
    }
    return (Inst_82B268A0 *)((head->prev & ~1u) - 0x28);
}

static __forceinline Block_82B268A0 *FindHeader(Block_82B268A0 *b)
{
    while (b != 0 && !b->flags.isHeader) {
        b = b->idom;
    }
    return b;
}

static __forceinline Inst_82B268A0 *InitIter0(Block_82B268A0 *block, ListHead_82B268A0 **outList)
{
    *outList = &block->lists[0];
    return FirstInst(&block->lists[0]);
}

static __forceinline Inst_82B268A0 *InitIter12(Block_82B268A0 *block, ListHead_82B268A0 **outList)
{
    if ((block->lists[1].next & 1) != 0) {
        *outList = &block->lists[2];
        return FirstInst(&block->lists[2]);
    } else {
        *outList = &block->lists[1];
        return FirstInst(&block->lists[1]);
    }
}

static __forceinline unsigned char IsCondBranch(unsigned int op)
{
    return op == 0x56 || op == 0x57;
}

static __forceinline unsigned int GetHead(Worklist_82B268A0 *wl)
{
    if (wl->head & 1) {
        return 0;
    }
    return wl->head;
}

static __forceinline unsigned char IsIterDone(WorklistIter_82B268A0 *iter)
{
    return iter->index == 0 && iter->chunk == GetHead(iter->wl);
}

static __forceinline void PushWorklist(Worklist_82B268A0 *wl, Block_82B268A0 *item)
{
    Chunk_82B268A0 *chunk;

    if (!(wl->head & 1)) {
        chunk = (Chunk_82B268A0 *)((wl->tail & ~1u) - 4);
        if (chunk != 0 && chunk->count + 1 <= chunk->capacity) {
            goto haveSpace;
        }
    }
    chunk = fn_82AD6090(wl, 1);
haveSpace:
    {
        Block_82B268A0 **slot = chunk->items + chunk->count++;
        *slot = item;
    }
}

static __forceinline Block_82B268A0 *PopWorklistDirect(Worklist_82B268A0 *wl)
{
    unsigned int *l = (unsigned int *)(wl->tail & ~1u);
    unsigned int *base = l - 1;
    unsigned int n = l[1];
    unsigned int rem = n - 1;
    Block_82B268A0 *item = (Block_82B268A0 *)base[n + 3];
    base[2] = rem;
    if (rem == 0) {
        unsigned int *p = (unsigned int *)((unsigned int)base & ~1u);
        *(unsigned int *)(p[1] & ~1u) = p[0];
        *(unsigned int *)(p[0] & ~1u) = p[1];
        fn_82AA6648(wl, (Chunk_82B268A0 *)base, (base[3] + 4) << 2);
    }
    return item;
}

static __forceinline Block_82B268A0 *PopWorklist(Worklist_82B268A0 *wl)
{
    unsigned int *base = (wl->head & 1) ? 0 : (unsigned int *)((wl->tail & ~1u) - 4);
    unsigned int n = base[2];
    unsigned int rem = n - 1;
    Block_82B268A0 *item = (Block_82B268A0 *)base[n + 3];
    base[2] = rem;
    if (rem == 0) {
        unsigned int *p = (unsigned int *)((unsigned int)base & ~1u);
        *(unsigned int *)(p[1] & ~1u) = p[0];
        *(unsigned int *)(p[0] & ~1u) = p[1];
        fn_82AA6648(wl, (Chunk_82B268A0 *)base, (base[3] + 4) << 2);
    }
    return item;
}

unsigned char fn_82B268A0(Program_82B268A0 *prog, Inst_82B268A0 *startInst)
{
    unsigned char changed = 0;
    Block_82B268A0 *targetHeader = FindHeader(startInst->block);
    Block_82B268A0 *block;

    for (block = FirstBlock(prog); block != 0; block = NextBlock(block)) {
        ListHead_82B268A0 *curList;
        Inst_82B268A0 *inst;

        if ((block->lists[0].next & 1) != 0) {
            inst = InitIter12(block, &curList);
        } else {
            inst = InitIter0(block, &curList);
        }
        for (; inst != 0;) {
            if ((unsigned char)inst->flags.live) {
                inst->flags.live = 0;
                if (IsCondBranch(inst->flags.opcode)) {
                    fn_82B17520(prog, LastInst(&block->lists[2]));
                } else {
                    Block_82B268A0 *hdr = FindHeader(inst->block);
                    if (hdr != 0 && hdr != targetHeader) {
                        Worklist_82B268A0 *wl = fn_82ABE250(prog, 8, 6);
                        wl->head = (unsigned int)wl | 1;
                        wl->tail = (unsigned int)&wl->head | 1;

                        for (;;) {
                            PredEdge_82B268A0 *e;
                            Block_82B268A0 *b1;

                            for (e = hdr->preds; NotNull(e); e = e->nextPred) {
                                Block_82B268A0 *pred = e->pred;
                                Block_82B268A0 *p = FindHeader(pred);
                                if (p == targetHeader) {
                                    WorklistIter_82B268A0 iter;
                                    fn_82B17520(prog, LastInst(&pred->lists[2]));
                                    changed = 1;
                                    fn_82B24700(&iter, wl);
                                    while (!IsIterDone(&iter)) {
                                        Block_82B268A0 *b = *fn_82AF8720(&iter);
                                        if (*(int *)fn_82AF8720(&iter) == 0) {
                                            fn_82B17520(prog, LastInst(&b->lists[2]));
                                        }
                                    }
                                } else {
                                    PushWorklist(wl, p);
                                    PushWorklist(wl, pred);
                                }
                            }

                            if (GetHead(wl) == 0) {
                                break;
                            }
                            do {
                                b1 = PopWorklistDirect(wl);
                                hdr = PopWorklist(wl);
                            } while (hdr == 0 && GetHead(wl) != 0);
                            if (hdr == 0) {
                                break;
                            }
                            PushWorklist(wl, 0);
                            PushWorklist(wl, b1);
                        }
                        {
                            unsigned int *fl = prog->freeList;
                            wl->tail = fl[1];
                            fl[1] = (unsigned int)wl;
                        }
                    }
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
    }

    return changed;
}
