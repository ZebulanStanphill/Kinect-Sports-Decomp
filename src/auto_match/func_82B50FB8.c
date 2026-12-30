typedef struct Link_82B50FB8 {
    struct Link_82B50FB8 *next;
} Link_82B50FB8;

typedef struct Pool_82B50FB8 {
    int count;
    Link_82B50FB8 *head;
} Pool_82B50FB8;

typedef struct Node_82B50FB8 {
    unsigned int pad00;
    int kind;
    struct Node_82B50FB8 *child;
    unsigned int field0c;
    unsigned int pad10[5];
    struct Node_82B50FB8 *field24;
} Node_82B50FB8;

typedef union InstFlags_82B50FB8 {
    unsigned int raw;

    struct {
        unsigned int pad31 : 6;
        unsigned int flag25 : 1;
        unsigned int pad24 : 25;
    } bits;
} InstFlags_82B50FB8;

typedef struct Inst_82B50FB8 {
    unsigned int pad00[2];
    InstFlags_82B50FB8 flags;
} Inst_82B50FB8;

typedef union UseFlags_82B50FB8 {
    unsigned int raw;

    struct {
        unsigned int pad31 : 4;
        unsigned int count : 3;
        unsigned int pad24 : 12;
        unsigned int swizzle : 8;
        unsigned int modifiers : 5;
    } bits;
} UseFlags_82B50FB8;

typedef struct Use_82B50FB8 {
    UseFlags_82B50FB8 flags;
    unsigned int pad04[2];
    Inst_82B50FB8 *value;
} Use_82B50FB8;

typedef struct Ref_82B50FB8 {
    void *target;
    unsigned int bits;
} Ref_82B50FB8;

typedef struct Entry_82B50FB8 {
    void *target;
    unsigned int info;
} Entry_82B50FB8;

typedef struct Cursor_82B50FB8 {
    void *list;
    void *chunk;
    unsigned int index;
} Cursor_82B50FB8;

typedef struct Block_82B50FB8 {
    unsigned int pad00[6];
    unsigned int head18;
    unsigned int pad1c;
    unsigned int head20;
    unsigned int pad24[3];
    unsigned int flags30;
    unsigned int pad34[6];
    unsigned int flags4c;
    unsigned int pad50[5];
    Inst_82B50FB8 *field64;
} Block_82B50FB8;

typedef struct ScopeEntry_82B50FB8 {
    unsigned int pad00[3];
    Block_82B50FB8 *block;
    unsigned int pad10[4];
} ScopeEntry_82B50FB8;

typedef struct ScopeChunk_82B50FB8 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int cap;
    ScopeEntry_82B50FB8 entries[1];
} ScopeChunk_82B50FB8;

typedef struct ScopeList_82B50FB8 {
    unsigned int tail;
    unsigned int head;
} ScopeList_82B50FB8;

typedef struct DebugInfo_82B50FB8 {
    unsigned int flags;
    unsigned int pad04[6];
    unsigned int field1c;
} DebugInfo_82B50FB8;

typedef struct Ctx_82B50FB8 {
    unsigned int pad00[10];
    unsigned int flags28; /* 0x28 */
    unsigned int flags2c; /* 0x2c */
    unsigned int pad30[2];
    DebugInfo_82B50FB8 *debug38; /* 0x38 */
    char pad3c[0x230 - 0x3c];
    unsigned int counter230; /* 0x230 */
    Block_82B50FB8 *block;   /* 0x234 */
    unsigned int pad238[4];
    ScopeList_82B50FB8 *list248; /* 0x248 */
    unsigned int pad24c[6];
    unsigned int field264; /* 0x264 */
    char pad268[0x3cc - 0x268];
    Pool_82B50FB8 pool3cc; /* 0x3cc */
} Ctx_82B50FB8;

typedef struct Walker_82B50FB8 {
    Ctx_82B50FB8 *ctx;
    Link_82B50FB8 *stack;
} Walker_82B50FB8;

__declspec(noreturn) extern void fn_82AA66A8(Ctx_82B50FB8 *ctx, int code, ...);
extern int fn_82ABDD90(Ctx_82B50FB8 *ctx, unsigned int opcode, unsigned int opCount, unsigned int extraCount);
extern Use_82B50FB8 *fn_82AD1978(Inst_82B50FB8 *inst, Use_82B50FB8 *use);
extern void fn_82AD1A40(Inst_82B50FB8 *inst, Inst_82B50FB8 *prev, Ctx_82B50FB8 *ctx);
extern void fn_82AD2128(Inst_82B50FB8 *inst, int kind, Inst_82B50FB8 *other, Ctx_82B50FB8 *ctx);
extern void fn_82B24700(Cursor_82B50FB8 *it, void *list);
extern unsigned char fn_82B45740(Ctx_82B50FB8 *ctx, Node_82B50FB8 *node, unsigned int *rows,
                                 unsigned int *cols);
