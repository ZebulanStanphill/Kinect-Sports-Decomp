typedef struct Chunk_82B5E170 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    unsigned int items[1];
} Chunk_82B5E170;

typedef struct Stack_82B5E170 {
    unsigned int link;
    unsigned int tag;
} Stack_82B5E170;

typedef struct FreeNode_82B5E170 {
    struct FreeNode_82B5E170 *next;
} FreeNode_82B5E170;

typedef struct Pool_82B5E170 {
    FreeNode_82B5E170 *free[0x23];
    unsigned int end; /* 0x8c */
    unsigned int cur; /* 0x90 */
} Pool_82B5E170;

typedef struct Node_82B5E170 Node_82B5E170;

typedef struct Info_82B5E170 {
    unsigned char pad00[0x08];

    struct {
        unsigned char pad00[0x18];
        unsigned int format;
    } *type;
} Info_82B5E170;

struct Node_82B5E170 {
    unsigned int unk00;
    int kind;
    Node_82B5E170 *child;     /* 0x08 */
    Node_82B5E170 *next;      /* 0x0c */
    Node_82B5E170 *operand10; /* 0x10 */
    Node_82B5E170 *operand14; /* 0x14 */
    Node_82B5E170 *operand18; /* 0x18 */
    Node_82B5E170 *operand1C; /* 0x1c */
    Node_82B5E170 *operand20; /* 0x20 */
    Node_82B5E170 *operand24; /* 0x24 */
    unsigned int unk28;
    unsigned int flags2C; /* 0x2c */
    unsigned int unk30;   /* 0x30 */
    unsigned char pad34[0x20];
    Node_82B5E170 *args[2]; /* 0x54 */
};

typedef struct Block_82B5E170 {
    unsigned char pad00[0x2c];
    Node_82B5E170 *body;    /* 0x2c */
    Node_82B5E170 *trailer; /* 0x30 */
} Block_82B5E170;

typedef struct BlockLink_82B5E170 {
    unsigned int unk00;
    Block_82B5E170 *block;
    struct BlockLink_82B5E170 *next;
} BlockLink_82B5E170;

typedef struct Value_82B5E170 {
    unsigned int pad0 : 29;
    unsigned int kind : 3;
    unsigned int pad1 : 25;
    unsigned int usage : 3;
    unsigned int pad2 : 1;
    unsigned int used : 1;
    unsigned int pad3 : 2;
    unsigned char pad08[0x14];
    void *extra; /* 0x1c */
    unsigned char pad20[0x08];
} Value_82B5E170;

typedef struct Extra_82B5E170 {
    unsigned int pad0 : 6;
    unsigned int size : 6;
    unsigned int mode : 2;
    unsigned int pad1 : 14;
    unsigned int type : 4;
    unsigned int unk04;
} Extra_82B5E170;

typedef struct Program_82B5E170 {
    unsigned char pad00[0x28];
    Node_82B5E170 *entry; /* 0x28 */
} Program_82B5E170;

typedef struct StackList_82B5E170 {
    Stack_82B5E170 *used;
    Stack_82B5E170 *spare;
} StackList_82B5E170;

typedef struct Ctx_82B5E170 {
    unsigned char pad00[0x08];
    Program_82B5E170 *program; /* 0x08 */
    Value_82B5E170 *values;    /* 0x0c */
    unsigned char pad10[0x04];
    int valueCount; /* 0x14 */
    unsigned char pad18[0x10];
    unsigned int flags28; /* 0x28 */
    unsigned int flags2C; /* 0x2c */
    unsigned char pad30[0x08];
    unsigned int *options; /* 0x38 */
    unsigned char pad3C[0x1fc];
    BlockLink_82B5E170 *blocks; /* 0x238 */
    unsigned char pad23C[0x20];
    int firstNewValue; /* 0x25c */
    unsigned char pad260[0x04];
    int printValue; /* 0x264 */
    unsigned char pad268[0xc4];
    Pool_82B5E170 pool; /* 0x32c */
    unsigned char pad3C0[0x0c];
    StackList_82B5E170 stacks; /* 0x3cc */
} Ctx_82B5E170;

