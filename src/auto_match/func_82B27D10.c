typedef struct Stack_82B27D10 {
    unsigned int head;
    unsigned int tail;
} Stack_82B27D10;

typedef struct PtrChunk_82B27D10 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    void *items[1];
} PtrChunk_82B27D10;

typedef struct Term_82B27D10 {
    unsigned int a;
    int b;
    unsigned int c;
} Term_82B27D10;

typedef struct TermChunk_82B27D10 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    Term_82B27D10 items[1];
} TermChunk_82B27D10;

typedef struct Iter_82B27D10 {
    Stack_82B27D10 *stack;
    PtrChunk_82B27D10 *chunk;
    unsigned int index;
} Iter_82B27D10;

typedef struct Compiler_82B27D10 {
    char pad00[0x28c];
    unsigned int extra;
} Compiler_82B27D10;

extern Stack_82B27D10 *fn_82ABE250(Compiler_82B27D10 *ctx, unsigned int size, int pool);
extern Stack_82B27D10 **fn_82ACB180(Iter_82B27D10 *it);
extern PtrChunk_82B27D10 *fn_82AD6090(Stack_82B27D10 *stack, unsigned int count);
extern Term_82B27D10 *fn_82B1A538(Iter_82B27D10 *it);
extern unsigned char fn_82B20868(Stack_82B27D10 *termList);
extern unsigned char fn_82B20920(Stack_82B27D10 *termList, Term_82B27D10 term);
extern unsigned int fn_82B241A0(Compiler_82B27D10 *ctx, Stack_82B27D10 *list);
extern void fn_82B271F8(Compiler_82B27D10 *ctx, Stack_82B27D10 *list, unsigned int extra);
extern void fn_82B27568(Compiler_82B27D10 *ctx, Stack_82B27D10 *list, unsigned int arg);
extern TermChunk_82B27D10 *fn_82B4B410(Stack_82B27D10 *stack, unsigned int count);
extern unsigned int fn_82B8A3A0(Compiler_82B27D10 *ctx, int count, float x, float y, float z, float w);

static __forceinline unsigned char AtEnd(Iter_82B27D10 *it)
{
    if (it->chunk == 0 || it->index == it->chunk->count) {
        return 1;
    }
    return 0;
}

static __forceinline void InitIter(Iter_82B27D10 *it, Stack_82B27D10 *stack)
{
    it->stack = stack;
    it->index = 0;
    it->chunk = (stack->tail & 1) ? 0 : (PtrChunk_82B27D10 *)stack->tail;
}

static __forceinline void InitStack(Stack_82B27D10 *stack)
{
    stack->tail = (unsigned int)stack | 1;
    stack->head = (unsigned int)&stack->tail | 1;
}

static __forceinline Term_82B27D10 *AllocTerm(Stack_82B27D10 *stack)
{
    TermChunk_82B27D10 *chunk;
    if ((stack->tail & 1) == 0) {
        chunk = (TermChunk_82B27D10 *)((stack->head & ~1u) - 4);
        if (chunk != 0 && chunk->count + 1 <= chunk->capacity) {
            goto ok;
        }
    }
    chunk = fn_82B4B410(stack, 1);
ok:
    return &chunk->items[chunk->count++];
}

static __forceinline void PushTerm(Stack_82B27D10 *stack, Term_82B27D10 val)
{
    Term_82B27D10 *slot = AllocTerm(stack);
    *slot = val;
}

static __forceinline void PushPtr(Stack_82B27D10 *stack, void *item)
{
    PtrChunk_82B27D10 *chunk;
    void **slot;
    if ((stack->tail & 1) == 0) {
        chunk = (PtrChunk_82B27D10 *)((stack->head & ~1u) - 4);
        if (chunk != 0 && chunk->count + 1 <= chunk->capacity) {
            goto ok;
        }
    }
    chunk = fn_82AD6090(stack, 1);
ok:
    slot = &chunk->items[chunk->count++];
    *slot = item;
}

static __forceinline unsigned char SameTerm(const Term_82B27D10 *a, const Term_82B27D10 *b)
{
    return a->a == b->a && a->b == b->b && ((a->c ^ b->c) & ~4u) == 0;
}

unsigned int fn_82B27D10(Compiler_82B27D10 *ctx, Stack_82B27D10 *list, Term_82B27D10 *target,
                         unsigned int arg, Stack_82B27D10 **outList)
{
    Iter_82B27D10 it;
    unsigned int matches = 0;
    unsigned int singles = 0;

    InitIter(&it, list);
    while (!AtEnd(&it)) {
        Stack_82B27D10 *item = *fn_82ACB180(&it);
        if (fn_82B20920(item, *target)) {
            if (fn_82B20868(item)) {
                singles++;
            }
            matches++;
        }
    }
    if (singles != 0) {
        matches--;
    }
    if (matches <= 1) {
        *outList = 0;
        return matches;
    }

    {
        Stack_82B27D10 *newList = fn_82ABE250(ctx, 8, 0x39);
        Iter_82B27D10 outer;
        unsigned int oldCost;
        unsigned int newCost;

        InitStack(newList);
        InitIter(&outer, list);
        while (!AtEnd(&outer)) {
            Stack_82B27D10 *item = *fn_82ACB180(&outer);
            Stack_82B27D10 *newItem = fn_82ABE250(ctx, 8, 0x33);
            unsigned char removed = 0;

            InitStack(newItem);
            InitIter(&it, item);
            while (!AtEnd(&it)) {
                Term_82B27D10 *t = fn_82B1A538(&it);
                if (!removed && SameTerm(t, target)) {
                    if (fn_82B20868(item)) {
                        Term_82B27D10 *dst = AllocTerm(newItem);
                        dst->a = fn_82B8A3A0(ctx, 1, 1.0f, 0.0f, 0.0f, 0.0f);
                        dst->c = t->c & 4;
                    }
                    removed = 1;
                } else {
                    PushTerm(newItem, *t);
                }
            }
            PushPtr(newList, newItem);
        }

        fn_82B27568(ctx, newList, arg);
        oldCost = fn_82B241A0(ctx, list);
        newCost = fn_82B241A0(ctx, newList);
        if (newCost + 1 >= oldCost) {
            fn_82B271F8(ctx, newList, ctx->extra);
            *outList = 0;
            return 0;
        }
        *outList = newList;
        return oldCost - newCost;
    }
}
