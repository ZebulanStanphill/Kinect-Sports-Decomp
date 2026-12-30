typedef struct Inst_82B8B580 Inst_82B8B580;

typedef struct Operand_82B8B580 {
    unsigned int flags;
    struct Operand_82B8B580 *next;
    void *nextOut;
    Inst_82B8B580 *source;
} Operand_82B8B580;

struct Inst_82B8B580 {
    Operand_82B8B580 *inputs;
    void *outputs;
    unsigned int flags;
    char pad0c[0x10];
    void *block;
    int pad20;
    unsigned int prevLink;
    unsigned int nextLink;
};

typedef struct Chunk_82B8B580 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    Inst_82B8B580 *items[1];
} Chunk_82B8B580;

typedef struct Worklist_82B8B580 {
    unsigned int tail;
    unsigned int head;
} Worklist_82B8B580;

typedef struct Context_82B8B580 {
    char pad[0x3cc];
    unsigned int freeList[2];
} Context_82B8B580;

extern void fn_82AA6648(Worklist_82B8B580 *, Chunk_82B8B580 *, unsigned int);
extern __declspec(noreturn) void fn_82AA66A8(Context_82B8B580 *, int);
extern Worklist_82B8B580 *fn_82ABE250(Context_82B8B580 *, int, int);
extern Chunk_82B8B580 *fn_82AD6090(Worklist_82B8B580 *, int);
extern unsigned char fn_82AEB338(Inst_82B8B580 *);
extern unsigned char fn_82AF4968(Inst_82B8B580 *, Inst_82B8B580 *);
extern void fn_82B4B048(Worklist_82B8B580 *);

static __forceinline Worklist_82B8B580 *NewList(Context_82B8B580 *ctx)
{
    Worklist_82B8B580 *list = fn_82ABE250(ctx, 8, 0x26);
    list->head = (unsigned int)list | 1;
    list->tail = (unsigned int)&list->head | 1;
    return list;
}

static __forceinline void Push(Worklist_82B8B580 *list, Inst_82B8B580 *inst)
{
    Chunk_82B8B580 *chunk;

    if (!(list->head & 1)) {
        chunk = (Chunk_82B8B580 *)((list->tail & ~1u) - 4);
        if (chunk && chunk->count + 1 <= chunk->capacity)
            goto append;
    }
    chunk = fn_82AD6090(list, 1);
append:
    {
        Inst_82B8B580 **slot = chunk->items + chunk->count++;
        *slot = inst;
    }
}

static __forceinline unsigned int Head(Worklist_82B8B580 *list)
{
    if (list->head & 1)
        return 0;
    return list->head;
}

static __forceinline Inst_82B8B580 *Pop(Worklist_82B8B580 *list)
{
    unsigned int *link = (unsigned int *)(list->tail & ~1u);
    unsigned int *base = link - 1;
    unsigned int count = base[2];
    Inst_82B8B580 *inst = (Inst_82B8B580 *)base[count + 3];

    base[2] = count - 1;
    if (count - 1 == 0) {
        unsigned int *p = (unsigned int *)((unsigned int)base & ~1u);
        *(unsigned int *)(p[1] & ~1u) = p[0];
        *(unsigned int *)(p[0] & ~1u) = p[1];
        fn_82AA6648(list, (Chunk_82B8B580 *)base, (base[3] + 4) << 2);
    }
    return inst;
}

static __forceinline int HasOperand(Operand_82B8B580 *op)
{
    if (op)
        return 1;
    return 0;
}

static __forceinline unsigned char Reaches(Inst_82B8B580 *inst, Inst_82B8B580 *target)
{
    do {
        unsigned int link = ((Inst_82B8B580 *)((unsigned int)inst & ~1u))->prevLink;
        if (link & 1)
            return 0;
        inst = (Inst_82B8B580 *)((link & ~1u) - 0x28);
        if (!inst)
            return 0;
    } while (inst != target);
    return 1;
}

static __forceinline void Release(Context_82B8B580 *ctx, Worklist_82B8B580 *list)
{
    unsigned int *freeList = ctx->freeList;
    list->tail = freeList[1];
    freeList[1] = (unsigned int)list;
}

unsigned char fn_82B8B580(Context_82B8B580 *ctx, Inst_82B8B580 *start, Inst_82B8B580 *target,
                          unsigned char checkDirect, unsigned char useHelper)
{
    void *startBlock = start->block;
    Worklist_82B8B580 *pending = NewList(ctx);
    Worklist_82B8B580 *visited = NewList(ctx);
    Inst_82B8B580 *inst = start;
    unsigned char ok = 1;
    unsigned int count = 0;

    for (;;) {
        Operand_82B8B580 *op;
        for (op = inst->inputs; HasOperand(op); op = op->next) {
            Inst_82B8B580 *source = op->source;
            if (source == target) {
                if (inst != start || checkDirect) {
                    ok = 0;
                    fn_82B4B048(pending);
                    goto cleanup;
                }
            } else if (fn_82AEB338(source) && source->block == startBlock) {
                unsigned char cond;
                if (useHelper)
                    cond = fn_82AF4968(source, target);
                else
                    cond = Reaches(source, target);
                if (cond && !(source->flags & 0x20000000)) {
                    source->flags |= 0x20000000;
                    Push(pending, source);
                    Push(visited, source);
                }
            }
        }
        if (!Head(pending))
            break;
        inst = Pop(pending);
        if (++count > 10000)
            fn_82AA66A8(ctx, 0x12c0);
    }
cleanup:
    while (Head(visited)) {
        Inst_82B8B580 *source = Pop(visited);
        source->flags &= ~0x20000000u;
    }
    Release(ctx, visited);
    Release(ctx, pending);
    return ok;
}
