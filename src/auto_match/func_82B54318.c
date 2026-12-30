typedef struct Ref_82B54318 {
    void *target;
    unsigned int bits;
} Ref_82B54318;

typedef struct Value_82B54318 {
    int pad0;
    int kind; /* 0x04: 0xb */
    char pad8[0x8];
    unsigned int index; /* 0x10 */
    unsigned int count; /* 0x14 */
    char pad18[0x14];
    unsigned int flags; /* 0x2c */
} Value_82B54318;

typedef struct Item_82B54318 {
    int pad0;
    int kind; /* 0x04 */
    char pad8[0x8];
    int count; /* 0x10 */
    int pad14;
    Value_82B54318 *value; /* 0x18 */
} Item_82B54318;

typedef struct ListNode_82B54318 {
    int pad0;
    int kind;                       /* 0x04: 1 */
    Item_82B54318 *item;            /* 0x08 */
    struct ListNode_82B54318 *next; /* 0x0c */
} ListNode_82B54318;

typedef struct FuncDecl_82B54318 {
    char pad0[0x10];
    unsigned int index; /* 0x10 */
    char pad14[0x18];
    ListNode_82B54318 *params; /* 0x2c */
} FuncDecl_82B54318;

typedef struct DeclWrap_82B54318 {
    int pad0;
    FuncDecl_82B54318 *func; /* 0x04 */
} DeclWrap_82B54318;

typedef struct RegFlags_82B54318 {
    unsigned int pad0 : 3;
    unsigned int f10000000 : 1; /* 0x10000000 */
    unsigned int pad4 : 21;
    unsigned int mode : 3; /* 0x00000070 */
    unsigned int pad28 : 2;
    unsigned int f2 : 1; /* 0x00000002 */
    unsigned int pad31 : 1;
} RegFlags_82B54318;

typedef struct Register_82B54318 {
    unsigned int f80000000 : 1;
    unsigned int pad0 : 28;
    unsigned int state : 3;  /* 0x00 */
    RegFlags_82B54318 flags; /* 0x04 */
    char pad8[0x20];
} Register_82B54318;

typedef struct Link_82B54318 {
    unsigned int prev; /* 0x00 */
    unsigned int next; /* 0x04 */
} Link_82B54318;

typedef struct Inst_82B54318 Inst_82B54318;

typedef struct Edge_82B54318 {
    char pad0[0xc];
    Inst_82B54318 *inst; /* 0x0c */
} Edge_82B54318;

struct Inst_82B54318 {
    unsigned int pad0[2];
    unsigned int flags; /* 0x08 */
    unsigned int pad0c[6];
    Link_82B54318 link;  /* 0x24 */
    Edge_82B54318 *src0; /* 0x2c */
};

typedef struct Block_82B54318 {
    char pad0[0x18];
    Link_82B54318 list; /* 0x18 */
    char pad20[0x48];
    Inst_82B54318 *f_68; /* 0x68 */
} Block_82B54318;

typedef struct InputSlot_82B54318 {
    unsigned int flags;  /* 0x00 */
    Inst_82B54318 *inst; /* 0x04 */
    unsigned int pad08;
} InputSlot_82B54318;

typedef struct Compiler_82B54318 {
    char pad0[0xc];
    Register_82B54318 *registers; /* 0x0c */
    unsigned int current;         /* 0x10 */
    char pad14[0x18];
    unsigned int options; /* 0x2c */
    unsigned int version; /* 0x30 */
    char pad34[0x128];
    InputSlot_82B54318 inputs[15]; /* 0x15c */
    unsigned int pad210[2];
    unsigned int numInputs; /* 0x218 */
    char pad21c[0x18];
    Block_82B54318 *block; /* 0x234 */
} Compiler_82B54318;

extern __declspec(noreturn) void fn_82AA66A8(void *ctx, int code, ...);
extern void fn_82B541B8(Compiler_82B54318 *ctx, Item_82B54318 *item);
extern void fn_82B54048(Compiler_82B54318 *ctx, unsigned int index, Item_82B54318 *item,
                        Value_82B54318 *value, int a, DeclWrap_82B54318 *decl);
extern Ref_82B54318 *fn_82B4A218(Block_82B54318 *block, unsigned int index, Compiler_82B54318 *ctx);
extern Ref_82B54318 *fn_82B89CA0(Ref_82B54318 *out, Compiler_82B54318 *ctx, unsigned int index,
                                 unsigned int i);
extern Inst_82B54318 *fn_82B4B9A8(Compiler_82B54318 *ctx, Ref_82B54318 *ref);
extern Inst_82B54318 *fn_82B841E8(Compiler_82B54318 *ctx, Block_82B54318 *block, Link_82B54318 *head,
                                  unsigned int op, unsigned int a, unsigned int b);
extern void *fn_82AD17B0(Compiler_82B54318 *ctx, Inst_82B54318 *inst);
extern void *fn_82AD1978(Inst_82B54318 *sink, void *edge);
extern void fn_82AD2128(Inst_82B54318 *inst, int kind, Inst_82B54318 *dep, Compiler_82B54318 *ctx);

static __forceinline ListNode_82B54318 *AsList_82B54318(void *ctx, ListNode_82B54318 *n)
{
    if (n != 0 && n->kind != 1) {
        fn_82AA66A8(ctx, 0x12c1);
    }
    return n;
}

static __forceinline Value_82B54318 *AsValue_82B54318(void *ctx, Value_82B54318 *v)
{
    if (v == 0 || v->kind != 0xb) {
        fn_82AA66A8(ctx, 0x12c1);
    }
    return v;
}

