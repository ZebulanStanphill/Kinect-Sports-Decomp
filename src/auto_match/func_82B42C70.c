static int HasItem(const void *item)
{
    if (item) {
        return 1;
    }
    return 0;
}

typedef struct Chunk_82B42C70 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    unsigned int items[1];
} Chunk_82B42C70;

typedef struct Stack_82B42C70 {
    unsigned int link;
    unsigned int tag;
} Stack_82B42C70;

typedef struct BitSet_82B42C70 {
    unsigned int size;
    unsigned int words[1];
} BitSet_82B42C70;

typedef struct Block_82B42C70 Block_82B42C70;
typedef struct Instr_82B42C70 Instr_82B42C70;
typedef struct Use_82B42C70 Use_82B42C70;

typedef struct Def_82B42C70 {
    unsigned char pad00[0x1c];
    Block_82B42C70 *block;
} Def_82B42C70;

typedef struct UseList_82B42C70 {
    Use_82B42C70 *first;
} UseList_82B42C70;

struct Use_82B42C70 {
    unsigned int unk00;
    Use_82B42C70 *next; /* 0x04 */
    unsigned int unk08;
    Def_82B42C70 *def;       /* 0x0c */
    UseList_82B42C70 *owner; /* 0x10 */
};

typedef struct Origin_82B42C70 {
    unsigned int pad0 : 13;
    unsigned int origin : 3;
    unsigned int pad1 : 16;
} Origin_82B42C70;

typedef struct Halves_82B42C70 {
    unsigned short hi;
    unsigned short lo;
} Halves_82B42C70;

typedef union Attribute_82B42C70 {
    Origin_82B42C70 bits;
    Halves_82B42C70 halves;
    int value;
} Attribute_82B42C70;

struct Instr_82B42C70 {
    Use_82B42C70 *uses;  /* 0x00 */
    Use_82B42C70 *value; /* 0x04 */
    unsigned int pad0 : 7;
    unsigned int flag24 : 1;
    unsigned int pad1 : 2;
    unsigned int arg19 : 3;
    unsigned int pad2 : 2;
    unsigned int arg14 : 3;
    unsigned int opcode : 7;
    unsigned int pad3 : 2;
    unsigned int kind : 4;
    unsigned int pad4 : 1;
    unsigned int unk0C;

    Attribute_82B42C70 f10;

    unsigned char pad14[0x14];
    unsigned int next; /* 0x28 */
};

typedef struct Edge_82B42C70 {
    unsigned int unk00;
    Block_82B42C70 *block; /* 0x04 */
    unsigned int unk08;
    struct Edge_82B42C70 *next; /* 0x0c */
    unsigned int weight;        /* 0x10 */
} Edge_82B42C70;

typedef struct Succ_82B42C70 {
    Block_82B42C70 *block; /* 0x00 */
    unsigned int unk04;
    struct Succ_82B42C70 *next; /* 0x08 */
} Succ_82B42C70;

struct Block_82B42C70 {
    unsigned int prev;     /* 0x00 */
    unsigned int nextLink; /* 0x04 */
    Edge_82B42C70 *preds;  /* 0x08 */
    Succ_82B42C70 *succs;  /* 0x0c */
    unsigned char pad10[0x04];
    unsigned int instrs; /* 0x14 */
    unsigned char pad18[0x08];
    unsigned int lastInstr;      /* 0x20 */
    unsigned int flags24;        /* 0x24 */
    BitSet_82B42C70 *dominators; /* 0x28 */
    unsigned char pad2C[0x04];
    unsigned int pad30a : 4;
    unsigned int inLoop : 1;
    unsigned int pad30b : 3;
    unsigned int hasLoop : 1;
    unsigned int pad30c : 4;
    unsigned int id : 19;
    unsigned char pad34[0x14];
    unsigned int unk48; /* 0x48 */
    unsigned int pad4Ca : 6;
    unsigned int loop25 : 1;
    unsigned int loop24 : 1;
    unsigned int loop23 : 1;
    unsigned int loop22 : 1;
    unsigned int pad4Cb : 3;
    unsigned int depth : 19;
    unsigned char pad50[0x1c];
    unsigned int unk6C; /* 0x6c */
    unsigned int unk70; /* 0x70 */
};

typedef struct Ctx_82B42C70 {
    unsigned char pad00[0x28];
    unsigned int flags28;
    unsigned char pad2C[0x268];
    Stack_82B42C70 *newPhis; /* 0x294 */
} Ctx_82B42C70;

