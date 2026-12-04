typedef struct Operand_82B45CA0 {
    int pad00;
    int kind;
    char pad08[0x10 - 8];
    int type;
    char pad14[0x18 - 0x14];
    unsigned int id;
} Operand_82B45CA0;

typedef struct ArgNode_82B45CA0 {
    int pad00;
    int kind;
    Operand_82B45CA0 *operand;
    struct ArgNode_82B45CA0 *next;
} ArgNode_82B45CA0;

typedef struct Inst_82B45CA0 {
    char pad00[0x20];
    ArgNode_82B45CA0 *args;
} Inst_82B45CA0;

typedef struct Key_82B45CA0 {
    char pad00[0x28];
    unsigned int id;
} Key_82B45CA0;

typedef struct Source_82B45CA0 {
    char pad00[0x24];
    void *src;
} Source_82B45CA0;

typedef struct Entry_82B45CA0 {
    Key_82B45CA0 *key;
    Source_82B45CA0 *source;
    struct Entry_82B45CA0 *next;
} Entry_82B45CA0;

typedef struct Ctx_82B45CA0 {
    char pad000[0x238];
    Entry_82B45CA0 *entries;
} Ctx_82B45CA0;

__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);
extern unsigned char fn_82B455F8(Ctx_82B45CA0 *ctx, void *src, unsigned int *id);

static ArgNode_82B45CA0 *NextArg_82B45CA0(Ctx_82B45CA0 *ctx, ArgNode_82B45CA0 *node)
{
    ArgNode_82B45CA0 *next = node->next;

    if (next != 0 && next->kind != 1) {
        fn_82AA66A8(ctx, 0x12c1);
    }
    return next;
}

static ArgNode_82B45CA0 *FirstArg_82B45CA0(Ctx_82B45CA0 *ctx, ArgNode_82B45CA0 *node)
{
    if (node == 0 || node->kind != 1) {
        fn_82AA66A8(ctx, 0x12c1);
    }
    return node;
}

static Entry_82B45CA0 *FindEntry_82B45CA0(Ctx_82B45CA0 *ctx, unsigned int id)
{
    Entry_82B45CA0 *entry;

    for (entry = ctx->entries; entry != 0; entry = entry->next) {
        if (entry->key->id == id) {
            return entry;
        }
    }
    return 0;
}

Entry_82B45CA0 *fn_82B45CA0(Ctx_82B45CA0 *ctx, Inst_82B45CA0 *inst)
{
    ArgNode_82B45CA0 *node = FirstArg_82B45CA0(ctx, inst->args);
    Entry_82B45CA0 *best;
    unsigned int bestId;

    best = 0;
    bestId = 0xffffffff;
    do {
        Operand_82B45CA0 *operand = node->operand;
        Entry_82B45CA0 *entry;
        unsigned int id;

        if (operand == 0 || operand->kind != 15) {
            fn_82AA66A8(ctx, 0x12c1);
        }
        if (operand->type != 2) {
            fn_82AA66A8(ctx, 0x12c1);
        }
        entry = FindEntry_82B45CA0(ctx, operand->id);
        if (entry != 0 && fn_82B455F8(ctx, entry->source->src, &id) &&
            (bestId == 0xffffffff || id > bestId)) {
            best = entry;
            bestId = id;
        }
        node = NextArg_82B45CA0(ctx, node);
    } while (node != 0);
    if (best == 0) {
        fn_82AA66A8(ctx, 0x12c1);
    }
    return best;
}
