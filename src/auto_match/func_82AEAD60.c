typedef struct Inst_82AEAD60 Inst_82AEAD60;

typedef struct Flags_82AEAD60 {
    unsigned int a : 1;
    unsigned int linked : 1;
    unsigned int c : 2;
    unsigned int mask : 3;
    unsigned int reg : 12;
    unsigned int swizzle : 8;
    unsigned int e : 4;
    unsigned int last : 1;
} Flags_82AEAD60;

typedef struct Use_82AEAD60 {
    Flags_82AEAD60 flags;         /* 0x00 */
    struct Use_82AEAD60 *nextDef; /* 0x04 */
    struct Use_82AEAD60 *next;    /* 0x08 */
    Inst_82AEAD60 *owner;         /* 0x0c */
    Inst_82AEAD60 *user;          /* 0x10 */
} Use_82AEAD60;

typedef struct Slots_82AEAD60 {
    char pad0[0x5c];
    Inst_82AEAD60 *slots[4]; /* 0x5c */
} Slots_82AEAD60;

struct Inst_82AEAD60 {
    Use_82AEAD60 *defs; /* 0x00 */
    Use_82AEAD60 *uses; /* 0x04 */
    unsigned int pad8 : 6;
    unsigned int replaced : 1; /* 0x2000000 */
    unsigned int moved : 1;    /* 0x1000000 */
    unsigned int shared : 1;   /* 0x800000 */
    unsigned int pad8b : 1;
    unsigned int argCount : 3;
    unsigned int pad8c : 5;
    unsigned int kind : 7;
    unsigned int pad8d : 1;
    unsigned int scalar : 1;
    unsigned int pad8e : 5;
    int padC;
    unsigned int pad10 : 13;
    unsigned int mode : 3;
    unsigned int pad10b : 16;
    char pad14[0x1c - 0x14];
    Slots_82AEAD60 *slots; /* 0x1c */
    char pad20[0x2c - 0x20];
    Use_82AEAD60 *args[4]; /* 0x2c */
};

typedef struct Ctx_82AEAD60 {
    char pad0[0x28];
    unsigned int flags28; /* 0x28 */
    unsigned int pad2c : 24;
    unsigned int shareSlots : 1; /* 0x2c: 0x80 */
    unsigned int pad2cb : 7;
    char pad30[0x29c - 0x30];
    unsigned int count; /* 0x29c */
    char pad2a0[0x2c4 - 0x2a0];
    Inst_82AEAD60 **insts; /* 0x2c4 */
} Ctx_82AEAD60;

extern unsigned char fn_82ABE2E0(Inst_82AEAD60 *inst);
extern void fn_82AD1978(Inst_82AEAD60 *inst, Use_82AEAD60 *def);
extern void fn_82AD1B28(Inst_82AEAD60 *inst);
extern void fn_82AD20C0(Inst_82AEAD60 *user, Use_82AEAD60 *use, Ctx_82AEAD60 *ctx);
extern unsigned short fn_82ADD668(Ctx_82AEAD60 *ctx, Inst_82AEAD60 *inst);
extern void fn_82AE93B0(Inst_82AEAD60 *inst);
extern void fn_82AEA520(Ctx_82AEAD60 *ctx, Inst_82AEAD60 *inst);
extern void fn_82B0FC78(Ctx_82AEAD60 *ctx, Inst_82AEAD60 *inst);
extern void fn_82B102D8(Ctx_82AEAD60 *ctx, Inst_82AEAD60 *inst);
extern void fn_82B8AC10(Ctx_82AEAD60 *ctx, Inst_82AEAD60 *inst, int a, int b);

static __forceinline int Less_82AEAD60(unsigned int index, unsigned int count)
{
    if (index < count) {
        return 1;
    }
    return 0;
}

static __forceinline int NotNull_82AEAD60(Use_82AEAD60 *use)
{
    if (use) {
        return 1;
    }
    return 0;
}

static __forceinline void Move_82AEAD60(Use_82AEAD60 *use, Inst_82AEAD60 *owner)
{
    Use_82AEAD60 **prev = &use->owner->uses;
    Use_82AEAD60 *walk;

    while ((walk = *prev) != use) {
        prev = &walk->next;
    }
    *prev = use->next;
    use->next = owner->uses;
    owner->uses = use;
    use->owner = owner;
}

