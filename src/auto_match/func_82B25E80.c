typedef unsigned int U32;
typedef unsigned char Byte;
typedef struct Block Block;

typedef struct Edge {
    Block *to;
    Block *from;
    struct Edge *nextSucc, *nextPred;
} Edge;

typedef struct Member {
    Block *block;
    struct Member *next;
} Member;

typedef struct Region {
    U32 pad00[4];
    Member first;
} Region;

typedef struct Compiler {
    char pad00[0x28];
    U32 flags;
    char pad2c[0x260];
    void *queue;
} Compiler;

typedef struct List {
    U32 tail, head;
} List;

struct Block {
    U32 prev, next;
    Edge *preds, *succs;
    List lists[3];
    U32 *bits;
    void *group;
    U32 high : 3;
    U32 locked : 1;
    U32 flag27 : 1;
    U32 flag26 : 1;
    U32 live : 1;
    U32 pad23 : 2;
    U32 replaced : 1;
    U32 keep : 1;
    U32 redirect : 1;
    U32 pinned : 1;
    U32 index : 19;
    Block *parent;
    U32 pad38[3];
    U32 special : 1;
    U32 high44 : 3;
    U32 weight : 28;
    U32 pad48;
    U32 high4c : 9;
    U32 ordered : 1;
    U32 pad20 : 2;
    U32 marked : 1;
    U32 label : 19;
    Block *replacement;
    U32 pad54[8];
    Region *region;
};

static __forceinline int Active(void *p)
{
    if (p)
        return 1;
    return 0;
}

typedef struct Instruction Instruction;

typedef struct Operand {
    U32 high : 4;
    U32 count : 3;
    U32 pad13 : 12;
    U32 swizzle : 8;
    U32 mods : 5;
    struct Operand *next;
    struct Operand *nextUser;
    Instruction *value;
    Instruction *user;
} Operand;

struct Instruction {
    Operand *inputs, *users;
    U32 pad14 : 18;
    U32 opcode : 7;
    U32 pad0 : 7;
    char pad0c[0x10];
    Block *block;
    U32 pad20, prev, next;
};

static __forceinline Byte Compatible(U32 a, U32 b)
{
    if ((a & 24) && (b & 24))
        return 0;
    if ((a & 2) && (b & 1))
        return 0;
    if ((a & 4) && (b & 1))
        return 0;
    return 1;
}

static __forceinline void Rebind(Operand *op, Instruction *value)
{
    Operand **link = &op->value->users;
    Operand *cur;
    while ((cur = *link) != op)
        link = &cur->nextUser;
    *link = op->nextUser;
    op->nextUser = value->users;
    value->users = op;
    op->value = value;
}

static __forceinline U32 Remap(U32 map, U32 swizzle)
{
    return ((((map >> ((swizzle >> 5) & 6)) & 3) << 2 | ((map >> ((swizzle >> 3) & 6)) & 3)) << 2 |
            ((map >> ((swizzle >> 1) & 6)) & 3))
               << 2 |
           ((map >> ((swizzle & 3) << 1)) & 3);
}

extern __declspec(noreturn) void fn_82AA66A8(Compiler *, int);
extern Byte fn_82ABDA10(Instruction *);
extern void fn_82B8AC10(Compiler *, Instruction *, void *, int);
extern void fn_82AF04D0(Instruction *, Compiler *);
extern Byte fn_82ABE2E0(Instruction *);
extern void fn_82B89810(Compiler *, Block *, U32, Operand *);
extern void fn_82B25248(Compiler *, Instruction *, void *);
extern void fn_82B1A590(Block *, int, Block *, Compiler *);
extern void fn_82AD34E8(List *, List *);
extern void fn_82B8F328(Block *, Block *, Compiler *);
extern void fn_82B8F1B0(Block *, Block *, Compiler *);

static __forceinline U32 Combine(U32 a, U32 b)
{
    if ((a & 4) && (b & 2))
        a -= 4;
    if (a & b & 4) {
        a -= 4;
        b -= 4;
    }
    if ((a & 1) && (b & 2))
        b -= 2;
    return a | b;
}

static __forceinline Byte Multiple(Operand *op)
{
    return op && op->next;
}

static __forceinline Byte IsConstant(Instruction *inst)
{
    return inst->opcode == 0x7d || inst->opcode == 0x7c;
}

static __forceinline void Move(List *list, Instruction *inst)
{
    U32 *link = &((Instruction *)((U32)inst & ~1u))->prev;
    U32 end = ((U32)list - 0x24) | 1;
    U32 ptr = (U32)link - 0x24;
    ((Instruction *)(link[1] & ~1u))->prev = link[0];
    *(U32 *)(link[0] & ~1u) = link[1];
    link[0] = list->tail;
    *(U32 *)(list->tail & ~1u) = ptr;
    link[1] = end;
    list->tail = (U32)&link[1];
}

static __forceinline Block *NextBlock(Block *b)
{
    U32 p = ((Block *)((U32)b & ~1u))->next;
    if (p & 1)
        return 0;
    return (Block *)p;
}

static __forceinline Instruction *Next(Instruction *inst)
{
    U32 p = ((Instruction *)((U32)inst & ~1u))->next;
    if (p & 1)
        return 0;
    return (Instruction *)p;
}

static __forceinline Instruction *Last(List *list)
{
    if (list->head & 1)
        return 0;
    return (Instruction *)((list->tail & ~1u) - 0x28);
}

static __forceinline Instruction *First(List *list)
{
    U32 p = list->head;
    if (p & 1)
        return 0;
    return (Instruction *)p;
}

