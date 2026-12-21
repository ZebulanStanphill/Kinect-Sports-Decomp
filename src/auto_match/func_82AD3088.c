typedef struct BitSet_82AD3088 {
    int count;
    unsigned int words[1];
} BitSet_82AD3088;

typedef struct Inst_82AD3088 {
    int pad0;
    int pad4;
    unsigned int pad8 : 10; /* 0x08 */
    unsigned int a : 3;
    unsigned int pad8b : 2;
    unsigned int b : 3;
    unsigned int op : 7;
    unsigned int rest : 7;
} Inst_82AD3088;

typedef struct Block_82AD3088 Block_82AD3088;

struct Block_82AD3088 {
    unsigned int prev; /* 0x00: tagged address of the link that points here */
    unsigned int next; /* 0x04: tagged */
    char pad08[0x18];
    unsigned int head;     /* 0x20 */
    unsigned int tail;     /* 0x24 */
    BitSet_82AD3088 *live; /* 0x28 */
    char pad2c[4];
    unsigned int flags; /* 0x30 */
    char pad34[0x18];
    unsigned int state;     /* 0x4c */
    Block_82AD3088 *parent; /* 0x50 */
    char pad54[0x1c];
    Block_82AD3088 *owner; /* 0x70 */
};

typedef struct Value_82AD3088 {
    char pad0[0x30];
    unsigned int id; /* 0x30: low 19 bits */
} Value_82AD3088;

typedef struct List_82AD3088 {
    unsigned int prev;
    unsigned int next;
} List_82AD3088;

extern int fn_82ABDD90(void *layout, int op, unsigned int a, int b);

static __forceinline Block_82AD3088 *First_82AD3088(List_82AD3088 *list)
{
    if (list->next & 1) {
        return 0;
    }
    return (Block_82AD3088 *)list->next;
}

static __forceinline Block_82AD3088 *Next_82AD3088(Block_82AD3088 *block)
{
    unsigned int next = ((Block_82AD3088 *)((unsigned int)block & ~1u))->next;

    if (next & 1) {
        return 0;
    }
    return (Block_82AD3088 *)next;
}

static __forceinline int IsLive_82AD3088(BitSet_82AD3088 *set, unsigned int id)
{
    return (set->words[id >> 5] & (1 << (id & 0x1f))) != 0;
}

/* Tests the live set of the block that a load instruction's source operand refers to. The block
   lookup stays inside the bit-test expression: routing it through IsLive_82AD3088 or a local
   swaps the operands of the indexed load. */
static __forceinline int SourceLive_82AD3088(List_82AD3088 *list, Inst_82AD3088 *inst, unsigned int id)
{
    return ((*(Block_82AD3088 **)((char *)inst - 0x10 + fn_82ABDD90(list, inst->op, inst->a, inst->b)))
                ->live->words[id >> 5] &
            (1 << (id & 0x1f))) != 0;
}

static __forceinline unsigned char IsLoad_82AD3088(unsigned int op)
{
    if (op == 0x56 || op == 0x57 || op == 0x59 || op == 0x5a || op == 0x54 || op == 0x55) {
        return 1;
    }
    return 0;
}

void fn_82AD3088(List_82AD3088 *list, Block_82AD3088 *owner, Value_82AD3088 *value, Value_82AD3088 *exclude,
                 unsigned char inner, unsigned char side)
{
    Block_82AD3088 *block;
    Block_82AD3088 *where = owner;
    Block_82AD3088 *prev = 0;
    Block_82AD3088 *up;
    Block_82AD3088 *node;
    Block_82AD3088 *after;
    Inst_82AD3088 *inst;

    for (block = First_82AD3088(list); block != 0;) {
        if (IsLive_82AD3088(block->live, value->id & 0x7ffff) &&
            (exclude == 0 || !IsLive_82AD3088(block->live, exclude->id & 0x7ffff))) {
            if (((block->flags >> 24) & 1) == side && (unsigned char)((block->state >> 22) & 1) &&
                ((block->state >> 23) & 1) == inner) {
                up = block->owner;
                if ((unsigned char)((up->flags >> 22) & 1)) {
                    do {
                        up = up->parent;
                        while (up != 0 && (up->flags & 0x400000)) {
                            up = up->parent;
                        }
                    } while ((unsigned char)((up->flags >> 22) & 1));
                    block->owner = up;
                }
                if (block->owner == owner) {
                    where = block;
                    goto next;
                }
            }
            block->owner = owner;
            block->state = (block->state & ~0x800000) | ((inner & 1) << 23) | 0x400000;
            block->flags = (block->flags & ~0x1000000) | ((side & 1) << 24) | 0x800000;
            node = (Block_82AD3088 *)((unsigned int)block & ~1u);
            after = (Block_82AD3088 *)((unsigned int)where & ~1u);
            ((Block_82AD3088 *)(node->next & ~1u))->prev = node->prev;
            *(unsigned int *)(node->prev & ~1u) = node->next;
            node->next = after->next;
            ((Block_82AD3088 *)(after->next & ~1u))->prev = (unsigned int)&node->next;
            node->prev = (unsigned int)&after->next;
            after->next = (unsigned int)node;
            where = block;
            if (!(block->tail & 1) && (inst = (Inst_82AD3088 *)((block->head & ~1u) - 0x28)) != 0 &&
                IsLoad_82AD3088(inst->op)) {
                if (SourceLive_82AD3088(list, inst, value->id & 0x7ffff)) {
                    goto next;
                }
                block->flags |= 0x4000000;
            } else {
                block->flags |= 0x8000000;
            }
        }
    next:
        if (prev != 0) {
            if (block == Next_82AD3088(prev)) {
                prev = block;
                block = Next_82AD3088(block);
            } else {
                block = Next_82AD3088(prev);
            }
        } else {
            if (block == First_82AD3088(list)) {
                prev = block;
                block = Next_82AD3088(block);
            } else {
                block = First_82AD3088(list);
            }
        }
    }
}
