typedef struct Semantic_82B89838 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
} Semantic_82B89838;

typedef struct EntryFields_82B89838 {
    unsigned int a;
    unsigned int b;
    struct Instr_82B89838 *inst;
} EntryFields_82B89838;

typedef union Entry_82B89838 {
    Semantic_82B89838 sem;
    EntryFields_82B89838 f;
} Entry_82B89838;

typedef struct Link_82B89838 {
    unsigned int prev;
    unsigned int tag;
    unsigned int val;
} Link_82B89838;

typedef struct Block_82B89838 {
    char pad00[0x10];
    unsigned int head;
} Block_82B89838;

typedef struct Instr_82B89838 {
    char pad00[0x8];
    unsigned int flags;
    unsigned int pad0c : 16;
    unsigned int mask : 16;
} Instr_82B89838;

typedef struct UseFlags_82B89838 {
    unsigned int pad28 : 4;
    unsigned int kind : 3;
    unsigned int pad13 : 12;
    unsigned int swizzle : 8;
    unsigned int modifiers : 5;
} UseFlags_82B89838;

typedef struct Use_82B89838 {
    UseFlags_82B89838 flags;
} Use_82B89838;

typedef struct ConstPair_82B89838 {
    unsigned int a;
    unsigned int b;
} ConstPair_82B89838;

typedef struct Compiler_82B89838 {
    unsigned int pad00;
    unsigned int firstBlock;
    char pad08[0x158 - 0x08];
    Entry_82B89838 entries[16];
    unsigned int entryCount;
} Compiler_82B89838;

extern __declspec(noreturn) void fn_82AA66A8(Compiler_82B89838 *ctx, int code, ...);
extern unsigned int fn_82ABDD90(Compiler_82B89838 *ctx, unsigned int op, unsigned int a, unsigned int b);
extern Instr_82B89838 *fn_82AC6560(Compiler_82B89838 *ctx, unsigned int size, int pool);
extern void fn_82AD1270(Use_82B89838 *use, unsigned int mod);
extern Use_82B89838 *fn_82AD17B0(Compiler_82B89838 *ctx, Instr_82B89838 *inst);
extern Instr_82B89838 *fn_82B106A0(Compiler_82B89838 *ctx, Block_82B89838 *block, Use_82B89838 *a,
                                   Use_82B89838 *b);
extern Use_82B89838 *fn_82B4BAA8(Compiler_82B89838 *ctx, ConstPair_82B89838 *pair);
extern unsigned char fn_82B80B40(Compiler_82B89838 *ctx, Semantic_82B89838 sem, int a, int b, int c);
extern void fn_82B83B68(Instr_82B89838 *inst, Compiler_82B89838 *ctx, Block_82B89838 *block, unsigned int op,
                        unsigned int a, unsigned int count);
extern Use_82B89838 *fn_82B85948(Compiler_82B89838 *ctx, Block_82B89838 *block, Use_82B89838 *u);
extern Instr_82B89838 *fn_82B85D40(Compiler_82B89838 *ctx, Block_82B89838 *block, Use_82B89838 *a,
                                   Use_82B89838 *b);
extern Use_82B89838 *fn_82B85E18(Compiler_82B89838 *ctx, Block_82B89838 *block, Use_82B89838 *a,
                                 ConstPair_82B89838 b);
extern Use_82B89838 *fn_82B85EE0(Compiler_82B89838 *ctx, Block_82B89838 *block, Use_82B89838 *a,
                                 ConstPair_82B89838 b);
extern void fn_82B866A0(ConstPair_82B89838 *out, Compiler_82B89838 *ctx, int count, float x, float y, float z,
                        float w);

static __forceinline Block_82B89838 *FirstBlock(Compiler_82B89838 *ctx)
{
    return (ctx->firstBlock & 1) ? 0 : (Block_82B89838 *)ctx->firstBlock;
}

static __forceinline void linkInsert(unsigned int *h, unsigned int r)
{
    Link_82B89838 *l = (Link_82B89838 *)((r & 0xfffffffe) + 0x24);
    l->prev = *h;
    *(unsigned int *)(*h & 0xfffffffe) = (unsigned int)l - 0x24;
    l->tag = ((unsigned int)h - 0x24) | 1;
    *h = (unsigned int)&l->tag;
}