static __forceinline Instruction *Advance(List *list, Instruction **prev, Instruction *current)
{
    if (*prev) {
        if (current == Next(*prev))
            *prev = current;
        return Next(*prev);
    }
    if (current == First(list)) {
        *prev = current;
        return Next(current);
    }
    return First(list);
}

static __forceinline void Transfer(Block *dst, Block *src, int index)
{
    Instruction *inst;
    List *list = &src->lists[index];
    if (!(list->head & 1))
        for (inst = (Instruction *)list->head; inst; inst = Next(inst))
            inst->block = dst;
    fn_82AD34E8(&dst->lists[index], list);
}

static __forceinline Compiler *Owner(Block *block)
{
    U32 page = *(U32 *)((U32)block & ~4095u);
    return *(Compiler **)(page + 0x94);
}

Byte fn_82B25E80(Compiler *ctx, Block *a, Block *b, Byte check)
{
    List *defs;
    Instruction *inst, *prev;
    Edge *edge;
    Block *node;
    int i;
    if (a->locked || b->locked || (a->special && b->special) || a->label != b->label)
        return 0;
    if (check && (ctx->flags & 0x100)) {
        if (a->ordered != b->ordered)
            return 0;
        if (a->ordered) {
            Block *p;
            for (p = NextBlock(a); p; p = NextBlock(p)) {
                List *list;
                if (p == b)
                    break;
                if (!(Byte)p->ordered)
                    return 0;
                if (p->lists[1].head & 1) {
                    list = &p->lists[2];
                    inst = (Instruction *)((list->head & 1) == 0 ? list->head : 0);
                } else {
                    list = &p->lists[1];
                    inst = (Instruction *)((list->head & 1) == 0 ? list->head : 0);
                }
                while (inst) {
                    if (fn_82ABDA10(inst))
                        return 0;
                    inst = Next(inst);
                    if (!inst && list != &p->lists[2]) {
                        list = &p->lists[2];
                        if (list->head & 1)
                            break;
                        inst = (Instruction *)list->head;
                    }
                }
            }
            if (!p)
                return 0;
        }
    }
    if (!(a->lists[2].head & 1)) {
        inst = Last(&a->lists[2]);
        if (inst->opcode == 0x59)
            fn_82B8AC10(ctx, inst, 0, 1);
        if (!(a->lists[2].head & 1))
            return 0;
    }

    /* Check the phi inputs and modifiers before moving definitions or rebinding their users. */
    defs = &b->lists[0];
    prev = 0;
    if (!(defs->head & 1))
        for (inst = (Instruction *)defs->head; inst; inst = Advance(defs, &prev, inst)) {
            if (inst->opcode != 0x70)
                return 0;
            fn_82AF04D0(inst, ctx);
            if (fn_82ABE2E0(inst))
                fn_82B8AC10(ctx, inst, 0, 1);
            else {
                Instruction *source = inst->inputs->value;
                U32 mods = inst->inputs->mods;
                if (source->block == a) {
                    Operand *use;
                    for (use = inst->users; Active(use); use = use->nextUser) {
                        if (use->user && !Compatible(mods, use->mods))
                            return 0;
                    }
                }
            }
        }
    prev = 0;
    if (!(defs->head & 1))
        for (inst = (Instruction *)defs->head; inst; inst = Advance(defs, &prev, inst)) {
            Instruction *source = inst->inputs->value;
            U32 map = inst->inputs->swizzle, mods = inst->inputs->mods;
            if (source->block == a) {
                Operand **link = &inst->users;
                Operand *use;
                while (Active(use = *link)) {
                    if (use->user) {
                        Instruction *user;
                        Rebind(use, source);
                        use->mods = Combine(mods, use->mods);
                        use->swizzle = Remap(map, use->swizzle);
                        user = use->user;
                        if (user->opcode == 0x70 && Multiple(user->inputs) && IsConstant(source))
                            fn_82B89810(ctx, a, (U32)&a->lists[1] | 3, use);
                        if (ctx->queue)
                            fn_82B25248(ctx, user, ctx->queue);
                    }
                    if (*link == use)
                        link = &use->nextUser;
                }
                fn_82B8AC10(ctx, inst, 0, 1);
            } else {
                Move(&a->lists[0], inst);
                inst->block = a;
            }
        }
    for (i = 0; i <= 3; i++)
        fn_82B1A590(a, i, b, ctx);
    Transfer(a, b, 1);
    a->live |= b->live;
    if ((Byte)b->redirect) {
        Block *p;
        Member *m;
        for (p = b; p; p = p->parent)
            if (p->pinned)
                break;
        if (!p)
            fn_82AA66A8(Owner(b), 0x12c0);
        for (m = &p->region->first; m->block != b;) {
            m = m->next;
            if (!m)
                fn_82AA66A8(ctx, 0x12c0);
        }
        m->block = a;
        a->redirect = 1;
        b->redirect = 0;
    }
    Transfer(a, b, 2);
    for (edge = b->succs; Active(edge); edge = edge->nextSucc)
        fn_82B8F328(a, edge->to, ctx);
    while ((int)b->succs) {
        Block *to = 0;
        if (b->succs)
            to = b->succs->to;
        fn_82B8F1B0(b, to, ctx);
    }
    fn_82B8F1B0(a, b, ctx);
    a->flag26 = b->flag26;
    a->flag27 = b->flag27;
    a->special |= b->special;
    a->weight = a->weight > b->weight ? a->weight : b->weight;
    node = (Block *)((U32)b & ~1u);
    {
        U32 back = node->prev;
        *(U32 *)(node->next & ~1u) = back;
    }
    *(U32 *)(node->prev & ~1u) = node->next;
    b->replaced = 1;
    b->replacement = a;
    return 1;
}