extern unsigned char fn_82B457C0(Ctx_82B50FB8 *ctx, Node_82B50FB8 *node, unsigned int *rows,
                                 unsigned int *cols);
extern Block_82B50FB8 *fn_82B477E0(Ctx_82B50FB8 *ctx);
extern void *fn_82B4A030(Ctx_82B50FB8 *ctx, Ref_82B50FB8 v1, Ref_82B50FB8 v2);
extern Entry_82B50FB8 *fn_82B4A218(Block_82B50FB8 *block, unsigned int idx, Ctx_82B50FB8 *ctx);
extern void fn_82B4B1D8(Cursor_82B50FB8 *it, unsigned int count);
extern Use_82B50FB8 *fn_82B4BAA8(Ctx_82B50FB8 *ctx, Ref_82B50FB8 *ref);
extern Use_82B50FB8 *fn_82B4BC48(Ctx_82B50FB8 *ctx, Cursor_82B50FB8 *it, unsigned int count,
                                 unsigned char restore, unsigned char split);
extern Walker_82B50FB8 *fn_82B50498(Walker_82B50FB8 *w, Node_82B50FB8 *root, Ctx_82B50FB8 *ctx);
extern Node_82B50FB8 *fn_82B50558(Walker_82B50FB8 *w);
extern void fn_82B50698(Walker_82B50FB8 *w, Node_82B50FB8 *root);
extern Inst_82B50FB8 *fn_82B841E8(Ctx_82B50FB8 *ctx, Block_82B50FB8 *block, unsigned int *head, int opcode,
                                  int opCount, int extraCount);

typedef struct ExportReg_82B50FB8 {
    unsigned int reg : 28;
    unsigned int mask : 4;
} ExportReg_82B50FB8;

extern Use_82B50FB8 *fn_82B860F0(Ctx_82B50FB8 *ctx, Use_82B50FB8 *use, ExportReg_82B50FB8 op,
                                 Inst_82B50FB8 *owner, unsigned char clone);
extern Ref_82B50FB8 *fn_82B8A350(Ref_82B50FB8 *out, Ctx_82B50FB8 *ctx, unsigned int val, int flag);
extern Ref_82B50FB8 *fn_82B8AB60(Ref_82B50FB8 *out, Ctx_82B50FB8 *ctx, unsigned int slot, int flag);
extern void fn_82B8F328(Block_82B50FB8 *from, Block_82B50FB8 *to, Ctx_82B50FB8 *ctx);

static __forceinline void PoolPush_82B50FB8(Pool_82B50FB8 *pool, Link_82B50FB8 *l)
{
    l->next = pool->head;
    pool->head = l;
}

static __forceinline unsigned char GetDims_82B50FB8(Ctx_82B50FB8 *ctx, Node_82B50FB8 *node,
                                                    unsigned int *rows, unsigned int *cols)
{
    if (node->kind == 1) {
        if (node->field0c != 0) {
            return 0;
        }
        return fn_82B457C0(ctx, node->child, rows, cols);
    }
    return fn_82B45740(ctx, node, rows, cols);
}

static __forceinline void LinkDebug_82B50FB8(Ctx_82B50FB8 *ctx, Inst_82B50FB8 *inst)
{
    Block_82B50FB8 *b = ctx->block;
    if (b->field64 != 0) {
        fn_82AD2128(inst, 2, b->field64, ctx);
    }
    b->field64 = inst;
}

