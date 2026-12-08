typedef struct Def_82B426A8 Def_82B426A8;
typedef struct Block_82B426A8 Block_82B426A8;

typedef struct Use_82B426A8 {
    unsigned int unknown19 : 19; /* 0x00 */
    unsigned int swizzle : 8;
    unsigned int flags : 5;
    struct Use_82B426A8 *operandNext; /* 0x04 */
    struct Use_82B426A8 *next;        /* 0x08 */
    Def_82B426A8 *def;                /* 0x0c */
    Def_82B426A8 *user;               /* 0x10 */
} Use_82B426A8;

typedef struct BlockLink_82B426A8 {
    Block_82B426A8 *block;                /* 0x00 */
    struct BlockLink_82B426A8 *next;      /* 0x04 */
    struct BlockLink_82B426A8 *nextOther; /* 0x08 */
} BlockLink_82B426A8;

typedef struct Edge_82B426A8 {
    int unknown0;
    Block_82B426A8 *block;       /* 0x04 */
    int unknown8;
    struct Edge_82B426A8 *next; /* 0x0c */
} Edge_82B426A8;

typedef struct Loop_82B426A8 {
    int unknown0;
    Block_82B426A8 *header; /* 0x04 */
    char pad8[0x8];
    BlockLink_82B426A8 exits; /* 0x10 */
} Loop_82B426A8;

typedef struct BlockInfo_82B426A8 {
    int unknown0;
    unsigned int flags; /* 0x04 */
} BlockInfo_82B426A8;

struct Block_82B426A8 {
    unsigned int link[2];          /* 0x00 */
    Edge_82B426A8 *succs;          /* 0x08 */
    BlockLink_82B426A8 *preds;       /* 0x0c */
    unsigned int index;            /* 0x10 */
    char pad14[0x14];
    BlockInfo_82B426A8 *info;      /* 0x28 */
    char pad2c[0x4];
    unsigned int unknown30a : 9;   /* 0x30 */
    unsigned int exitsLoop : 1;
    unsigned int inLoop : 1;
    unsigned int loopExit : 1;
    unsigned int loopHeader : 1;
    unsigned int unknown30b : 19;
    char pad34[0x18];
    unsigned int unknown4c;        /* 0x4c */
    char pad50[0x24];
    Loop_82B426A8 *loop;           /* 0x74 */
};

struct Def_82B426A8 {
    Use_82B426A8 *operands; /* 0x00 */
    Use_82B426A8 *uses;     /* 0x04 */
    unsigned int unknown25 : 18; /* 0x08 */
    unsigned int opcode : 7;
    unsigned int unknown0b : 7;
    char padc[0x10];
    Block_82B426A8 *block; /* 0x1c */
};

typedef struct Ext_82B426A8 {
    unsigned int unknown29 : 3;
    unsigned int component : 14;
    unsigned int index : 15;
    unsigned int unknown4;
} Ext_82B426A8;

typedef struct BlockExt_82B426A8 {
    unsigned int unknown29 : 3;
    unsigned int component : 14;
    unsigned int index : 15;
} BlockExt_82B426A8;

typedef struct Entry_82B426A8 {
    unsigned int kind;  /* 0x00 */
    unsigned int flags; /* 0x04 */
    char pad8[0x20];
} Entry_82B426A8;

typedef struct Context_82B426A8 {
    int unknown0;
    unsigned int defs;      /* 0x04 */
    int unknown8;
    Entry_82B426A8 *entries; /* 0x0c */
    char pad10[0x224];
    unsigned int firstDef;  /* 0x234 */
} Context_82B426A8;

typedef struct Value_82B426A8 {
    int unknown0;
    unsigned int unknown16 : 16;
    unsigned int swizzle : 14;
    unsigned int unknown2 : 2;
    int pad[2];
} Value_82B426A8;

extern int fn_82ABDD90(Context_82B426A8 *ctx, int kind, int a, int b);
extern unsigned char fn_82ABE2E0(Def_82B426A8 *def);
extern Block_82B426A8 *fn_82AC68F0(Context_82B426A8 *ctx);
extern Use_82B426A8 *fn_82AD17B0(Context_82B426A8 *ctx, Def_82B426A8 *def);
extern void fn_82AD1978(Def_82B426A8 *def, void *value);
extern void fn_82B42280(Context_82B426A8 *ctx, Def_82B426A8 *def, Block_82B426A8 *block, Block_82B426A8 *header,
                        Block_82B426A8 *loopBlock);
extern void fn_82B44B88(Context_82B426A8 *ctx);
extern Def_82B426A8 *fn_82B4B9A8(Context_82B426A8 *ctx, Value_82B426A8 *value);
extern Def_82B426A8 *fn_82B841E8(Context_82B426A8 *ctx, Block_82B426A8 *block, unsigned int *where, int kind, int a,
                                 int b);
extern void fn_82B8AB60(Value_82B426A8 *value, Context_82B426A8 *ctx, unsigned int index, unsigned int component);
extern void fn_82B8AC10(Context_82B426A8 *ctx, Def_82B426A8 *def, int a, int b);
extern void fn_82B8F328(Block_82B426A8 *block, Block_82B426A8 *after, Context_82B426A8 *ctx);

