/* Pops nodes off a chunked work stack, pushing the child of every kind-1 node
 * on its way along the next links; returns the first node of another kind, or 0
 * once the stack is empty. The stack keeps its chunks in a list whose links
 * carry a tag bit. */
typedef struct Chunk_82B50558 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    unsigned int items[1];
} Chunk_82B50558;

typedef struct Stack_82B50558 {
    unsigned int link;
    unsigned int tag;
} Stack_82B50558;

typedef struct Node_82B50558 {
    int unk0;
    int kind;
    struct Node_82B50558 *next;
    unsigned int child;
} Node_82B50558;

typedef struct Walker_82B50558 {
    int unk0;
    Stack_82B50558 *stack;
} Walker_82B50558;

extern void fn_82AA6648(Stack_82B50558 *stack, Chunk_82B50558 *chunk, unsigned int size);
extern Chunk_82B50558 *fn_82AD6090(Stack_82B50558 *stack, int count);

static __forceinline unsigned int First(Stack_82B50558 *stack)
{
    unsigned int tag = stack->tag;
    if ((stack->tag & 1) != 0) {
        return 0;
    }
    return tag;
}

static __forceinline Chunk_82B50558 *Top(Stack_82B50558 *stack)
{
    if ((stack->tag & 1) != 0) {
        return 0;
    }
    return (Chunk_82B50558 *)((stack->link & ~1u) - 4);
}

static __forceinline unsigned int Pop(Stack_82B50558 *stack)
{
    Chunk_82B50558 *chunk = Top(stack);
    unsigned int item = chunk->items[chunk->count - 1];
    if (--chunk->count == 0) {
        Chunk_82B50558 *links = (Chunk_82B50558 *)((unsigned int)chunk & ~1u);
        *(unsigned int *)(links->prev & ~1u) = links->next;
        *(unsigned int *)(links->next & ~1u) = links->prev;
        fn_82AA6648(stack, chunk, (chunk->capacity + 4) << 2);
    }
    return item;
}

static __forceinline void Push(Stack_82B50558 *stack, unsigned int item)
{
    Chunk_82B50558 *chunk = Top(stack);
    unsigned int *slot;

    if (chunk == 0 || chunk->count + 1 > chunk->capacity) {
        chunk = fn_82AD6090(stack, 1);
    }
    slot = &chunk->items[chunk->count];
    chunk->count++;
    *slot = item;
}

Node_82B50558 *fn_82B50558(Walker_82B50558 *self)
{
    Node_82B50558 *node;
    unsigned int item;
    Stack_82B50558 *stack;

    while (First(stack = self->stack) != 0) {
        item = Pop(stack);
        node = (Node_82B50558 *)item;
        if (item == 0) {
            continue;
        }
        while (node != 0 && node->kind == 1) {
            if (node->child != 0) {
                Push(self->stack, node->child);
            }
            node = node->next;
        }
        if (node != 0) {
            return node;
        }
    }
    return 0;
}
