typedef struct Node_82ACC5D8 Node_82ACC5D8;

typedef struct Use_82ACC5D8 {
    unsigned int pad0 : 1;
    unsigned int written : 1;
    unsigned int pad1 : 2;
    unsigned int count : 3;
    unsigned int reg : 8;
    unsigned int pad2 : 4;
    unsigned int swizzle : 8;
    unsigned int mask : 5;
    struct Use_82ACC5D8 *nextUser; /* 0x04 */
    struct Use_82ACC5D8 *next;     /* 0x08 */
    Node_82ACC5D8 *owner;          /* 0x0c */
    Node_82ACC5D8 *def;            /* 0x10 */
} Use_82ACC5D8;

typedef struct Flags_82ACC5D8 {
    unsigned int pad0 : 5;
    unsigned int pinned : 1;
    unsigned int pad1 : 2;
    unsigned int split : 1;
    unsigned int pad2 : 9;
    unsigned int op : 7;
    unsigned int pad3 : 2;
    unsigned int writeMask : 4;
    unsigned int pad4 : 1;
} Flags_82ACC5D8;

struct Node_82ACC5D8 {
    Use_82ACC5D8 *users;    /* 0x00 */
    Use_82ACC5D8 *operands; /* 0x04 */
    Flags_82ACC5D8 flags;   /* 0x08 */
    unsigned int pad0c;
    unsigned int pad10a : 6; /* 0x10 */
    unsigned int shared : 1;
    unsigned int pad10b : 25;
    unsigned int output : 19; /* 0x14 */
    unsigned int pad14 : 13;
    unsigned int pad18;
    int block; /* 0x1c */
    unsigned int pad20[2];
    unsigned int next; /* 0x28 */
};

typedef struct Sched_82ACC5D8 {
    unsigned int pad00;
    Node_82ACC5D8 *recent[9]; /* 0x04 */
    unsigned int current;     /* 0x28 */
    void *liveness;           /* 0x2c */
    unsigned int pending;     /* 0x30 */
    unsigned char *regs;      /* 0x34 */
    unsigned char pad38[0x0c];
    unsigned char disabled; /* 0x44 */
} Sched_82ACC5D8;

typedef struct Ctx_82ACC5D8 {
    unsigned int pad00;
    Sched_82ACC5D8 sched; /* 0x04 */
} Ctx_82ACC5D8;

extern unsigned char fn_82ABE190(Use_82ACC5D8 *use);
extern unsigned int fn_82AC8750(Use_82ACC5D8 *use);
extern void fn_82AC88B8(Sched_82ACC5D8 *sched, unsigned int next);
extern void fn_82AC8C90(Sched_82ACC5D8 *sched, Use_82ACC5D8 *use, Node_82ACC5D8 *def, Node_82ACC5D8 *node);
extern void fn_82ACA698(Sched_82ACC5D8 *sched, Node_82ACC5D8 *node, int flags);
extern void fn_82ACA7C0(void *liveness, Node_82ACC5D8 *node);
extern unsigned int fn_82ACA998(void *liveness, int block, Node_82ACC5D8 *node);
extern unsigned int fn_82ACACA8(unsigned char *bits, unsigned int first, unsigned int last);
extern unsigned char fn_82ACB0F8(Node_82ACC5D8 *node, Node_82ACC5D8 *other);
extern void fn_82ACB390(unsigned char *regs, unsigned int reg, Node_82ACC5D8 *node);
extern void fn_82ACBBF8(unsigned char *regs, unsigned int reg);
extern void fn_82ACBDA8(unsigned char *regs, unsigned int reg);
extern void fn_82ACC490(unsigned char *regs, unsigned int reg);
extern void fn_82ACC4F0(unsigned char *regs, unsigned int reg);

static int NotNull(void *p)
{
    if (p) {
        return 1;
    }
    return 0;
}

static unsigned char IsSplit(Flags_82ACC5D8 flags)
{
    return (unsigned char)flags.split;
}

static unsigned char IsPinned(Flags_82ACC5D8 flags)
{
    return (unsigned char)flags.pinned;
}

static unsigned char IsShared(Node_82ACC5D8 *node)
{
    return (unsigned char)node->shared;
}

static unsigned char IsLive(Use_82ACC5D8 *use)
{
    return use->written || use->count != 0;
}

static unsigned char IsWriteOnly(Use_82ACC5D8 *use)
{
    return use->written && use->count == 0;
}

static void Forget(Sched_82ACC5D8 *sched, Node_82ACC5D8 *node)
{
    unsigned int i;

    for (i = 0; i < 9; i++) {
        if (node == sched->recent[i]) {
            sched->recent[i] = 0;
        }
    }
}

static unsigned int SwizzleMask(Use_82ACC5D8 *use)
{
    unsigned int bits = 0;
    unsigned int i;

    for (i = 0; i < use->count; i++) {
        bits |= 1 << ((use->swizzle >> (i * 2)) & 3);
    }
    return bits;
}

static unsigned int RegisterOf(Use_82ACC5D8 *use)
{
    return (*(unsigned int *)use >> 13) & 0xff0;
}

