typedef struct Inner_82B8BD80 {
    char pad0[0x8];     /* 0x00 */
    unsigned int count; /* 0x08 */
} Inner_82B8BD80;

typedef struct Use_82B8BD80 {
    void *value;                  /* 0x00 */
    struct Use_82B8BD80 *next;    /* 0x04 */
} Use_82B8BD80;

typedef struct Value_82B8BD80 {
    Use_82B8BD80 *uses;          /* 0x00 */
    int unk4;                    /* 0x04 */
    unsigned int unused0 : 5;    /* 0x08 */
    unsigned int visited : 1;
    unsigned int unused6 : 26;
} Value_82B8BD80;

typedef struct Info_82B8BD80 {
    char pad0[0x8];              /* 0x00 */
    unsigned int unused0 : 5;    /* 0x08 */
    unsigned int visited : 1;
    unsigned int unused6 : 8;
    unsigned int isPhi : 1;
    unsigned int unused15 : 3;
    unsigned int opcode : 7;
    unsigned int unused25 : 7;
} Info_82B8BD80;

typedef struct Block_82B8BD80 {
    char pad0[0xc];                  /* 0x00 */
    Inner_82B8BD80 *inner;           /* 0x0c */
    char pad10[0x18];                /* 0x10 */
    unsigned int *dominators;        /* 0x28 */
    int unk2c;                       /* 0x2c */
    unsigned int unused30_0 : 9;     /* 0x30 */
    unsigned int removed : 1;
    unsigned int unused30_10 : 3;
    unsigned int id : 19;
    struct Block_82B8BD80 *next;     /* 0x34 */
    char pad38[0x8];                 /* 0x38 */
    struct Block_82B8BD80 *child;    /* 0x40 */
    char pad44[0x8];                 /* 0x44 */
    unsigned int unused4c_0 : 7;     /* 0x4c */
    unsigned int hasTarget1 : 1;
    unsigned int unused4c_8 : 1;
    unsigned int hasTarget0 : 1;
    unsigned int unused4c_10 : 22;
    struct Block_82B8BD80 *link;     /* 0x50 */
    char pad54[0xc];                 /* 0x54 */
    Value_82B8BD80 *value;           /* 0x60 */
    char pad64[0x8];                 /* 0x64 */
    struct Block_82B8BD80 *target1;  /* 0x6c */
    struct Block_82B8BD80 *target0;  /* 0x70 */
} Block_82B8BD80;

typedef struct Owner_82B8BD80 {
    char pad0[0x1c];          /* 0x00 */
    Block_82B8BD80 *block;    /* 0x1c */
} Owner_82B8BD80;

typedef struct Array_82B8BD80 {
    int unk0;               /* 0x00 */
    int unk4;               /* 0x04 */
    unsigned int count;     /* 0x08 */
    unsigned int capacity;  /* 0x0c */
    Value_82B8BD80 *data[1]; /* 0x10 */
} Array_82B8BD80;

typedef struct List_82B8BD80 {
    unsigned int tagged;  /* 0x00 */
    unsigned int flags;   /* 0x04 */
} List_82B8BD80;

extern Info_82B8BD80 *fn_82AD2020(void *ctx, Block_82B8BD80 *block);
extern Array_82B8BD80 *fn_82AD6090(List_82B8BD80 *list, int grow);
extern void fn_82B8D5B0(void *ctx, Use_82B8BD80 *use, int flag);
extern void fn_82B8E0B8(void *ctx, Info_82B8BD80 *info, List_82B8BD80 *list);

static __forceinline unsigned char IsRemoved(Block_82B8BD80 *b)
{
    return b->removed;
}

static __forceinline unsigned char HasTarget0(Block_82B8BD80 *b)
{
    return b->hasTarget0;
}

static __forceinline unsigned char IsPhi(Info_82B8BD80 *info)
{
    return info->isPhi;
}

