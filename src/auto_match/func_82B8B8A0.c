typedef struct Inst_82B8B8A0 Inst_82B8B8A0;

typedef struct Operand_82B8B8A0 {
    unsigned int flags;
    struct Operand_82B8B8A0 *next;
    void *nextOut;
    Inst_82B8B8A0 *source;
} Operand_82B8B8A0;

struct Inst_82B8B8A0 {
    Operand_82B8B8A0 *inputs; /* 0x00 */
    void *outputs;            /* 0x04 */
    unsigned int flags;       /* 0x08 */
    char pad0c[0x10];
    void *block;           /* 0x1c */
    unsigned int pad20;    /* 0x20 */
    unsigned int nextLink; /* 0x24 */
    unsigned int prevLink; /* 0x28 */
};

typedef struct Chunk_82B8B8A0 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    Inst_82B8B8A0 *items[1];
} Chunk_82B8B8A0;

typedef struct Worklist_82B8B8A0 {
    unsigned int tail;
    unsigned int head;
} Worklist_82B8B8A0;

typedef struct Iter_82B8B8A0 {
    Worklist_82B8B8A0 *list;
    unsigned int chunk;
    unsigned int idx;
} Iter_82B8B8A0;

typedef struct Context_82B8B8A0 {
    char pad[0x3cc];
    unsigned int freeList[2];
} Context_82B8B8A0;

extern void fn_82AA6648(Worklist_82B8B8A0 *list, Chunk_82B8B8A0 *chunk, unsigned int size);
extern void fn_82AA66A8(Context_82B8B8A0 *ctx, int code, ...);
extern Worklist_82B8B8A0 *fn_82ABE250(Context_82B8B8A0 *ctx, int size, int tag);
extern Chunk_82B8B8A0 *fn_82AD6090(Worklist_82B8B8A0 *list, int count);
extern unsigned char fn_82AEB338(Inst_82B8B8A0 *inst);
extern unsigned char fn_82AF4968(Inst_82B8B8A0 *a, Inst_82B8B8A0 *b);
extern unsigned int *fn_82AF8720(Iter_82B8B8A0 *it);
extern void fn_82B24700(Iter_82B8B8A0 *it, Worklist_82B8B8A0 *list);

static __forceinline unsigned char IsAncestor(Inst_82B8B8A0 *node, Inst_82B8B8A0 *ancestor)
{
    Inst_82B8B8A0 *n = node;
    do {
        unsigned int link = ((Inst_82B8B8A0 *)((unsigned int)n & ~1u))->nextLink;
        if (link & 1)
            return 0;
        n = (Inst_82B8B8A0 *)((link & ~1u) - 0x28);
        if (n == 0)
            return 0;
    } while (n != ancestor);
    return 1;
}

static __forceinline void Push(Worklist_82B8B8A0 *list, Inst_82B8B8A0 *inst)
{
    Chunk_82B8B8A0 *chunk;

    if (!(list->head & 1)) {
        chunk = (Chunk_82B8B8A0 *)((list->tail & ~1u) - 4);
        if (chunk != 0 && chunk->count + 1 <= chunk->capacity)
            goto append;
    }
    chunk = fn_82AD6090(list, 1);
append:
    {
        Inst_82B8B8A0 **slot = chunk->items + chunk->count++;
        *slot = inst;
    }
}

static __forceinline int HasOperand(Operand_82B8B8A0 *op)
{
    if (op)
        return 1;
    return 0;
}

static __forceinline unsigned int Head(Worklist_82B8B8A0 *list)
{
    if (list->head & 1)
        return 0;
    return list->head;
}

static __forceinline unsigned char IterDone(Iter_82B8B8A0 *it)
{
    if (it->idx == 0) {
        unsigned int h = it->list->head;
        unsigned int first = (h & 1) ? 0 : h;
        if (it->chunk == first)
            return 1;
    }
    return 0;
}

static __forceinline void UnlinkInst(Inst_82B8B8A0 *inst)
{
    unsigned int *link = (unsigned int *)(((unsigned int)inst & ~1u) + 0x24);
    *(unsigned int *)((link[1] & ~1u) + 0x24) = link[0];
    *(unsigned int *)(link[0] & ~1u) = link[1];
}