static int NotNull_82B426A8(void *p)
{
    if (p != 0)
        return 1;
    return 0;
}

static __forceinline void MoveUse_82B426A8(Use_82B426A8 *use, Def_82B426A8 *def)
{
    Use_82B426A8 **prev;
    Use_82B426A8 *p;
    for (prev = &use->def->uses, p = *prev; p != use; p = *prev)
        prev = &p->next;
    *prev = use->next;
    use->next = def->uses;
    def->uses = use;
    use->def = def;
}

void fn_82B426A8(Context_82B426A8 *ctx, Def_82B426A8 *def)
{
    Ext_82B426A8 *ext = (Ext_82B426A8 *)((char *)def + fn_82ABDD90(ctx, 0x70, 0, 1)) - 1;
    unsigned int index = ext->index;
    Entry_82B426A8 *entry = &ctx->entries[index];
    Block_82B426A8 *block;
    Edge_82B426A8 *edge;

    if ((entry->flags & 2) == 0 &&
        (((entry->kind & 7) == 3 && (def->block->unknown4c & 0x7ffff) == 0) || (entry->kind & 7) == 1)) {
        Value_82B426A8 value;
        Use_82B426A8 **link;
        Use_82B426A8 *use;

        ctx->firstDef = (ctx->defs & 1) ? 0 : ctx->defs;
        fn_82B8AB60(&value, ctx, index, ext->component);
        link = &def->uses;
        while (NotNull_82B426A8(use = *link)) {
            if (use->user != 0 && use->user->opcode != 0x70) {
                Def_82B426A8 *copy = fn_82B4B9A8(ctx, &value);
                unsigned int swizzle;
                unsigned int map;
                MoveUse_82B426A8(use, copy);
                swizzle = use->swizzle;
                map = value.swizzle | 0xe4;
                use->swizzle = (((map >> ((swizzle >> 5) & 6) & 3) << 2 | (map >> ((swizzle >> 3) & 6) & 3)) << 2 |
                                (map >> ((swizzle >> 1) & 6) & 3))
                                   << 2 |
                               (map >> ((swizzle << 1) & 6) & 3);
            }
            if (*link == use)
                link = &use->next;
        }
        if (fn_82ABE2E0(def) && def->uses == 0) {
            fn_82B8AC10(ctx, def, 0, 1);
            return;
        }
    }
    block = def->block;
    if (!(unsigned char)block->inLoop) {
        for (edge = block->succs; NotNull_82B426A8(edge); edge = edge->next)
            fn_82B42280(ctx, def, edge->block, 0, 0);
    } else {
        Block_82B426A8 *loopBlock = 0;
        Block_82B426A8 *header = 0;
        BlockLink_82B426A8 *exit;
        Block_82B426A8 *target;
        BlockExt_82B426A8 *blockExt;
        Def_82B426A8 *result;

        for (edge = block->succs; NotNull_82B426A8(edge); edge = edge->next) {
            Block_82B426A8 *succ = edge->block;
            BlockLink_82B426A8 *pred;
            for (pred = succ->preds; NotNull_82B426A8(pred); pred = pred->nextOther) {
                if ((unsigned char)pred->block->loopHeader) {
                    loopBlock = succ;
                    header = pred->block;
                    goto next;
                }
            }
            fn_82B42280(ctx, def, succ, 0, 0);
        next:;
        }
        exit = &header->loop->exits;
        if (exit->block != 0) {
            for (; NotNull_82B426A8(exit); exit = exit->next) {
                Block_82B426A8 *exitBlock = exit->block;
                if (!(unsigned char)exitBlock->exitsLoop && (unsigned char)exitBlock->loopExit) {
                    if ((ctx->entries[index].flags & 0x8000000) == 0)
                        fn_82B42280(ctx, def, exitBlock, header, loopBlock);
                    else if (index == header->loop->header->index)
                        fn_82B42280(ctx, def, exitBlock, header, 0);
                    else
                        fn_82B42280(ctx, def, loopBlock, 0, 0);
                }
            }
        }
        if (def->operands == 0) {
            for (edge = block->succs; NotNull_82B426A8(edge); edge = edge->next) {
                target = edge->block;
                if (target->info->flags & 1)
                    goto have_target;
            }
            target = fn_82AC68F0(ctx);
            {
                unsigned int *head = (unsigned int *)((unsigned int)block & ~1u);
                unsigned int *node = (unsigned int *)((unsigned int)target & ~1u);
                node[0] = head[0];
                *(unsigned int *)(head[0] & ~1u) = (unsigned int)node;
                node[1] = (unsigned int)head;
                head[0] = (unsigned int)&node[1];
            }
            fn_82B8F328(target, block, ctx);
            fn_82B44B88(ctx);
        have_target:
            result = fn_82B841E8(ctx, target, &target->index, 0x74, 0, 1);
            blockExt = (BlockExt_82B426A8 *)((char *)result + fn_82ABDD90(ctx, 0x74, 0, 1)) - 1;
            blockExt->index = index;
            blockExt->component = ext->component;
            fn_82AD1978(def, fn_82AD17B0(ctx, result));
        }
    }
}