extern __declspec(noreturn) void fn_82AA66A8(Ctx_82B42C70 *ctx, int code, ...);
extern int fn_82ABDD90(Ctx_82B42C70 *ctx, int opcode, int a, int b);
extern Block_82B42C70 *fn_82AC68F0(Ctx_82B42C70 *ctx);
extern Instr_82B42C70 *fn_82AD17B0(Ctx_82B42C70 *ctx, UseList_82B42C70 *list);
extern void fn_82AD1978(Instr_82B42C70 *instr, Instr_82B42C70 *operand);
extern void fn_82AD20C0(UseList_82B42C70 *list, Use_82B42C70 *use, Ctx_82B42C70 *ctx);
extern Chunk_82B42C70 *fn_82AD6090(Stack_82B42C70 *stack, int count);
extern Use_82B42C70 *fn_82B41D68(Ctx_82B42C70 *ctx, void *value, Block_82B42C70 *block, int a, int b);
extern void fn_82B44B88(Ctx_82B42C70 *ctx);
extern UseList_82B42C70 *fn_82B84290(Ctx_82B42C70 *ctx, Block_82B42C70 *block);
extern void fn_82B8F170(Block_82B42C70 *pred, Edge_82B42C70 *edge, Block_82B42C70 *block);
extern Edge_82B42C70 *fn_82B8F328(Block_82B42C70 *block, Block_82B42C70 *from, Ctx_82B42C70 *ctx);

static __forceinline Chunk_82B42C70 *Top(Stack_82B42C70 *stack)
{
    if ((stack->tag & 1) != 0) {
        return 0;
    }
    return (Chunk_82B42C70 *)((stack->link & ~1u) - 4);
}

static __forceinline void Push(Stack_82B42C70 *stack, void *item)
{
    Chunk_82B42C70 *chunk = Top(stack);
    unsigned int *slot;

    if (chunk == 0 || chunk->count + 1 > chunk->capacity) {
        chunk = fn_82AD6090(stack, 1);
    }
    slot = &chunk->items[chunk->count];
    chunk->count++;
    *slot = (unsigned int)item;
}

static __forceinline int Dominates(Block_82B42C70 *dominator, Block_82B42C70 *block)
{
    unsigned int id = dominator->id;
    return (((unsigned int *)block->dominators)[(id >> 5) + 1] & (1 << (id & 31))) != 0;
}

static __forceinline unsigned char HasManySuccs(Block_82B42C70 *block)
{
    return block->succs != 0 && block->succs->next != 0;
}

static __forceinline Block_82B42C70 *FirstSucc(Block_82B42C70 *block)
{
    Block_82B42C70 *succ = 0;
    if (block->succs != 0)
        succ = block->succs->block;
    return succ;
}

static __forceinline Block_82B42C70 *UniquePred(Block_82B42C70 *from, Block_82B42C70 *to)
{
    Block_82B42C70 *found = 0;
    Edge_82B42C70 *edge;
    for (edge = to->preds; HasItem(edge); edge = edge->next) {
        if (Dominates(from, edge->block)) {
            if (found != 0) {
                found = 0;
                break;
            }
            found = edge->block;
        }
    }
    return found;
}

static __forceinline Instr_82B42C70 *FirstInstr(Block_82B42C70 *block)
{
    unsigned int instr = block->instrs;
    if ((block->instrs & 1) != 0)
        return 0;
    return (Instr_82B42C70 *)instr;
}

static __forceinline Instr_82B42C70 *NextInstr(Instr_82B42C70 *instr)
{
    unsigned int next = ((Instr_82B42C70 *)((unsigned int)instr & ~1u))->next;
    if ((next & 1) != 0)
        return 0;
    return (Instr_82B42C70 *)next;
}

static __forceinline unsigned char IsBranch(unsigned int opcode)
{
    return opcode == 0x56 || opcode == 0x57 || opcode == 0x59 || opcode == 0x5a || opcode == 0x54 ||
           opcode == 0x55;
}

static __forceinline unsigned char HasSucc(Block_82B42C70 *block, Block_82B42C70 *target)
{
    Succ_82B42C70 *succ;
    for (succ = block->succs; HasItem(succ); succ = succ->next) {
        if (succ->block == target)
            return 1;
    }
    return 0;
}