static __forceinline Inst_82B54318 *FirstInst_82B54318(Link_82B54318 *list)
{
    if (list->next & 1) {
        return 0;
    }
    return (Inst_82B54318 *)list->next;
}

static __forceinline Inst_82B54318 *NextInst_82B54318(Inst_82B54318 *inst)
{
    unsigned int p = ((Inst_82B54318 *)((unsigned int)inst & ~1u))->link.next;
    if (p & 1) {
        return 0;
    }
    return (Inst_82B54318 *)p;
}

void fn_82B54318(Compiler_82B54318 *ctx, DeclWrap_82B54318 *decl, unsigned int defaultState,
                 unsigned char isEntry)
{
    FuncDecl_82B54318 *func = decl->func;
    ListNode_82B54318 *node;

    for (node = AsList_82B54318(ctx, func->params); node != 0; node = AsList_82B54318(ctx, node->next)) {
        Item_82B54318 *item = node->item;
        Value_82B54318 *value;
        unsigned int index;

        if (item->kind == 6) {
            if (item->count != 1) {
                fn_82AA66A8(ctx, 0x12c1);
            }
            value = AsValue_82B54318(ctx, item->value);
            index = value->index;
            if (index != func->index && index != ctx->current && value->count != 0) {
                if (!isEntry) {
                    ctx->registers[index].flags.f10000000 = 1;
                }
                if (value->flags & 0x40) {
                    if (value->flags & 0x20) {
                        fn_82AA66A8(ctx, 0x12c1);
                    }
                    fn_82B541B8(ctx, item);
                    ctx->registers[index].f80000000 = 1;
                } else {
                    if (value->flags & 2) {
                        fn_82AA66A8(ctx, 0xdac, "static input variables");
                    }
                    fn_82B54048(ctx, index, item, value, 2, decl);
                    if (value->flags & 0x20) {
                        if (ctx->registers[index].flags.mode == 3) {
                            fn_82AA66A8(ctx, 0x12c1);
                        }
                        ctx->registers[index].state = 2;
                        if (isEntry && (value->flags & 0x10)) {
                            Ref_82B54318 *slots = fn_82B4A218(ctx->block, index, ctx);
                            unsigned int i;
                            for (i = 0; i < value->count; i++) {
                                Ref_82B54318 tmp;
                                slots[i] = *fn_82B89CA0(&tmp, ctx, index, i);
                            }
                            ctx->registers[index].flags.f2 = 1;
                        }
                    } else {
                        ctx->registers[index].state = defaultState;
                        if (isEntry && !(ctx->options & 0x40)) {
                            Ref_82B54318 *slots = fn_82B4A218(ctx->block, index, ctx);
                            Inst_82B54318 *sink = 0;
                            unsigned int i;
                            for (i = 0; i < value->count; i++) {
                                Ref_82B54318 ref;
                                Inst_82B54318 *inst;
                                fn_82B89CA0(&ref, ctx, index, i);
                                slots[i] = ref;
                                inst = fn_82B4B9A8(ctx, &ref);
                                if ((inst->flags & 0x3f80) == 0x180) {
                                    inst = inst->src0->inst;
                                }
                                if ((inst->flags & 0x3f80) == 0x3880) {
                                    if ((ctx->version & 0xffff0000u) == 0xffff0000u) {
                                        unsigned int j;
                                        for (j = 0; j < ctx->numInputs; j++) {
                                            if (inst == ctx->inputs[j].inst &&
                                                (ctx->inputs[j].flags & 0x1e0) == 0 &&
                                                ((ctx->inputs[j].flags & 0x1f) == 0 ||
                                                 (ctx->inputs[j].flags & 0x1f) == 4)) {
                                                break;
                                            }
                                        }
                                        if (j < ctx->numInputs) {
                                            ctx->inputs[j].flags |= 0x2000;
                                            continue;
                                        }
                                    }
                                    if (sink == 0) {
                                        sink = fn_82B841E8(ctx, ctx->block, 0, 0x75, 0, 0);
                                        sink->flags |= 0x02000000;
                                    }
                                    fn_82AD1978(sink, fn_82AD17B0(ctx, inst));
                                }
                            }
                            if (sink != 0) {
                                Link_82B54318 *head = &ctx->block->list;
                                Link_82B54318 *lk = &((Inst_82B54318 *)((unsigned int)sink & ~1u))->link;
                                lk->next = head->next;
                                ((Inst_82B54318 *)(head->next & ~1u))->link.prev = (unsigned int)&lk->next;
                                lk->prev = (unsigned int)&head->next | 1;
                                head->next = (unsigned int)lk - 0x24;
                                ctx->registers[index].flags.f2 = 1;
                            }
                        }
                    }
                }
            }
        }
    }

    if (isEntry) {
        Inst_82B54318 *prev = 0;
        Inst_82B54318 *cur = FirstInst_82B54318(&ctx->block->list);
        while (cur != 0) {
            if ((cur->flags & 0x3f80) == 0x3000) {
                if (prev != 0) {
                    fn_82AD2128(cur, 3, prev, ctx);
                }
                prev = cur;
            }
            cur = NextInst_82B54318(cur);
        }
        if (prev != 0) {
            Inst_82B54318 *endInst = fn_82B841E8(ctx, ctx->block, &ctx->block->list, 0x75, 0, 0);
            Block_82B54318 *blk;
            fn_82AD2128(endInst, 3, prev, ctx);
            blk = ctx->block;
            if (blk->f_68 != 0) {
                fn_82AD2128(endInst, 3, blk->f_68, ctx);
            }
            blk->f_68 = endInst;
            endInst->flags |= 0x02000000;
        }
    }
}
