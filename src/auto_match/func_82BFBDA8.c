#define __lwsync() __emit(0x7C2004AC)
__int64 _InterlockedCompareExchange64(volatile __int64 *, __int64, __int64);
extern void *memset(void *, int, unsigned);

typedef struct Allocator_82BFBDA8 {
    unsigned alignment;
    void *context;
    void *(*alloc)(void *, unsigned);
    void (*free)(void *, void *);
} Allocator_82BFBDA8;

typedef union Head_82BFBDA8 {
    __int64 value;

    struct {
        unsigned first, sequence;
    } parts;
} Head_82BFBDA8;

typedef struct Stack_82BFBDA8 {
    __int64 head;
    unsigned reserved08[2];
    int available;
    void *space;
    unsigned reserved18;
    void *items;
    unsigned reserved20[2];
    int initial, limit;
    unsigned reserved30, alignment, tag;
    void *base;
    Allocator_82BFBDA8 *allocator;
    void *config;
} Stack_82BFBDA8;

extern Stack_82BFBDA8 *fn_82BFB960(Allocator_82BFBDA8 *, void **, unsigned, unsigned *);
extern void *fn_82A2A580(void *, int, int, void *);
extern void fn_82A1E658(void *);
extern void *fn_82A2A360(void);
extern void fn_82A28E60(void *, unsigned, void *);
extern unsigned *fn_82BFBBF0(Stack_82BFBDA8 *);

static __forceinline void ReleaseStack(Stack_82BFBDA8 *stack, void *base)
{
    if (stack->allocator)
        stack->allocator->free(stack->allocator->context, base);
    else {
        fn_82A2A360();
        fn_82A28E60(fn_82A2A360(), 0, base);
    }
}

Stack_82BFBDA8 *fn_82BFBDA8(int initial, int limit, int signalItems, int signalSpace,
                            Allocator_82BFBDA8 *allocator, unsigned configSize)
{
    unsigned alignment = 0;
    void *allocation;
    void *base;
    Stack_82BFBDA8 *stack;
    unsigned *node;
    Head_82BFBDA8 old;
    __int64 previous;
    stack = fn_82BFB960(allocator, &allocation,
                        sizeof(*stack) + (allocator ? sizeof(*allocator) : 0) + configSize, &alignment);
    if (!stack)
        return 0;
    memset(stack, 0, sizeof(*stack));
    base = allocation;
    stack->base = base;
    stack->alignment = alignment;
    if (!allocator) {
        stack->allocator = 0;
        if (configSize)
            stack->config = stack + 1;
    } else {
        stack->allocator = (Allocator_82BFBDA8 *)(stack + 1);
        *stack->allocator = *allocator;
        if (configSize)
            stack->config = (Allocator_82BFBDA8 *)(stack + 1) + 1;
    }
    if (initial < 16)
        initial = 16;
    else if (initial > 0x1000000)
        initial = 0x1000000;
    if (limit >= 0xfffffff)
        limit = 0xffffffe;
    if (limit <= 0) {
        limit = -1;
        signalSpace = 0;
    } else if (initial > limit)
        initial = limit;
    stack->initial = initial;
    stack->limit = limit;
    if (signalItems) {
        stack->items = fn_82A2A580(0, 0, 0x7fffffff, 0);
        if (!stack->items) {
            ReleaseStack(stack, base);
            return 0;
        }
    }
    if (signalSpace) {
        stack->space = fn_82A2A580(0, 0, 0x7fffffff, 0);
        if (!stack->space) {
            if (stack->items)
                fn_82A1E658(stack->items);
            ReleaseStack(stack, base);
            return 0;
        }
    }
    stack->tag = 0x4c665374;
    node = fn_82BFBBF0(stack);
    if (!node) {
        if (stack->items)
            fn_82A1E658(stack->items);
        if (stack->space)
            fn_82A1E658(stack->space);
        ReleaseStack(stack, base);
        return 0;
    }
    if (stack->space)
        --stack->available;
    do {
        old.value = stack->head;
        *node = old.parts.first;
        __lwsync();
        previous = _InterlockedCompareExchange64(
            &stack->head, ((__int64)(unsigned)node << 32) + ((old.value + 1) & 0x7fffffff), old.value);
    } while (previous != old.value);
    __lwsync();
    return stack;
}
