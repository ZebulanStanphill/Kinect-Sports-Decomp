typedef struct Inst_82B098F0 Inst_82B098F0;

typedef struct Use_82B098F0 {
    unsigned high : 4, count : 3, pad : 12, swizzle : 8, mods : 5;
    struct Use_82B098F0 *next, *nextUser;
    Inst_82B098F0 *value, *user;
} Use_82B098F0;

typedef struct {
    unsigned pad : 5, done : 1, pending : 1, unused : 3, n : 3, extra : 2, count : 3, opcode : 7, flag : 1,
        skip : 1, mask : 4, end : 1;
} Flags_82B098F0;

struct Inst_82B098F0 {
    Use_82B098F0 *inputs, *users;
    Flags_82B098F0 flags;
    unsigned data[4];
    void *block;
    unsigned more[3];
    Use_82B098F0 *src[4];
};

typedef struct {
    char pad[0x28c];
    void *list, *unused, *work;
} Context_82B098F0;

typedef struct {
    unsigned __int64 pairs;
    unsigned count;
} Matches_82B098F0;

extern void fn_82BA02A8(Context_82B098F0 *, void *);
extern unsigned char fn_82ABE2E0(Inst_82B098F0 *);
extern unsigned char fn_82ACA5E0(Inst_82B098F0 *);
extern void fn_82B8AC10(Context_82B098F0 *, Inst_82B098F0 *, void *, int);
extern void fn_82B16698(Context_82B098F0 *, Inst_82B098F0 *, void *);
extern void fn_82B25328(Context_82B098F0 *, Inst_82B098F0 *, unsigned, void *, int);
extern void fn_82AD1B28(Inst_82B098F0 *);
extern unsigned char fn_82AF8968(Context_82B098F0 *, Inst_82B098F0 *, Inst_82B098F0 *, Matches_82B098F0 *);
extern Inst_82B098F0 *fn_82AFF840(Context_82B098F0 *, Matches_82B098F0 *, Inst_82B098F0 *, int, int);
extern void fn_82B161E8(Context_82B098F0 *, Inst_82B098F0 *, void *);
extern void fn_82AFA378(Context_82B098F0 *, Inst_82B098F0 *);

static __forceinline int active(void *p)
{
    if (p)
        return 1;
    return 0;
}

static __forceinline int less(unsigned a, unsigned b)
{
    if (a < b)
        return 1;
    return 0;
}

static __forceinline Inst_82B098F0 *findUser(Inst_82B098F0 *inst)
{
    Use_82B098F0 *u;
    for (u = inst->users; active(u); u = u->nextUser)
        if (u->user && u->user->flags.opcode == 110 && u->count)
            return u->user;
    return 0;
}

Inst_82B098F0 *fn_82B098F0(Context_82B098F0 *ctx, void *block, Inst_82B098F0 *inst, unsigned depth)
{
    Flags_82B098F0 flags;
    unsigned i, sw, mask;
    Use_82B098F0 *u, *src;
    Matches_82B098F0 matches;
    fn_82BA02A8(ctx, block);
    flags = inst->flags;
    if (flags.opcode == 115 || flags.opcode == 125)
        goto discard;
    if (fn_82ABE2E0(inst)) {
        fn_82B8AC10(ctx, inst, ctx->list, 1);
    discard:
        inst = 0;
        fn_82BA02A8(ctx, block);
        return inst;
    }
    if (flags.opcode == 110) {
        for (i = 0; less(i, flags.n); i++) {
            Inst_82B098F0 *value = inst->src[i]->value;
            if ((unsigned char)value->flags.done) {
                fn_82B098F0(ctx, block, value, depth + 1);
                flags = inst->flags;
                if (flags.opcode == 115)
                    goto discard;
            }
        }
    }
    fn_82B16698(ctx, inst, ctx->work);
    flags = inst->flags;
    if (flags.opcode == 115 || (inst->block != block && flags.opcode != 113 && flags.opcode != 124))
        goto discard;
    if ((unsigned char)flags.pending || (unsigned char)flags.skip)
        goto finish;
    if (fn_82ACA5E0(inst)) {
        if (flags.count != inst->src[0]->count) {
            fn_82B25328(ctx, inst, flags.mask, ctx->list, 1);
            fn_82AD1B28(inst);
        }
        if (fn_82AF8968(ctx, inst, inst, &matches))
            inst = fn_82AFF840(ctx, &matches, inst, 1, 0);
    } else if (flags.opcode == 100) {
        src = inst->src[1];
        mask = flags.mask;
        if (!(mask & 3)) {
            src->swizzle = (src->swizzle & ~0x1b) | ((src->swizzle >> 2) & 3) | 0xe4;
            for (u = inst->users; active(u); u = u->nextUser) {
                if (u->user && u->count) {
                    sw = u->swizzle;
                    u->swizzle =
                        ((((((0x44u >> ((sw >> 5) & 6)) & 3) << 2 | ((0x44u >> ((sw >> 3) & 6)) & 3)) << 2 |
                           ((0x44u >> ((sw >> 1) & 6)) & 3))
                          << 2) |
                         ((0x44u >> ((sw & 3) << 1)) & 3));
                }
            }
            fn_82AD1B28(inst);
            mask = inst->flags.mask;
        }
        if (!(mask & 12) && src->count > 1) {
            src->count = 1;
            fn_82B161E8(ctx, src->value, ctx->work);
        }
    }
    if (!depth) {
        Inst_82B098F0 *user = findUser(inst);
        if (user)
            fn_82AFA378(ctx, user);
    }
finish:
    fn_82BA02A8(ctx, block);
    return inst;
}