static void Advance(Sched_82ACC5D8 *sched, Node_82ACC5D8 *node)
{
    unsigned int next = ((Node_82ACC5D8 *)((unsigned int)node & 0xfffffffe))->next;

    if (!(next & 1) && next != 0) {
        fn_82AC88B8(sched, next);
    } else {
        sched->current = 0;
        sched->pending = 0;
    }
}

void fn_82ACC5D8(Ctx_82ACC5D8 *ctx, Node_82ACC5D8 *node, unsigned char release)
{
    Use_82ACC5D8 *use;
    Use_82ACC5D8 *op;

    if (ctx->sched.disabled) {
        release = 0;
    }
    for (use = node->users; NotNull(use); use = use->nextUser) {
        Node_82ACC5D8 *user;
        int block;
        unsigned int mask;
        Use_82ACC5D8 *last;
        Use_82ACC5D8 *blocker;

        if (!IsLive(use)) {
            continue;
        }
        user = use->owner;
        block = node->block;
        if (user->block != block) {
            continue;
        }
        mask = 0;
        if (IsSplit(user->flags) && fn_82ABE190(use)) {
            unsigned int used = fn_82AC8750(use) & 0xf;
            unsigned int live = fn_82ACA998(ctx->sched.liveness, block, user);
            unsigned int output = node->output;
            unsigned int keep = 0;

            if (output & 0xf) {
                output &= 0xfff;
                if (!((RegisterOf(use) ^ output) & ~0xf)) {
                    keep = output & 0xf;
                }
            } else {
                Flags_82ACC5D8 flags = node->flags;

                if (IsSplit(flags)) {
                    for (op = node->operands; NotNull(op); op = op->next) {
                        if (op->def != 0 && fn_82ABE190(op)) {
                            if (use->reg == op->reg) {
                                keep = flags.writeMask;
                            }
                            break;
                        }
                    }
                }
            }
            mask = used & ~(live & ~keep);
        }
        last = 0;
        blocker = 0;
        for (op = user->operands; NotNull(op); op = op->next) {
            Node_82ACC5D8 *def = op->def;

            if (def == 0 || !IsLive(op) || def == node || def->block != node->block ||
                def->flags.op == 0x70) {
                continue;
            }
            if (!IsPinned(def->flags)) {
                if (IsPinned(node->flags) || !fn_82ACB0F8(node, def)) {
                    continue;
                }
            } else if (!IsShared(def)) {
                continue;
            }
            if (IsWriteOnly(op)) {
                blocker = op;
            } else if (fn_82ABE190(op)) {
                last = op;
                if (IsSplit(user->flags)) {
                    mask &= ~(fn_82AC8750(op) & 0xf);
                }
            }
        }
        if (fn_82ABE190(use)) {
            unsigned int output = user->output;

            if ((output & 0xf) && last == 0) {
                if (release) {
                    fn_82ACBDA8(ctx->sched.regs, output & 0xfff);
                } else {
                    unsigned char *regs = ctx->sched.regs;

                    fn_82ACC4F0(regs, output & 0xfff);
                    fn_82ACB390(regs, output & 0xfff, 0);
                }
                fn_82ACA7C0(ctx->sched.liveness, user);
            }
            if (IsSplit(user->flags) && mask != 0) {
                unsigned char *regs = ctx->sched.regs;
                unsigned int reg = use->reg;
                unsigned int bits = fn_82ACACA8(regs + 4, reg * 4, reg * 4 + 3) & mask;

                if (bits != 0) {
                    if (release) {
                        fn_82ACBDA8(regs, reg << 4 | bits & 0xf);
                    } else {
                        fn_82ACC4F0(regs, reg << 4 | bits & 0xf);
                        fn_82ACB390(regs, reg << 4 | bits & 0xf, 0);
                    }
                }
            }
        }
        if (blocker == 0) {
            Forget(&ctx->sched, user);
        }
    }

    for (op = node->operands; NotNull(op); op = op->next) {
        if (op->def != 0 && IsLive(op)) {
            fn_82AC8C90(&ctx->sched, op, op->def, node);
        }
    }
    fn_82ACA698(&ctx->sched, node, 0);
    if (release) {
        unsigned int output = node->output;

        if (output & 0xf) {
            unsigned char *regs = ctx->sched.regs;

            fn_82ACBBF8(regs, output & 0xfff);
            fn_82ACB390(regs, output & 0xfff, node);
        }
        if (IsSplit(node->flags)) {
            Use_82ACC5D8 *last = 0;
            unsigned int all = 0;

            for (op = node->operands; NotNull(op); op = op->next) {
                if (op->def != 0 && op->count != 0) {
                    last = op;
                    all |= SwizzleMask(op);
                }
            }
            if (all != 0) {
                unsigned char *regs = ctx->sched.regs;
                unsigned int reg = (RegisterOf(last) | all & 0xf) & 0xfff;

                fn_82ACC490(regs, reg);
                fn_82ACB390(regs, reg, node);
            }
        }
    }
    Advance(&ctx->sched, node);
}
