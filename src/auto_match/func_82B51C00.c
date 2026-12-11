typedef struct Block_82B51C00 {
    unsigned int next;     /* 0x0, tagged link */
    unsigned int prev;     /* 0x4, tagged link */
    unsigned int count;    /* 0x8 */
    unsigned int cap;      /* 0xc */
    unsigned int items[1]; /* 0x10 */
} Block_82B51C00;

typedef struct Stack_82B51C00 {
    unsigned int head; /* 0x0, tagged: last block */
    unsigned int tail; /* 0x4, tagged: bit 0 = empty */
} Stack_82B51C00;

typedef struct Item_82B51C00 {
    int pad0;
    int kind; /* 0x4 */
} Item_82B51C00;

typedef struct Node_82B51C00 {
    int pad0;
    int kind;                   /* 0x4 */
    Item_82B51C00 *item;        /* 0x8 */
    struct Node_82B51C00 *next; /* 0xc */
} Node_82B51C00;

typedef struct Pool_82B51C00 {
    int pad0;
    Stack_82B51C00 *freeStacks; /* 0x4 */
} Pool_82B51C00;

typedef struct Compiler_82B51C00 {
    char pad0[0x3cc];
    Pool_82B51C00 pool; /* 0x3cc */
} Compiler_82B51C00;

extern Stack_82B51C00 *fn_82ABE250(Compiler_82B51C00 *self, unsigned int size, int kind);
extern Block_82B51C00 *fn_82AD6090(Stack_82B51C00 *stack, int count);
extern void fn_82AA6648(Stack_82B51C00 *stack, Block_82B51C00 *block, unsigned int size);
extern __declspec(noreturn) void fn_82AA66A8(Compiler_82B51C00 *self, int error);
extern void fn_82B50B70(void *target, Item_82B51C00 *item);
extern void fn_82B50BF0(void *target, Item_82B51C00 *item);

static __forceinline void Push(Stack_82B51C00 *stack, Item_82B51C00 *item)
{
    Block_82B51C00 *block;

    if ((stack->tail & 1) == 0) {
        block = (Block_82B51C00 *)((stack->head & ~1u) - 4);
        if (block != 0 && block->count + 1 <= block->cap) {
            goto ok;
        }
    }
    block = fn_82AD6090(stack, 1);
ok:
    {
        unsigned int *slot = &block->items[block->count++];
        *slot = (unsigned int)item;
    }
}

static __forceinline int IsEmpty(const Stack_82B51C00 *stack)
{
    Block_82B51C00 *block = (stack->tail & 1) != 0 ? 0 : (Block_82B51C00 *)stack->tail;
    return block == 0;
}

static __forceinline Item_82B51C00 *Pop(Stack_82B51C00 *stack)
{
    Block_82B51C00 *block = (Block_82B51C00 *)((stack->head & ~1u) - 4);
    Item_82B51C00 *item = (Item_82B51C00 *)block->items[block->count - 1];

    if (--block->count == 0) {
        Block_82B51C00 *links = (Block_82B51C00 *)((unsigned int)block & ~1u);
        *(unsigned int *)(links->prev & ~1u) = links->next;
        *(unsigned int *)(links->next & ~1u) = links->prev;
        fn_82AA6648(stack, block, (block->cap + 4) * 4);
    }
    return item;
}

static __forceinline void Release(Pool_82B51C00 *pool, Stack_82B51C00 *stack)
{
    stack->head = (unsigned int)pool->freeStacks;
    pool->freeStacks = stack;
}

Item_82B51C00 *fn_82B51C00(Compiler_82B51C00 *self, void *target, Node_82B51C00 *node, unsigned char reverse,
                           unsigned int skip, unsigned char kind12Only)
{
    Stack_82B51C00 *stack;
    Item_82B51C00 *first;
    Node_82B51C00 *next;

    if (node == 0) {
        return 0;
    }
    first = 0;
    stack = fn_82ABE250(self, 8, 0xf);
    stack->tail = (unsigned int)stack | 1;
    stack->head = (unsigned int)&stack->tail | 1;
    do {
        Item_82B51C00 *item = node->item;
        if (item != 0) {
            if (skip != 0) {
                skip--;
            } else {
                if (kind12Only) {
                    item = item->kind == 12 ? item : 0;
                }
                if (item != 0) {
                    if (first != 0) {
                        Push(stack, item);
                    } else {
                        first = item;
                    }
                }
            }
        }
        next = node->next;
        if (next != 0 && next->kind != 1) {
            fn_82AA66A8(self, 0x12c1);
        }
        node = next;
    } while (node != 0);
    while (!IsEmpty(stack)) {
        if (reverse) {
            fn_82B50BF0(target, Pop(stack));
        } else {
            fn_82B50B70(target, Pop(stack));
        }
    }
    Release(&self->pool, stack);
    return first;
}
