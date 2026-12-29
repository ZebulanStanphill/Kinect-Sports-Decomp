typedef struct Inst_82B8B280 Inst_82B8B280;

typedef struct Operand_82B8B280 {
    unsigned int flags;
    struct Operand_82B8B280 *next;
    void *nextOut;
    Inst_82B8B280 *source;
} Operand_82B8B280;

typedef struct BitSet_82B8B280 {
    unsigned int count;
    unsigned int words[1];
} BitSet_82B8B280;

typedef struct Block_82B8B280 {
    char pad[0x28];
    BitSet_82B8B280 *dominators;
    int pad2c;
    unsigned int flags : 13;
    unsigned int id : 19;
} Block_82B8B280;

struct Inst_82B8B280 {
    Operand_82B8B280 *inputs;
    void *outputs;
    unsigned int flags;
    char pad[0x10];
    Block_82B8B280 *block;
};

typedef struct Chunk_82B8B280 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    Inst_82B8B280 *items[1];
} Chunk_82B8B280;

typedef struct Worklist_82B8B280 {
    unsigned int tail;
    unsigned int head;
} Worklist_82B8B280;

typedef struct Context_82B8B280 {
    char pad[0x3cc];
    unsigned int freeList[2];
} Context_82B8B280;

extern void fn_82AA6648(Worklist_82B8B280 *, Chunk_82B8B280 *, unsigned int);
extern __declspec(noreturn) void fn_82AA66A8(Context_82B8B280 *, int);
extern Worklist_82B8B280 *fn_82ABE250(Context_82B8B280 *, int, int);
extern Chunk_82B8B280 *fn_82AD6090(Worklist_82B8B280 *, int);
extern void fn_82B4B048(Worklist_82B8B280 *);

static __forceinline Worklist_82B8B280 *NewList(Context_82B8B280 *ctx)
{
    Worklist_82B8B280 *list = fn_82ABE250(ctx, 8, 0x26);
    list->head = (unsigned int)list | 1;
    list->tail = (unsigned int)&list->head | 1;
    return list;
}

static __forceinline void Push(Worklist_82B8B280 *list, Inst_82B8B280 *inst)
{
    Chunk_82B8B280 *chunk;

    if (!(list->head & 1)) {
        chunk = (Chunk_82B8B280 *)((list->tail & ~1u) - 4);
        if (chunk && chunk->count + 1 <= chunk->capacity)
            goto append;
    }
    chunk = fn_82AD6090(list, 1);
append:
    {
        Inst_82B8B280 **slot = chunk->items + chunk->count++;
        *slot = inst;
    }
}

static __forceinline unsigned int Head(Worklist_82B8B280 *list)
{
    if (list->head & 1)
        return 0;
    return list->head;
}

static __forceinline Inst_82B8B280 *Pop(Worklist_82B8B280 *list)
{
    unsigned int *link = (unsigned int *)(list->tail & ~1u);
    unsigned int *base = link - 1;
    unsigned int count = base[2];
    Inst_82B8B280 *inst = (Inst_82B8B280 *)base[count + 3];

    base[2] = count - 1;
    if (count - 1 == 0) {
        unsigned int *p = (unsigned int *)((unsigned int)base & ~1u);
        *(unsigned int *)(p[1] & ~1u) = p[0];
        *(unsigned int *)(p[0] & ~1u) = p[1];
        fn_82AA6648(list, (Chunk_82B8B280 *)base, (base[3] + 4) << 2);
    }
    return inst;
}

static __forceinline int HasOperand(Operand_82B8B280 *op)
{
    if (op)
        return 1;
    return 0;
}

static __forceinline void Release(Context_82B8B280 *ctx, Worklist_82B8B280 *list)
{
    unsigned int *freeList = ctx->freeList;
    list->tail = freeList[1];
    freeList[1] = (unsigned int)list;
}

unsigned char fn_82B8B280(Inst_82B8B280 *start, Inst_82B8B280 *target, Block_82B8B280 *filter,
                          unsigned char local, Context_82B8B280 *ctx)
{
    Worklist_82B8B280 *pending = NewList(ctx);
    Worklist_82B8B280 *visited = NewList(ctx);
    Inst_82B8B280 *inst = start;
    unsigned char found = 0;
    unsigned int count = 0;

    for (;;) {
        Operand_82B8B280 *op;
        for (op = inst->inputs; HasOperand(op); op = op->next) {
            Inst_82B8B280 *source = op->source;
            Block_82B8B280 *block;
            if (source == target) {
                found = 1;
                fn_82B4B048(pending);
                goto cleanup;
            }
            block = source->block;
            if (filter) {
                unsigned int id = filter->id;
                if (!(block->dominators->words[id >> 5] & (1u << (id & 31))))
                    continue;
            }
            if (local && (block != start->block || (source->flags & 0x3f80) == 0x3800))
                continue;
            if (!(source->flags & 0x20000000)) {
                source->flags |= 0x20000000;
                Push(pending, source);
                Push(visited, source);
            }
        }
        if (!Head(pending))
            break;
        inst = Pop(pending);
        if (++count > 40000)
            fn_82AA66A8(ctx, 0x12c0);
    }
cleanup:
    while (Head(visited)) {
        Inst_82B8B280 *source = Pop(visited);
        source->flags &= ~0x20000000u;
    }
    Release(ctx, visited);
    Release(ctx, pending);
    return found;
}
