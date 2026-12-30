typedef struct Node_82B507E0 Node_82B507E0;

typedef union {
    Node_82B507E0 *child;
    int op;
} Value_82B507E0;

struct Node_82B507E0 {
    int header, kind;
    Node_82B507E0 *left, *right;

    Value_82B507E0 value;
    unsigned count;
    Node_82B507E0 *target;
    unsigned width, height;
    int pad[3];
    Node_82B507E0 *next;
    int pad34[2];
    unsigned first, second, pad44, third;
};

typedef struct {
    Node_82B507E0 *node;
    unsigned char repeat;
    unsigned remaining, second, first, third;
} Entry_82B507E0;

typedef struct {
    unsigned links[2], count, capacity;
    Entry_82B507E0 entries[1];
} Block_82B507E0;

typedef struct {
    unsigned head, tail;
} Stack_82B507E0;

typedef struct {
    Node_82B507E0 *node;
    unsigned size, first, second, third, offset;
    Stack_82B507E0 stack;
    unsigned char pending;
} State_82B507E0;

extern __declspec(noreturn) void fn_82AA66A8(void *, int);
extern Block_82B507E0 *fn_82B4B300(Stack_82B507E0 *, int);
extern Node_82B507E0 *fn_82B4DE70(State_82B507E0 *);

static __forceinline void failNodeCheck(State_82B507E0 *state)
{
    fn_82AA66A8((*(void ***)((unsigned)state & ~4095u))[0x94 / 4], 0x12c1);
}

static __forceinline void push(State_82B507E0 *state, Node_82B507E0 *node, unsigned char repeat,
                               unsigned remaining)
{
    Entry_82B507E0 entry;
    Block_82B507E0 *block;
    Stack_82B507E0 *stack = &state->stack;
    entry.node = node;
    entry.remaining = remaining;
    entry.second = state->second;
    entry.first = state->first;
    entry.third = state->third;
    entry.repeat = repeat;
    if ((stack->tail & 1) || !(block = (Block_82B507E0 *)((stack->head & ~1u) - 4)) ||
        block->count + 1 > block->capacity)
        block = fn_82B4B300(stack, 1);
    {
        Entry_82B507E0 *dst = &block->entries[block->count++];
        *dst = entry;
    }
}

int fn_82B507E0(State_82B507E0 *state, Node_82B507E0 *node)
{
    for (;;) {
        if (!node) {
            if (!(state->stack.tail & 1 ? 0 : state->stack.tail))
                return 0;
            node = fn_82B4DE70(state);
        }
        switch (node->kind) {
        case 1: {
            if (node->right)
                push(state, node->right, 0, 0);
            node = node->left;
            state->pending = 1;
            break;
        }
        case 6: {
            Node_82B507E0 *target;
            if (node->value.op != 1)
                failNodeCheck(state);
            target = node->target;
            if (target->kind != 11)
                failNodeCheck(state);
            if (!state->first) {
                state->first = target->first;
                state->offset = 0;
            }
            if (!state->second)
                state->second = target->second;
            state->third = target->third;
            node = target->next;
            break;
        }
        case 8: {
            unsigned *count = &node->count;
            if (!node->count)
                failNodeCheck(state);
            node = node->value.child;
            if (!node)
                failNodeCheck(state);
            {
                unsigned num = *count;
                if (num > 1)
                    push(state, node, 1, num - 2);
            }
            state->pending = 1;
            break;
        }
        default:
            goto found;
        }
    }
found:
    if (node->kind != 9)
        failNodeCheck(state);
    state->node = node;
    if (!node->width || !node->height)
        failNodeCheck(state);
    state->size = node->height * node->width;
    return 1;
}