static __forceinline unsigned char IsInfoVisited(Info_82B8BD80 *info)
{
    return info->visited;
}

static __forceinline unsigned char IsValueVisited(Value_82B8BD80 *value)
{
    return value->visited;
}

static __forceinline unsigned char Dominates(Block_82B8BD80 *a, Block_82B8BD80 *b)
{
    unsigned int id = b->id;
    return (a->dominators[(id >> 5) + 1] & (1 << (id & 31))) != 0;
}

static __forceinline unsigned char StrictlyDominates(Block_82B8BD80 *a, Block_82B8BD80 *b)
{
    return b != a && Dominates(a, b);
}

static __forceinline Block_82B8BD80 *SkipRemoved(Block_82B8BD80 *b)
{
    while (IsRemoved(b)) {
        b = b->link;
        while (b != 0 && b->removed)
            b = b->link;
    }
    return b;
}

static __forceinline Block_82B8BD80 *GetTarget0(Block_82B8BD80 *b)
{
    if (IsRemoved(b->target0))
        b->target0 = SkipRemoved(b->target0);
    return b->target0;
}

static __forceinline Block_82B8BD80 *GetTarget1(Block_82B8BD80 *b)
{
    if (IsRemoved(b->target1))
        b->target1 = SkipRemoved(b->target1);
    return b->target1;
}

static __forceinline unsigned char HasInner(Block_82B8BD80 *b)
{
    return b->inner != 0 && b->inner->count != 0;
}

static __forceinline unsigned char IsOpcode56or57(Info_82B8BD80 *info)
{
    unsigned int op = info->opcode;
    return op == 0x56 || op == 0x57;
}

static __forceinline Array_82B8BD80 *Reserve(List_82B8BD80 *list)
{
    if ((list->flags & 1) == 0) {
        Array_82B8BD80 *array = (Array_82B8BD80 *)((list->tagged & ~1) - 4);
        if (array != 0 && array->count + 1 <= array->capacity)
            return array;
    }
    return fn_82AD6090(list, 1);
}

void fn_82B8BD80(void *ctx, Owner_82B8BD80 *owner, Block_82B8BD80 *stop, List_82B8BD80 *list)
{
    Block_82B8BD80 *block = owner->block;
    Block_82B8BD80 *node;

    for (node = block->child; node != 0; node = block->child) {
        Block_82B8BD80 *next;

        if (stop != 0 && StrictlyDominates(stop, node))
            return;
        if (HasTarget0(block)) {
            Block_82B8BD80 *target = GetTarget0(block);
            Info_82B8BD80 *info = fn_82AD2020(ctx, target);
            if (info != 0 && IsPhi(info)) {
                if (!IsInfoVisited(info))
                    fn_82B8E0B8(ctx, info, list);
            } else {
                Value_82B8BD80 *value = target->value;
                if (value != 0 && !IsValueVisited(value)) {
                    value->visited = 1;
                    if (list != 0) {
                        Array_82B8BD80 *array = Reserve(list);
                        unsigned int index = array->count;
                        array->count = index + 1;
                        array->data[index] = value;
                    } else {
                        Use_82B8BD80 *use;
                        for (use = value->uses; use != 0; use = use->next)
                            fn_82B8D5B0(ctx, use, 0);
                    }
                }
            }
        }
        if (block->hasTarget1) {
            Info_82B8BD80 *info = fn_82AD2020(ctx, GetTarget1(block));
            if (!IsInfoVisited(info))
                fn_82B8E0B8(ctx, info, list);
        }
        if (HasInner(node)) {
            Info_82B8BD80 *info = fn_82AD2020(ctx, node);
            if (!IsOpcode56or57(info) && !IsInfoVisited(info))
                fn_82B8E0B8(ctx, info, list);
        }
        next = block->next;
        if (next == 0)
            return;
        if (Dominates(node, next))
            next = node;
        block = next;
    }
}
