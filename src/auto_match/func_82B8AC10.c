/* Deletes an instruction: drops its operand uses and pending component references,
   unlinks it from its block and either recycles it or hands it to the release routine. */
typedef struct UseFlags_82B8AC10 {
    unsigned int pad31 : 1;
    unsigned int temp : 1;
    unsigned int pad28 : 2;
    unsigned int kind : 3;
    unsigned int component : 12;
    unsigned int pad0 : 13;
} UseFlags_82B8AC10;

typedef struct Value_82B8AC10 Value_82B8AC10;
typedef struct Instr_82B8AC10 Instr_82B8AC10;

typedef struct Use_82B8AC10 {
    UseFlags_82B8AC10 flags;
    struct Use_82B8AC10 *next; /* 0x04 */
    struct Use_82B8AC10 *nextUser; /* 0x08 */
    Value_82B8AC10 *value;     /* 0x0c */
    Instr_82B8AC10 *user;      /* 0x10 */
} Use_82B8AC10;

struct Value_82B8AC10 {
    int pad0;
    Use_82B8AC10 *users; /* 0x04 */
};

typedef struct InstrFlags_82B8AC10 {
    unsigned int pad26 : 6;
    unsigned int pending : 1;
    unsigned int pad22 : 3;
    unsigned int dstType : 3;
    unsigned int pad17 : 2;
    unsigned int srcType : 3;
    unsigned int opcode : 7;
    unsigned int pad0 : 7;
} InstrFlags_82B8AC10;

typedef struct Block_82B8AC10 {
    char pad0[0x5c];
    Instr_82B8AC10 *pending[4]; /* 0x5c */
} Block_82B8AC10;

struct Instr_82B8AC10 {
    Use_82B8AC10 *uses;       /* 0x00 */
    int linked;               /* 0x04 */
    InstrFlags_82B8AC10 flags; /* 0x08 */
    int padc[4];
    Block_82B8AC10 *block;    /* 0x1c */
    Instr_82B8AC10 *nextFree; /* 0x20 */
    unsigned int next;        /* 0x24 */
    unsigned int prev;        /* 0x28 */
};

typedef struct ContextFlags28_82B8AC10 {
    unsigned int pad13 : 19;
    unsigned int recycle : 1;
    unsigned int pad0 : 12;
} ContextFlags28_82B8AC10;

typedef struct ContextFlags2c_82B8AC10 {
    unsigned int pad20 : 12;
    unsigned int keepNops : 1;
    unsigned int pad0 : 19;
} ContextFlags2c_82B8AC10;

typedef struct Context_82B8AC10 {
    char pad0[0x28];
    ContextFlags28_82B8AC10 flags28; /* 0x28 */
    ContextFlags2c_82B8AC10 flags2c; /* 0x2c */
    char pad30[0x1ec];
    Instr_82B8AC10 *freeList;        /* 0x21c */
} Context_82B8AC10;

static __inline int IsValidUse(Use_82B8AC10 *use)
{
    if (use != 0) {
        return 1;
    }
    return 0;
}

static __inline unsigned char IsPlainUse(Use_82B8AC10 *use)
{
    return !use->flags.temp && use->flags.kind == 0;
}

static __inline unsigned char IsComponentUse(Use_82B8AC10 *use)
{
    return IsPlainUse(use) && use->flags.component != 0;
}

static __inline Instr_82B8AC10 *FindMoveUser(Use_82B8AC10 *users)
{
    Use_82B8AC10 *user;

    for (user = users; IsValidUse(user); user = user->nextUser) {
        Instr_82B8AC10 *instr = user->user;

        if (instr != 0 && instr->flags.opcode == 0x6e && user->flags.kind != 0) {
            return instr;
        }
    }
    return 0;
}

extern void fn_82AF04D0(Instr_82B8AC10 *instr, Context_82B8AC10 *ctx);
extern void fn_82B83298(Context_82B8AC10 *ctx, Instr_82B8AC10 *instr);
extern void fn_82B8F3D8(Block_82B8AC10 *block, int component, Instr_82B8AC10 *instr, Context_82B8AC10 *ctx);
extern void fn_82B25248(Context_82B8AC10 *ctx, void *value, void *arg);
extern void fn_82AD20C0(Instr_82B8AC10 *instr, Use_82B8AC10 *use, Context_82B8AC10 *ctx);
extern void *fn_82ABDD90(Context_82B8AC10 *ctx, int opcode, int dstType, int srcType);
extern void fn_82ABE5F8(Context_82B8AC10 *ctx, Instr_82B8AC10 *instr, void *pool, int tag);

void fn_82B8AC10(Context_82B8AC10 *ctx, Instr_82B8AC10 *instr, void *arg, unsigned char unlink)
{
    Use_82B8AC10 *use;
    int op;

    if (instr->flags.opcode == 0x7d && ctx->flags2c.keepNops) {
        return;
    }
    if (instr->linked != 0) {
        fn_82AF04D0(instr, ctx);
        fn_82B83298(ctx, instr);
    }
    if ((unsigned char)instr->flags.pending) {
        Instr_82B8AC10 **slot;
        int i;

    restart:
        for (use = instr->uses; IsValidUse(use); use = use->next) {
            if (IsComponentUse(use)) {
                fn_82B8F3D8(instr->block, use->flags.component - 1, instr, ctx);
                goto restart;
            }
        }
        slot = instr->block->pending;
        for (i = 0; i < 4; i++, slot++) {
            if (*slot == instr) {
                *slot = 0;
            }
        }
        instr->flags.pending = 0;
    }
    while (IsValidUse(use = instr->uses)) {
        Value_82B8AC10 *value = use->value;

        if (arg != 0) {
            fn_82B25248(ctx, value, arg);
        }
        fn_82AD20C0(instr, use, ctx);
        if (arg != 0 && instr->flags.opcode == 0x6e) {
            Use_82B8AC10 *users = value->users;

            if (FindMoveUser(users) == 0) {
                for (; IsValidUse(users); users = users->nextUser) {
                    if (users->user != 0) {
                        fn_82B25248(ctx, users->user, arg);
                    }
                }
            }
        }
    }
    if (unlink) {
        unsigned int *link = &((Instr_82B8AC10 *)((unsigned int)instr & ~1))->next;
        ((Instr_82B8AC10 *)(link[1] & ~1))->next = link[0];
        *(unsigned int *)(link[0] & ~1) = link[1];
    }
    op = instr->flags.opcode;
    if (op >= 0x70 && (op <= 0x71 || op == 0x7d)) {
        instr->flags.opcode = 0x73;
    } else if (ctx->flags28.recycle) {
        instr->flags.opcode = 0x73;
        instr->nextFree = ctx->freeList;
        ctx->freeList = instr;
    } else {
        fn_82ABE5F8(ctx, instr, fn_82ABDD90(ctx, op, instr->flags.dstType, instr->flags.srcType), 0x23);
    }
}