Block_82B42C70 *fn_82B42C70(Ctx_82B42C70 *ctx, Block_82B42C70 *from, Block_82B42C70 *to, int after,
                            Block_82B42C70 *pos, unsigned char force)
{
    Block_82B42C70 *block;
    Instr_82B42C70 *instr;
    Instr_82B42C70 *phi;
    Edge_82B42C70 *edge;
    Edge_82B42C70 **link;
    Edge_82B42C70 **preds;
    unsigned int maxWeight;

    if (!force) {
        Block_82B42C70 *found;
        if (Dominates(from, to))
            return to;
        if (!HasManySuccs(from) && FirstSucc(from) == to)
            return from;
        found = UniquePred(from, to);
        if (found != 0)
            return found;
    }

    if (pos == 0)
        fn_82AA66A8(ctx, 0x12c0);
    block = fn_82AC68F0(ctx);
    if (!after) {
        Block_82B42C70 *at = (Block_82B42C70 *)((unsigned int)pos & ~1u);
        Block_82B42C70 *node = (Block_82B42C70 *)((unsigned int)block & ~1u);
        node->prev = at->prev;
        *(Block_82B42C70 **)(at->prev & ~1u) = node;
        node->nextLink = (unsigned int)at;
        at->prev = (unsigned int)&node->nextLink;
    } else {
        Block_82B42C70 *at = (Block_82B42C70 *)((unsigned int)pos & ~1u);
        Block_82B42C70 *node = (Block_82B42C70 *)((unsigned int)block & ~1u);
        node->nextLink = at->nextLink;
        *(unsigned int **)(at->nextLink & ~1u) = &node->nextLink;
        node->prev = (unsigned int)&at->nextLink;
        at->nextLink = (unsigned int)node;
    }

    for (phi = FirstInstr(to); phi != 0; phi = NextInstr(phi)) {
        if (phi->opcode == 0x70) {
            UseList_82B42C70 *list = 0;
            Use_82B42C70 **pp = &phi->uses;
            Use_82B42C70 *use;
            while (HasItem(use = *pp)) {
                Block_82B42C70 *def = use->def->block;
                if (def != block && Dominates(from, def) && !Dominates(to, def)) {
                    Use_82B42C70 **up;
                    Use_82B42C70 *cur;
                    if (list == 0) {
                        list = fn_82B84290(ctx, block);
                        if (ctx->newPhis != 0) {
                            ((Instr_82B42C70 *)list)->f10.halves.lo = (unsigned short)phi->f10.value;
                            ((Instr_82B42C70 *)list)->f10.bits.origin = 1;
                            Push(ctx->newPhis, list);
                        }
                        if (ctx->flags28 & 0x4000) {
                            ((Instr_82B42C70 *)list)->kind = 1;
                            ((Instr_82B42C70 *)list)->flag24 = 1;
                        }
                    }
                    up = &use->owner->first;
                    for (cur = *up; cur != use; cur = *up)
                        up = &cur->next;
                    *up = use->next;
                    use->next = list->first;
                    list->first = use;
                    use->owner = list;
                }
                if (*pp == use)
                    pp = &use->next;
            }
            if (list != 0)
                fn_82AD1978(phi, fn_82AD17B0(ctx, list));
        }
    }

    maxWeight = 0;
    preds = &to->preds;
    link = preds;
    for (edge = *preds; HasItem(edge); edge = *link) {
        Block_82B42C70 *pred = edge->block;
        if (Dominates(from, pred) && !Dominates(to, pred)) {
            Instr_82B42C70 *last;
            if (edge->weight > maxWeight)
                maxWeight = edge->weight;
            fn_82B8F170(pred, edge, block);
            if ((pred->flags24 & 1) == 0 &&
                (last = (Instr_82B42C70 *)((pred->lastInstr & ~1u) - 0x28)) != 0 && IsBranch(last->opcode)) {
                Block_82B42C70 **target =
                    (Block_82B42C70 **)(fn_82ABDD90(ctx, last->opcode, last->arg19, last->arg14) +
                                        ((char *)last - 0x10));
                if (*target == to)
                    *target = block;
                if (last->opcode == 0x55 && HasSucc(pred, *target))
                    *(Block_82B42C70 **)(fn_82ABDD90(ctx, 0x54, 0, 0) + ((char *)target[-1] - 0x10)) = block;
            }
        }
        if (*link == edge)
            link = &edge->next;
    }

    fn_82B8F328(block, to, ctx)->weight = maxWeight;
    block->depth = to->depth;
    fn_82B44B88(ctx);
    if (from->hasLoop) {
        block->hasLoop = from->hasLoop;
        block->loop22 = from->loop22;
        block->loop23 = from->loop23;
        block->unk70 = from->unk70;
        block->loop24 = from->loop24;
        block->loop25 = from->loop25;
        block->unk6C = from->unk6C;
        block->unk48 = from->unk48;
        block->inLoop = 1;
    }

    for (instr = FirstInstr(block); instr != 0; instr = NextInstr(instr)) {
        Use_82B42C70 *best;
        Block_82B42C70 *bestBlock;
        UseList_82B42C70 *list;
        Use_82B42C70 *use;
        Block_82B42C70 *found;

        for (edge = block->preds; HasItem(edge); edge = edge->next) {
            if (fn_82B41D68(ctx, instr, edge->block, 0, 1) == 0)
                break;
        }
        if (edge == 0)
            continue;

        best = 0;
        bestBlock = 0;
        list = instr->value->owner;
        for (use = list->first; HasItem(use); use = use->next) {
            Block_82B42C70 *def = use->def->block;
            if (Dominates(def, from) && (bestBlock == 0 || Dominates(bestBlock, def))) {
                best = use;
                bestBlock = def;
            }
        }
        if (best == 0)
            fn_82AA66A8(ctx, 0x12c0);
        fn_82AD1978(instr, (Instr_82B42C70 *)best);
        found = 0;
        for (edge = *preds; HasItem(edge); edge = edge->next) {
            Block_82B42C70 *pred = edge->block;
            if (best == fn_82B41D68(ctx, list, pred, 0, 1)) {
                found = pred;
                break;
            }
        }
        if (found == 0)
            fn_82AD20C0(list, best, ctx);
    }
    return block;
}