void fn_82B50FB8(Ctx_82B50FB8 *ctx, void *arg4, Node_82B50FB8 *node, unsigned char flag)
{
    ScopeList_82B50FB8 *scopeList = ctx->list248;
    ScopeChunk_82B50FB8 *scopeChunk;
    Block_82B50FB8 *savedBlock;
    Inst_82B50FB8 *instA;
    Inst_82B50FB8 *instB;
    Node_82B50FB8 *root;
    Walker_82B50FB8 walker1;
    unsigned int totalElems;
    Node_82B50FB8 *cur;
    DebugInfo_82B50FB8 *dbg;
    unsigned char useNewBlock;

    if (scopeList->head & 1) {
        scopeChunk = 0;
    } else {
        scopeChunk = (ScopeChunk_82B50FB8 *)((scopeList->tail & ~1u) - 4);
    }
    savedBlock = scopeChunk->entries[scopeChunk->count - 1].block;

    ctx->block->flags4c |= 0x10000000u;
    ctx->block->flags30 |= 0x10000000u;

    instA = fn_82B841E8(ctx, ctx->block, &ctx->block->head18, 0x75, 0, 0);
    instA->flags.raw |= 0x2000000u;
    instB = fn_82B841E8(ctx, ctx->block, &ctx->block->head18, 0x75, 0, 0);
    instB->flags.raw |= 0x2000000u;
    fn_82AD1A40(instB, instA, ctx);

    ctx->counter230++;
    ctx->flags2c |= 0x1000000u;

    if (flag != 0) {
        root = node;
    } else {
        Node_82B50FB8 *n = node->field24;
        if (n == 0 || n->kind != 1) {
            fn_82AA66A8(ctx, 0x12c1);
        }
        n = n->child;
        if (n == 0 || n->kind != 1) {
            fn_82AA66A8(ctx, 0x12c1);
        }
        root = n;
    }

    totalElems = 0;
    fn_82B50498(&walker1, root, ctx);
    if (flag == 0) {
        fn_82B50558(&walker1);
    }
    while ((cur = fn_82B50558(&walker1)) != 0) {
        unsigned int cols;
        unsigned int rows;
        if (!GetDims_82B50FB8(ctx, cur, &rows, &cols)) {
            fn_82AA66A8(ctx, 0x12c1);
        }
        totalElems += rows * cols;
    }

    dbg = ctx->debug38;
    useNewBlock = (unsigned char)((dbg != 0 && (dbg->flags & 0x800u) != 0) ||
                                  (flag != 0 && (dbg == 0 || (dbg->flags & 0x1000u) == 0)));
    if (useNewBlock) {
        Block_82B50FB8 *newBlock = fn_82B477E0(ctx);
        Walker_82B50FB8 walker2;
        unsigned int exportCount;

        fn_82B8F328(ctx->block, newBlock, ctx);
        {
            Cursor_82B50FB8 cursor;
            unsigned int slotBudget = 0;
            Inst_82B50FB8 *owner;
            unsigned int regIdx;
            unsigned int pending = 0;

            owner = 0;

            regIdx = 0;

            exportCount = 0;
            fn_82B50498(&walker2, root, ctx);
            if (flag == 0) {
                fn_82B50558(&walker2);
            }
            fn_82B24700(&cursor, arg4);
            fn_82B4B1D8(&cursor, totalElems);

            for (;;) {
                unsigned int rem;
                cur = fn_82B50558(&walker2);
                if (cur != 0) {
                    unsigned int cols;
                    unsigned int rows;
                    if (!GetDims_82B50FB8(ctx, cur, &rows, &cols)) {
                        fn_82AA66A8(ctx, 0x12c1);
                    }
                    rem = rows * cols;
                } else {
                    if (pending != 0) {
                        ExportReg_82B50FB8 op;
                        Use_82B50FB8 *u;
                        Use_82B50FB8 *res;
                        Inst_82B50FB8 *resInst;
                        op.mask = (1u << pending) - 1;
                        op.reg = regIdx;
                        u = fn_82B4BC48(ctx, &cursor, pending, 0, 1);
                        res = fn_82B860F0(ctx, u, op, owner, 1);
                        resInst = res->value;
                        LinkDebug_82B50FB8(ctx, resInst);
                        resInst->flags.raw |= 0x2000000u;
                        exportCount++;
                    }
                    if (owner != 0) {
                        break;
                    }
                    rem = 0;
                    goto emit_header;
                }
                while (rem != 0) {
                    unsigned int take;
                    if (slotBudget == 0) {
                    emit_header:
                        {
                            Block_82B50FB8 *block2 = ctx->block;
                            Inst_82B50FB8 *marker = fn_82B841E8(ctx, ctx->block, &block2->head18, 0x5e, 0, 0);
                            int sz = fn_82ABDD90(ctx, 0x5e, 0, 0);
                            unsigned int *tail = (unsigned int *)((char *)marker + sz - 0xc);
                            Inst_82B50FB8 *syncInst;

                            tail[1] = (unsigned int)node;
                            tail[0] = (tail[0] & ~0xfu) | 0xa;
                            tail[2] = ctx->counter230;
                            LinkDebug_82B50FB8(ctx, marker);
                            marker->flags.raw |= 0x2000000u;

                            slotBudget = 0x14;
                            regIdx = 0x21;
                            syncInst = fn_82B841E8(ctx, ctx->block, &ctx->block->head20, 0x75, 0, 0);
                            syncInst->flags.raw |= 0x2000000u;
                            if (owner == 0) {
                                Ref_82B50FB8 ref;
                                Use_82B50FB8 *u;
                                Use_82B50FB8 *res;
                                Inst_82B50FB8 *resInst;
                                unsigned int c0;

                                fn_82B8A350(&ref, ctx, ctx->counter230, 0);
                                u = fn_82B4BAA8(ctx, &ref);
                                u->flags.bits.count = 4;
                                {
                                    unsigned int c0 = u->flags.bits.swizzle & 3;
                                    unsigned int s = c0;
                                    s = s * 4 | c0;
                                    s = s * 4 | c0;
                                    s = s * 4 | c0;
                                    u->flags.bits.swizzle = s;
                                }
                                {
                                    ExportReg_82B50FB8 op;
                                    op.reg = 0x21;
                                    op.mask = 0xf;
                                    res = fn_82B860F0(ctx, u, op, syncInst, 1);
                                }
                                resInst = res->value;
                                LinkDebug_82B50FB8(ctx, resInst);
                                resInst->flags.raw |= 0x2000000u;
                                exportCount++;
                                regIdx = 0x22;
                                ctx->flags28 |= 0x200000u;
                                slotBudget = 0x10;
                            }
                            owner = syncInst;
                        }
                    }
                    take = (rem < slotBudget) ? rem : slotBudget;
                    if (take + pending >= 4) {
                        ExportReg_82B50FB8 op;
                        Use_82B50FB8 *u;
                        Use_82B50FB8 *res;
                        Inst_82B50FB8 *resInst;
                        op.reg = regIdx;
                        op.mask = 0xf;
                        u = fn_82B4BC48(ctx, &cursor, 4, 0, 1);
                        res = fn_82B860F0(ctx, u, op, owner, 1);
                        resInst = res->value;
                        LinkDebug_82B50FB8(ctx, resInst);
                        take = 4 - pending;
                        exportCount++;
                        pending = 0;
                        regIdx++;
                        slotBudget -= 4;
                        resInst->flags.raw |= 0x2000000u;
                    } else {
                        pending = take + pending;
                    }
                    rem -= take;
                }
            }
        }

        ctx->block = newBlock;
        {
            Ref_82B50FB8 r1;
            Ref_82B50FB8 r2;
            Ref_82B50FB8 *p1 = fn_82B8A350(&r1, ctx, exportCount, 0);
            Ref_82B50FB8 *p2 = fn_82B8AB60(&r2, ctx, ctx->field264, 0);
            void *val = fn_82B4A030(ctx, *p2, *p1);
            Entry_82B50FB8 *e = fn_82B4A218(ctx->block, ctx->field264, ctx);
            e->target = val;
            e->info = (e->info & 0x10000u) | 1;
        }
        PoolPush_82B50FB8(&walker2.ctx->pool3cc, walker2.stack);
    } else if (dbg != 0 && (dbg->flags & 0x1000u) != 0) {
        Cursor_82B50FB8 cursor;
        Inst_82B50FB8 *prev;

        fn_82B50698(&walker1, root);
        if (flag == 0) {
            fn_82B50558(&walker1);
        }
        fn_82B24700(&cursor, arg4);
        fn_82B4B1D8(&cursor, totalElems);
        prev = instB;

        while ((cur = fn_82B50558(&walker1)) != 0) {
            unsigned int cols;
            unsigned int rows;
            unsigned int rem;
            if (!GetDims_82B50FB8(ctx, cur, &rows, &cols)) {
                fn_82AA66A8(ctx, 0x12c1);
            }
            rem = rows * cols;
            if (rem != 0) {
                int off = fn_82ABDD90(ctx, 0x75, 0, 0) - 0x10;
                do {
                    unsigned int take = (rem > 4) ? 4 : rem;
                    Use_82B50FB8 *u = fn_82B4BC48(ctx, &cursor, take, 0, 1);
                    Inst_82B50FB8 *inst = fn_82B841E8(ctx, ctx->block, &ctx->block->head18, 0x75, 0, 0);
                    unsigned int *tail = (unsigned int *)((char *)inst + off);
                    tail[0] |= 7;
                    tail[1] = 3;
                    tail[2] = ctx->counter230;
                    tail[3] = (unsigned int)node;
                    fn_82AD1978(inst, u);
                    rem -= take;
                    fn_82AD1A40(inst, prev, ctx);
                    inst->flags.raw |= 0x2000000u;
                    prev = inst;
                } while (rem != 0);
            }
        }
        if (prev == instB) {
            Inst_82B50FB8 *inst = fn_82B841E8(ctx, ctx->block, &ctx->block->head18, 0x75, 0, 0);
            int sz = fn_82ABDD90(ctx, 0x75, 0, 0);
            unsigned int *tail = (unsigned int *)((char *)inst + sz - 0x10);
            tail[1] = 3;
            tail[0] |= 7;
            tail[2] = ctx->counter230;
            tail[3] = (unsigned int)node;
            fn_82AD1A40(inst, prev, ctx);
            inst->flags.raw |= 0x2000000u;
        }
    }

    fn_82B8F328(ctx->block, savedBlock, ctx);
    if (ctx->debug38 != 0) {
        ctx->debug38->field1c = 1;
    }
    PoolPush_82B50FB8(&walker1.ctx->pool3cc, walker1.stack);
}