static __forceinline void InsertAfter(Inst_82B8B8A0 *inst, Inst_82B8B8A0 *target)
{
    unsigned int *link = (unsigned int *)(((unsigned int)inst & ~1u) + 0x24);
    unsigned int *tlink = (unsigned int *)(((unsigned int)target & ~1u) + 0x24);
    link[0] = tlink[0];
    *(unsigned int *)(tlink[0] & ~1u) = (unsigned int)link - 0x24;
    link[1] = (unsigned int)tlink - 0x24;
    tlink[0] = (unsigned int)(link + 1);
}

static __forceinline void InsertBefore(Inst_82B8B8A0 *inst, Inst_82B8B8A0 *target)
{
    unsigned int *link = (unsigned int *)(((unsigned int)inst & ~1u) + 0x24);
    unsigned int *tlink = (unsigned int *)(((unsigned int)target & ~1u) + 0x24);
    link[1] = tlink[1];
    *(unsigned int *)((tlink[1] & ~1u) + 0x24) = (unsigned int)(link + 1);
    link[0] = (unsigned int)(tlink + 1);
    tlink[1] = (unsigned int)link - 0x24;
}

static __forceinline void PopDiscard(Worklist_82B8B8A0 *list)
{
    Chunk_82B8B8A0 *chunk = (list->head & 1) ? 0 : (Chunk_82B8B8A0 *)((list->tail & ~1u) - 4);
    if (--chunk->count == 0) {
        unsigned int *p = (unsigned int *)((unsigned int)chunk & ~1u);
        *(unsigned int *)(p[1] & ~1u) = p[0];
        *(unsigned int *)(p[0] & ~1u) = p[1];
        fn_82AA6648(list, chunk, (chunk->capacity + 4) << 2);
    }
}

void fn_82B8B8A0(Context_82B8B8A0 *ctx, Inst_82B8B8A0 *a, Inst_82B8B8A0 *b, unsigned char swapped,
                 unsigned char slow)
{
    void *block = a->block;
    Worklist_82B8B8A0 *stack = fn_82ABE250(ctx, 8, 0x26);
    Inst_82B8B8A0 *cur;

    stack->head = (unsigned int)stack | 1;
    stack->tail = (unsigned int)&stack->head | 1;
    cur = a;
    Push(stack, a);

    do {
        Operand_82B8B8A0 *op = cur->inputs;
        unsigned char pushedAny = 0;

        for (op = cur->inputs; HasOperand(op); op = op->next) {
            Inst_82B8B8A0 *src = op->source;
            if (src == b) {
                if (cur == a && !swapped) {
                    goto next_op;
                }
                fn_82AA66A8(ctx, 0x12c0);
            }
            if (fn_82AEB338(src) && src->block == block) {
                unsigned char isAnc;
                if (slow) {
                    isAnc = fn_82AF4968(src, b);
                } else {
                    isAnc = IsAncestor(src, b);
                }
                if (isAnc) {
                    Iter_82B8B8A0 it;
                    pushedAny = 1;
                    fn_82B24700(&it, stack);
                    while (!IterDone(&it)) {
                        unsigned int *slot = fn_82AF8720(&it);
                        if ((*slot & ~1u) == (unsigned int)src) {
                            *slot = (unsigned int)src | 1;
                            break;
                        }
                    }
                    Push(stack, src);
                }
            }
        next_op:;
        }

        if (!pushedAny) {
            UnlinkInst(cur);
            InsertAfter(cur, b);
            cur->flags &= ~0x40000000u;
            PopDiscard(stack);
        }

        while (Head(stack) != 0) {
            unsigned int *link = (unsigned int *)(stack->tail & ~1u);
            Chunk_82B8B8A0 *chunk = (Chunk_82B8B8A0 *)(link - 1);
            unsigned int topVal = (unsigned int)chunk->items[chunk->count - 1];
            if (!(topVal & 1)) {
                cur = (Inst_82B8B8A0 *)topVal;
                break;
            }
            PopDiscard(stack);
        }
    } while (Head(stack) != 0);

    UnlinkInst(a);
    if (swapped) {
        InsertAfter(a, b);
    } else {
        InsertBefore(a, b);
    }
    a->flags &= ~0x40000000u;
    {
        unsigned int *freeList = ctx->freeList;
        stack->tail = freeList[1];
        freeList[1] = (unsigned int)stack;
    }
}
