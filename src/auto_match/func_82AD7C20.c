/* Checks that no value reachable through the use lists of a node depends on the node's
   0x2980 instruction: values the check rejects are pushed on a chunked work stack and
   their own uses are visited in turn. */
typedef struct Value_82AD7C20 Value_82AD7C20;

typedef struct Use_82AD7C20 {
    char pad0[4];
    Value_82AD7C20 *user; /* 0x04 */
    char pad8[4];
    struct Use_82AD7C20 *next; /* 0x0c */
} Use_82AD7C20;

typedef struct Child_82AD7C20 {
    Value_82AD7C20 *first; /* 0x00 */
    char pad4[4];
    void *pending; /* 0x08 */
} Child_82AD7C20;

struct Value_82AD7C20 {
    char pad0[8];
    Use_82AD7C20 *uses;    /* 0x08 */
    Child_82AD7C20 *child; /* 0x0c */
    char pad10[0x24 - 0x10];
    unsigned int instrs; /* 0x24: tagged link to the first instruction */
};

typedef struct Instr_82AD7C20 {
    char pad0[8];
    unsigned int flags; /* 0x08 */
    char padc[0x28 - 0xc];
    unsigned int next; /* 0x28: tagged link, bit 0 set = end of list */
} Instr_82AD7C20;

typedef struct Ctx_82AD7C20 {
    char pad0[0x70];
    int generation; /* 0x70 */
    char pad74[0x3cc - 0x74];
    unsigned int freeStacks[2]; /* 0x3cc */
} Ctx_82AD7C20;

extern __declspec(noreturn) void fn_82AA66A8(Ctx_82AD7C20 *ctx, int error);
extern unsigned int *fn_82ABE250(Ctx_82AD7C20 *ctx, int size, int tag);
extern unsigned char fn_82AD3EA8(Ctx_82AD7C20 *ctx, Value_82AD7C20 *value, Value_82AD7C20 *node,
                                 Instr_82AD7C20 *instr, int generation);
extern unsigned int *fn_82AD6090(unsigned int *stack, int count);
extern void fn_82AA6648(unsigned int *stack, unsigned int *block, unsigned int size);

static __forceinline int NotNull_82AD7C20(void *p)
{
    if (p != 0) {
        return 1;
    }
    return 0;
}

static __forceinline Instr_82AD7C20 *FirstInstr_82AD7C20(Value_82AD7C20 *value)
{
    if (value->instrs & 1) {
        return 0;
    }
    return (Instr_82AD7C20 *)value->instrs;
}

static __forceinline Instr_82AD7C20 *NextInstr_82AD7C20(Instr_82AD7C20 *instr)
{
    unsigned int next = ((Instr_82AD7C20 *)((unsigned int)instr & ~1u))->next;

    if (next & 1) {
        return 0;
    }
    return (Instr_82AD7C20 *)next;
}

/* the top block of the stack, or 0 while the stack is empty (low bit set) */
static __forceinline unsigned int *Top_82AD7C20(unsigned int *head)
{
    if (head[1] & 1) {
        return 0;
    }
    return (unsigned int *)head[1];
}

static __forceinline Value_82AD7C20 *FirstChild_82AD7C20(Value_82AD7C20 *value)
{
    if (value->child == 0) {
        return 0;
    }
    return value->child->first;
}

void fn_82AD7C20(Ctx_82AD7C20 *ctx, Value_82AD7C20 *node)
{
    Instr_82AD7C20 *instr;
    unsigned int *stack;
    unsigned int *top;
    unsigned int *block;
    unsigned int *link;
    unsigned int count;
    Value_82AD7C20 *value;
    Use_82AD7C20 *use;
    unsigned char pending;
    int generation;

    while (FirstChild_82AD7C20(node) != 0) {
        node = FirstChild_82AD7C20(node);
    }
    for (instr = FirstInstr_82AD7C20(node); instr != 0; instr = NextInstr_82AD7C20(instr)) {
        if ((instr->flags & 0x3f80) == 0x2980) {
            goto found;
        }
    }
    fn_82AA66A8(ctx, 0x12c0);
found:
    stack = fn_82ABE250(ctx, 8, 6);
    stack[1] = (unsigned int)stack | 1;
    stack[0] = (unsigned int)(stack + 1) | 1;
    generation = ++ctx->generation;
    value = node;
    for (;;) {
        for (use = value->uses; NotNull_82AD7C20(use); use = use->next) {
            value = use->user;
            if (!fn_82AD3EA8(ctx, value, node, instr, generation)) {
                if ((stack[1] & 1) == 0) {
                    block = (unsigned int *)((stack[0] & ~1u) - 4);
                    if (block != 0 && block[2] + 1 <= block[3]) {
                        goto push;
                    }
                }
                block = fn_82AD6090(stack, 1);
            push:
                {
                    unsigned int *slot = (unsigned int *)(block + 4) + block[2]++;

                    *slot = (unsigned int)value;
                }
            }
        }
        if (Top_82AD7C20(stack) == 0) {
            break;
        }
        top = (unsigned int *)(stack[0] & ~1u);
        block = top - 1;
        count = top[1];
        value = (Value_82AD7C20 *)block[count + 3];
        block[2] = count - 1;
        if (count - 1 == 0) {
            link = (unsigned int *)((unsigned int)block & ~1u);
            *(unsigned int *)(link[1] & ~1u) = link[0];
            *(unsigned int *)(link[0] & ~1u) = link[1];
            fn_82AA6648(stack, block, (block[3] + 4) << 2);
        }
        if (value->child == 0 || value->child->pending == 0) {
            pending = 0;
        } else {
            pending = 1;
        }
        if (pending) {
            fn_82AA66A8(ctx, 0x12c0);
        }
    }
    {
        unsigned int *freeList = ctx->freeStacks;

        stack[0] = freeList[1];
        freeList[1] = (unsigned int)stack;
    }
}
