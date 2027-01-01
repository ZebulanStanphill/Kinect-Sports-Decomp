typedef unsigned int U;
typedef struct Inst Inst;

typedef struct Use {
    U pad : 4, count : 3, reserved : 12, swizzle : 8, mods : 5;
    struct Use *next, *nextUser;
    Inst *def, *user;
} Use;

struct Inst {
    Use *in, *users;
    U high : 6, flag : 1, pad : 8, outputs : 3, opcode : 7, extra : 1, keep : 1, mask : 4, low : 1;
    U gap[4];
    void *block;
    U gap2[3];
    Use *first, *second;
};

typedef struct {
    char pad[0x28c];
    U format, unused;
    void *pool;
} Context;

typedef struct {
    unsigned __int64 pairs;
    U count;
} Matches;

extern unsigned char fn_82ABE2E0(Inst *);
extern unsigned char fn_82ACA5E0(Inst *);
extern void fn_82AD1B28(Inst *);
extern unsigned char fn_82AF8968(Context *, Inst *, Inst *, Matches *);
extern void fn_82AFA378(Context *, Inst *);
extern Inst *fn_82AFF840(Context *, Matches *, Inst *, int, int);
extern U fn_82B032D0(Context *, Inst *, int);
extern void fn_82B161E8(Context *, Inst *, void *);
extern void fn_82B16698(Context *, Inst *, void *);
extern void fn_82B25328(Context *, Inst *, U, U, int);
extern void fn_82B83718(Context *, void *);
extern void fn_82B8AC10(Context *, Inst *, U, int);
extern void fn_82BA02A8(Context *, void *);

static __forceinline int active(Use *u)
{
    if (u)
        return 1;
    return 0;
}

static __forceinline Inst *findUser(Inst *inst)
{
    Use *u;
    for (u = inst->users; active(u); u = u->nextUser)
        if (u->user && u->user->opcode == 0x6e && u->count)
            return u->user;
    return 0;
}

static __forceinline U channel(U swizzle, U shift)
{
    return (0x44u >> ((swizzle >> shift) & 6)) & 3;
}

Inst *fn_82B09658(Context *ctx, void *block, Inst *inst, int depth)
{
    Matches m;
    Inst *user;
    Use *u, *op;
    U flags, opcode, mask;
    fn_82BA02A8(ctx, block);
    if (inst->opcode == 0x73 || inst->opcode == 0x7d)
        goto discard;
    if (fn_82ABE2E0(inst)) {
        fn_82B8AC10(ctx, inst, ctx->format, 1);
    discard:
        inst = 0;
        fn_82BA02A8(ctx, block);
        return inst;
    }
    fn_82B16698(ctx, inst, ctx->pool);
    flags = *((U *)inst + 2);
    opcode = inst->opcode;
    if (opcode == 0x73 || inst->block != block)
        goto discard;
    if ((unsigned char)((flags >> 25) & 1) || (unsigned char)((flags >> 5) & 1)) {
        fn_82BA02A8(ctx, block);
        return inst;
    }
    if (fn_82ACA5E0(inst)) {
        if (((*((U *)inst->first) >> 11) ^ flags) & 0x1c000) {
            fn_82B25328(ctx, inst, (flags >> 1) & 15, ctx->format, 1);
            fn_82AD1B28(inst);
        }
        if (fn_82AF8968(ctx, inst, inst, &m))
            inst = fn_82AFF840(ctx, &m, inst, 1, 0);
    } else if (opcode == 100) {
        op = inst->second;
        mask = (flags >> 1) & 15;
        if (!(mask & 3)) {
            op->swizzle = ((op->swizzle >> 2) & 3) | 0xe4;
            for (u = inst->users; active(u); u = u->nextUser) {
                if (u->user && u->count) {
                    U s = u->swizzle;
                    u->swizzle =
                        ((channel(s, 5) << 2 | channel(s, 3)) << 2 | channel(s, 1)) << 2 | channel(s << 1, 0);
                }
            }
            fn_82AD1B28(inst);
            mask = inst->mask;
        }
        if (!(mask & 12) && op->count > 1) {
            op->count = 1;
            fn_82B161E8(ctx, op->def, ctx->pool);
        }
    }
    user = findUser(inst);
    if (user)
        fn_82AFA378(ctx, user);
    if (!fn_82B032D0(ctx, inst, depth)) {
        fn_82BA02A8(ctx, block);
        return inst;
    }
    fn_82B83718(ctx, block);
    goto discard;
}