Instr_82B89838 *fn_82B89838(Compiler_82B89838 *ctx, Semantic_82B89838 sem, unsigned int compCount, int mode,
                            unsigned char flag1, unsigned char flag2)
{
    Instr_82B89838 *inst = 0;
    unsigned int count;
    Use_82B89838 *u;

    if ((sem.b & 0x1f) == 0x11) {
        unsigned int i;
        for (i = 0; i < ctx->entryCount; i++) {
            if ((ctx->entries[i].f.b & 0x1f) == 0x11) {
                inst = ctx->entries[i].f.inst;
                ctx->entries[i].f.b |= (sem.b & 0x10000);
                break;
            }
        }
    }

    count = compCount;
    if (mode != 0) {
        count = 4;
    }

    if (inst == 0) {
        unsigned int idx;
        if (ctx->entryCount == 16) {
            fn_82AA66A8(ctx, 0xdca);
        }
        if (fn_82B80B40(ctx, sem, 0, 0, 0)) {
            return 0;
        }
        idx = ctx->entryCount;
        ctx->entries[idx].sem = sem;
        ctx->entryCount = idx + 1;
        inst = fn_82AC6560(ctx, fn_82ABDD90(ctx, 0x71, 0, 1), 0x23);
        fn_82B83B68(inst, ctx, FirstBlock(ctx), 0x71, 0, count);
        inst->flags |= 0x800000;
        linkInsert(&FirstBlock(ctx)->head, (unsigned int)inst);
        ctx->entries[idx].f.inst = inst;
        inst->flags |= 0x8000000;
        if (flag1 && mode == 0) {
            if (flag2) {
                if ((inst->mask & 0x4444) != 0x4444) {
                    inst->mask |= 0x4444;
                }
            } else {
                if ((inst->mask & 0x6666) != 0x6666) {
                    inst->mask |= 0x6666;
                }
            }
        }
    }

    u = fn_82AD17B0(ctx, inst);
    switch (mode) {
    case 1: {
        Use_82B89838 *u2 = fn_82AD17B0(ctx, inst);
        fn_82AD1270(u2, 2);
        return fn_82B106A0(ctx, FirstBlock(ctx), u2, u2);
    }
    case 2: {
        Use_82B89838 *u2;
        if (compCount > 2) {
            fn_82AA66A8(ctx, 0xe32, "SPRITETEXCOORD", 2);
        }
        u2 = fn_82AD17B0(ctx, inst);
        u2->flags.kind = 2;
        fn_82AD1270(u2, 0);
        u2->flags.swizzle = 0xee;
        fn_82AD1270(u2, 2);
        return fn_82B106A0(ctx, FirstBlock(ctx), u2, u2);
    }
    case 3: {
        Use_82B89838 *r = fn_82B85948(ctx, FirstBlock(ctx), u);
        ConstPair_82B89838 tmp;
        ConstPair_82B89838 c;
        Use_82B89838 *u2;
        fn_82B866A0(&tmp, ctx, 1, 0.0f, 0.0f, 0.0f, 0.0f);
        r = fn_82B85EE0(ctx, FirstBlock(ctx), r, tmp);
        fn_82B866A0(&tmp, ctx, 1, 2.0f, 0.0f, 0.0f, 0.0f);
        r = fn_82B85E18(ctx, FirstBlock(ctx), r, tmp);
        fn_82B866A0(&tmp, ctx, 1, 1.0f, 0.0f, 0.0f, 0.0f);
        c = tmp;
        u2 = fn_82B4BAA8(ctx, &c);
        fn_82AD1270(u2, 4);
        return fn_82B85D40(ctx, FirstBlock(ctx), r, u2);
    }
    case 4: {
        Use_82B89838 *u2 = fn_82AD17B0(ctx, inst);
        Instr_82B89838 *res = fn_82B106A0(ctx, FirstBlock(ctx), u2, u2);
        if ((res->mask & 0xeeee) != 0xeeee) {
            res->mask |= 0xeeee;
        }
        return res;
    }
    default: {
        Use_82B89838 *u2 = fn_82AD17B0(ctx, inst);
        return fn_82B106A0(ctx, FirstBlock(ctx), u2, u2);
    }
    }
}