extern __declspec(noreturn) void fn_82AA66A8(Ctx_82B5E170 *ctx, int code, ...);
extern void fn_82AA6648(Stack_82B5E170 *stack, Chunk_82B5E170 *chunk, unsigned int size);
extern Chunk_82B5E170 *fn_82AD6090(Stack_82B5E170 *stack, int count);
extern void *fn_82ABE250(Ctx_82B5E170 *ctx, unsigned int size, int tag);
extern void *fn_82AE60E8(Ctx_82B5E170 *ctx, unsigned int size, int tag);
extern void fn_82ABE5F8(Ctx_82B5E170 *ctx, void *block, unsigned int size, int tag);
extern void *fn_82ABDF50(Pool_82B5E170 *pool, unsigned int size);
extern void fn_82B46518(Ctx_82B5E170 *ctx, int value, BlockLink_82B5E170 *where, int a, int b,
                        const char *name);
extern void fn_82B51878(Ctx_82B5E170 *ctx, Node_82B5E170 *node, Stack_82B5E170 *stack);
extern void fn_82B5DFD0(Ctx_82B5E170 *ctx);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *memset(void *dst, int c, unsigned int n);

static __forceinline unsigned int First(Stack_82B5E170 *stack)
{
    unsigned int tag = stack->tag;
    if ((stack->tag & 1) != 0) {
        return 0;
    }
    return tag;
}

static __forceinline Chunk_82B5E170 *Top(Stack_82B5E170 *stack)
{
    if ((stack->tag & 1) != 0) {
        return 0;
    }
    return (Chunk_82B5E170 *)((stack->link & ~1u) - 4);
}

static __forceinline unsigned int Pop(Stack_82B5E170 *stack)
{
    Chunk_82B5E170 *chunk = Top(stack);
    unsigned int item = chunk->items[chunk->count - 1];
    if (--chunk->count == 0) {
        Chunk_82B5E170 *links = (Chunk_82B5E170 *)((unsigned int)chunk & ~1u);
        *(unsigned int *)(links->prev & ~1u) = links->next;
        *(unsigned int *)(links->next & ~1u) = links->prev;
        fn_82AA6648(stack, chunk, (chunk->capacity + 4) << 2);
    }
    return item;
}

static __forceinline void Push(Stack_82B5E170 *stack, Node_82B5E170 *item)
{
    Chunk_82B5E170 *chunk = Top(stack);
    unsigned int *slot;

    if (chunk == 0 || chunk->count + 1 > chunk->capacity) {
        chunk = fn_82AD6090(stack, 1);
    }
    slot = &chunk->items[chunk->count];
    chunk->count++;
    *slot = (unsigned int)item;
}

static __forceinline void ReleaseStack(StackList_82B5E170 *list, Stack_82B5E170 *stack)
{
    stack->link = (unsigned int)list->spare;
    list->spare = stack;
}

static __forceinline void *Alloc(Pool_82B5E170 *pool, unsigned int size)
{
    FreeNode_82B5E170 *node;
    void *result;
    int idx;

    if (pool->end - pool->cur + 0x1000 >= size) {
        result = (void *)pool->cur;
        pool->cur += size;
    } else {
        idx = (size >> 2) - 1;
        node = pool->free[idx];
        if (node != 0) {
            pool->free[idx] = node->next;
            memset(node, 0, size);
            result = node;
        } else {
            result = fn_82ABDF50(pool, size);
        }
    }
    return result;
}

static __forceinline Node_82B5E170 *CheckBlockNode(Ctx_82B5E170 *ctx, Node_82B5E170 *node)
{
    if (node != 0 && node->kind != 1)
        fn_82AA66A8(ctx, 0x12c1);
    return node;
}

static __forceinline Node_82B5E170 *FirstBlockNode(Ctx_82B5E170 *ctx, Node_82B5E170 *node)
{
    if (node == 0 || node->kind != 1)
        fn_82AA66A8(ctx, 0x12c1);
    return node;
}

static __forceinline unsigned char WantsDebugPrint(Ctx_82B5E170 *ctx)
{
    return ctx->options != 0 && (*ctx->options & 0x800) != 0;
}