static __forceinline unsigned char SingleComponent_82AEAD60(Use_82AEAD60 *use)
{
    unsigned int bits = 0;
    unsigned int i;

    for (i = 0; i < use->flags.mask; i++) {
        bits |= 1 << ((use->flags.swizzle >> (i * 2)) & 3);
    }
    if (bits != 0 && bits - (bits & ~(bits - 1)) == 0) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char Plain_82AEAD60(Use_82AEAD60 *def)
{
    if (def->flags.linked || def->flags.mask != 0) {
        return 0;
    }
    return 1;
}

static __forceinline Inst_82AEAD60 *Next_82AEAD60(Inst_82AEAD60 *inst)
{
    unsigned int link = *(unsigned int *)(((unsigned int)inst & ~1u) + 0x24);

    if (link & 1) {
        return 0;
    }
    return (Inst_82AEAD60 *)((link & ~1u) - 0x28);
}

void fn_82AEAD60(Ctx_82AEAD60 *context, Inst_82AEAD60 *from, Inst_82AEAD60 *to)
{
    Ctx_82AEAD60 *ctx = context;
    Inst_82AEAD60 *target = 0;
    unsigned int map = 0;
    Use_82AEAD60 **link;
    Use_82AEAD60 *use;
    unsigned int i;

    if (to->kind == 0x6e) {
        Use_82AEAD60 *walk;

        for (walk = from->uses; NotNull_82AEAD60(walk); walk = walk->next) {
            Inst_82AEAD60 *user = walk->user;

            if (user != 0 && user->kind == 0x6e) {
                target = user;
                break;
            }
        }
        if (target != 0) {
            for (i = 0; Less_82AEAD60(i, target->argCount); i++) {
                Use_82AEAD60 *arg = target->args[i];

                if (arg->owner == from) {
                    unsigned int shift = (*(unsigned int *)&arg->flags >> 4) & 6;

                    map = (map & ~(3 << shift)) | (i << shift);
                }
            }
        }
    }

    link = &from->uses;
    while (NotNull_82AEAD60(use = *link)) {
        Inst_82AEAD60 *user = use->user;

        if (user != 0) {
            if (use->flags.mask != 0 && to->kind == 0x6e) {
                if (user->kind == 0x70 || user->kind == 0x6e || SingleComponent_82AEAD60(use)) {
                    Move_82AEAD60(use, to->args[use->flags.swizzle & 3]->owner);
                    use->flags.swizzle = 0;
                    goto next;
                }
                if (use->flags.last) {
                    use->flags.last = 0;
                }
                if (target != 0) {
                    unsigned int swizzle = use->flags.swizzle;

                    use->flags.swizzle =
                        ((((map >> ((swizzle >> 5) & 6)) & 3) << 2 | ((map >> ((swizzle >> 3) & 6)) & 3))
                             << 2 |
                         ((map >> ((swizzle >> 1) & 6)) & 3))
                            << 2 |
                        ((map >> ((swizzle & 3) << 1)) & 3);
                    Move_82AEAD60(use, target);
                    goto next;
                }
            }
            if ((unsigned char)to->scalar && use->flags.mask != 0) {
                fn_82AD20C0(user, use, ctx);
            } else {
                Move_82AEAD60(use, to);
            }
        }
    next:
        if (*link == use) {
            link = &use->next;
        }
    }

    if (!(ctx->flags28 & 0x80000)) {
        fn_82AE93B0(to);
    }
    if (to->kind == 0x6e) {
        fn_82B0FC78(ctx, to);
    } else if (!(unsigned char)to->scalar) {
        fn_82AD1B28(to);
    }
    to->moved = 1;
    if ((unsigned char)from->shared) {
        if ((unsigned char)ctx->shareSlots) {
            to->shared = 1;
            to->mode = 1;
            *(unsigned short *)((char *)to + 0x12) = fn_82ADD668(ctx, from);
            for (i = 0; i < ctx->count; i++) {
                if (ctx->insts[i] == from) {
                    ctx->insts[i] = to;
                }
            }
        } else {
            fn_82B102D8(ctx, to);
        }
    }
    if ((unsigned char)from->replaced) {
        Use_82AEAD60 *def;
        Inst_82AEAD60 **slot;

        for (def = from->defs; NotNull_82AEAD60(def); def = def->nextDef) {
            if (Plain_82AEAD60(def)) {
                fn_82AD1978(to, def);
            }
        }
        from->replaced = 0;
        to->replaced = 1;
        for (slot = from->slots->slots, i = 4; i != 0; i--, slot++) {
            if (*slot == from) {
                *slot = to;
            }
        }
    }
    if (fn_82ABE2E0(to)) {
        do {
            Inst_82AEAD60 *next = Next_82AEAD60(to);

            if (fn_82ABE2E0(to)) {
                fn_82B8AC10(ctx, to, 0, 1);
            }
            to = next;
        } while (to != 0);
    } else if (to->kind == 0x6e) {
        fn_82AEA520(ctx, to);
    }
}