void fn_82B5E170(Ctx_82B5E170 *ctx, BlockLink_82B5E170 *where)
{
    Stack_82B5E170 *stack;
    BlockLink_82B5E170 *link;
    Node_82B5E170 *node;
    Node_82B5E170 *item;
    unsigned int extraValues;
    unsigned char needsPrint;

    stack = (Stack_82B5E170 *)fn_82ABE250(ctx, 8, 0xf);
    stack->tag = (unsigned int)stack | 1;
    stack->link = (unsigned int)&stack->tag | 1;

    if (ctx->flags28 & 0x40) {
        for (node = FirstBlockNode(ctx, ctx->program->entry); node != 0;
             node = CheckBlockNode(ctx, node->next)) {
            item = node->child;
            if (item->kind == 0xc)
                Push(stack, item);
        }
    }

    for (link = ctx->blocks; link != 0; link = link->next) {
        Block_82B5E170 *block = link->block;
        for (node = CheckBlockNode(ctx, block->body); node != 0; node = CheckBlockNode(ctx, node->next)) {
            item = node->child;
            if (item->kind == 6) {
                Node_82B5E170 *target;
                if ((int)item->operand10 != 1)
                    fn_82AA66A8(ctx, 0x12c1);
                target = item->operand18;
                if (target == 0 || target->kind != 0xb)
                    fn_82AA66A8(ctx, 0x12c1);
                if (where != link || ((ctx->flags28 & 0x800) && (target->flags2C & 0x40)))
                    ctx->values[(int)target->operand10].used = 1;
            } else {
                Push(stack, item);
            }
        }
        if (block->trailer != 0)
            Push(stack, block->trailer);
    }

    extraValues = 0;
    needsPrint = 0;
    while (First(stack) != 0) {
        node = (Node_82B5E170 *)Pop(stack);
        switch (node->kind) {
        case 0x1d:
            if ((ctx->flags28 & 0x40000) == 0)
                fn_82B5DFD0(ctx);
            Push(stack, node->operand10);
            break;
        case 0x1b:
            if (node->unk30 != 7) {
                int i;
                for (i = 0; i < 2; i++) {
                    if (node->args[i] != 0)
                        fn_82B51878(ctx, node->args[i], stack);
                }
            }
            if (node->next != 0)
                Push(stack, node->next);
            break;
        case 0xe:
            switch ((int)node->operand1C) {
            case 2:
            case 3:
            case 0x1a:
            case 0x1b:
                fn_82B51878(ctx, node->operand20, stack);
                break;
            case 0x20:
                if (((Info_82B5E170 *)node->operand20)->type->format == 0xe ||
                    ((Info_82B5E170 *)node->operand20)->type->format == 0xf)
                    needsPrint = 1;
            default:
                if (node->operand20 != 0)
                    Push(stack, node->operand20);
                break;
            }
            if (node->operand24 != 0)
                Push(stack, node->operand24);
            break;
        case 0xc:
            if (node->operand14 != 0)
                Push(stack, node->operand14);
            if (node->operand18 != 0)
                Push(stack, node->operand18);
            if (node->operand1C != 0)
                Push(stack, node->operand1C);
            if (node->operand20 != 0)
                Push(stack, node->operand20);
            if ((int)node->operand10 == 0xc)
                extraValues++;
            break;
        case 1:
            if (node->child != 0)
                Push(stack, node->child);
            if (node->next != 0)
                Push(stack, node->next);
            break;
        }
    }

    ReleaseStack(&ctx->stacks, stack);

    if (extraValues != 0) {
        int added = extraValues + 1;
        Value_82B5E170 *values =
            (Value_82B5E170 *)fn_82AE60E8(ctx, (ctx->valueCount + added) * sizeof(Value_82B5E170), 0);
        memcpy(values, ctx->values, ctx->valueCount * sizeof(Value_82B5E170));
        fn_82ABE5F8(ctx, ctx->values, ctx->valueCount * sizeof(Value_82B5E170), 0);
        ctx->values = values;
        ctx->firstNewValue = ctx->valueCount + 1;
        ctx->valueCount += added;
    }
    if (needsPrint)
        ctx->flags2C |= 0x2000000;
    if (needsPrint && WantsDebugPrint(ctx)) {
        Value_82B5E170 *values =
            (Value_82B5E170 *)fn_82AE60E8(ctx, (ctx->valueCount + 2) * sizeof(Value_82B5E170), 0);
        Value_82B5E170 *value;
        Extra_82B5E170 *extra;
        memcpy(values, ctx->values, ctx->valueCount * sizeof(Value_82B5E170));
        fn_82ABE5F8(ctx, ctx->values, ctx->valueCount * sizeof(Value_82B5E170), 0);
        ctx->values = values;
        ctx->printValue = ctx->valueCount + 1;
        ctx->valueCount += 2;
        fn_82B46518(ctx, ctx->printValue, where, 1, 0, "dbgprint");
        value = &ctx->values[ctx->printValue];
        value->kind = 2;
        value->usage = 2;
        value->extra = Alloc(&ctx->pool, 8);
        ((Extra_82B5E170 *)value->extra)->type = 1;
        ((Extra_82B5E170 *)value->extra)->mode = 3;
        ((Extra_82B5E170 *)value->extra)->size = 6;
    }
}
