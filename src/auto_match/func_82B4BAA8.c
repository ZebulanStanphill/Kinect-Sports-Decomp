typedef struct Ref_82B4BAA8 {
    void *target;
    unsigned int bits;
} Ref_82B4BAA8;

typedef struct Use_82B4BAA8 {
    unsigned int high : 4;
    unsigned int usage : 3;
    unsigned int middle : 12;
    unsigned int swizzle : 8;
    unsigned int low : 5;
} Use_82B4BAA8;

typedef struct Var_82B4BAA8 {
    char pad00[0xc];
    void *value;
} Var_82B4BAA8;

typedef struct Reg_82B4BAA8 {
    int pad00;
    unsigned int flags;
    char pad08[0x28 - 8];
} Reg_82B4BAA8;

typedef struct Ctx_82B4BAA8 {
    int pad00;
    unsigned int owner;
    int pad08;
    Reg_82B4BAA8 *regs;
    char pad10[0x2c - 0x10];
    unsigned int flags;
    char pad30[0x234 - 0x30];
    unsigned int current;
} Ctx_82B4BAA8;

__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);
extern Ref_82B4BAA8 *fn_82B8AB60(Ref_82B4BAA8 *out, Ctx_82B4BAA8 *ctx, unsigned int reg, unsigned int index);
extern Ref_82B4BAA8 *fn_82B85298(Ref_82B4BAA8 *out, Ctx_82B4BAA8 *ctx, unsigned int env, unsigned int reg,
                                 unsigned int index);
extern void *fn_82B4ABF8(Ctx_82B4BAA8 *ctx, Ref_82B4BAA8 *ref, Ref_82B4BAA8 value, int flags);
extern Use_82B4BAA8 *fn_82AD17B0(Ctx_82B4BAA8 *ctx, void *value);
extern Use_82B4BAA8 *fn_82ACA920(Ctx_82B4BAA8 *ctx, void *var, void *value);

/* Marks the value a reference resolves to as used; returns its use record. */
Use_82B4BAA8 *fn_82B4BAA8(Ctx_82B4BAA8 *ctx, Ref_82B4BAA8 *ref)
{
    unsigned int bits = ref->bits;

    switch (bits & 3) {
    case 0: {
        Ref_82B4BAA8 copy;
        Ref_82B4BAA8 shadowed;
        Ref_82B4BAA8 resolved;

        if (ctx->current != ((ctx->owner & 1) ? 0 : ctx->owner) &&
            ((ctx->regs[bits >> 17].flags & 4) || (ctx->flags & 2))) {
            copy = *fn_82B85298(&shadowed, ctx, ctx->current, ref->bits >> 17, (ref->bits >> 2) & 0x3fff);
        } else {
            copy = *fn_82B8AB60(&resolved, ctx, ref->bits >> 17, (ref->bits >> 2) & 0x3fff);
        }
        return fn_82B4BAA8(ctx, &copy);
    }
    case 1: {
        Use_82B4BAA8 *use = fn_82AD17B0(ctx, ref->target);

        if ((ref->bits >> 17) == 0) {
            use->usage = 1;
            use->swizzle = (ref->bits >> 2) & 0x3fff;
        }
        return use;
    }
    case 2: {
        Var_82B4BAA8 *var = (Var_82B4BAA8 *)ref->target;
        Use_82B4BAA8 *use = fn_82ACA920(ctx, var, var->value);
        unsigned int swizzle = use->swizzle;

        if ((ref->bits >> 17) == 0) {
            use->usage = 1;
            use->swizzle = (swizzle >> (((ref->bits >> 2) & 0x3fff) * 2)) & 3;
        }
        return use;
    }
    case 3: {
        Ref_82B4BAA8 *inner = (Ref_82B4BAA8 *)ref->target;

        if ((unsigned char)((bits >> 16) & 1)) {
            Use_82B4BAA8 *use = fn_82AD17B0(ctx, fn_82B4ABF8(ctx, inner, *inner, 0));

            use->usage = 1;
            return use;
        }
        {
            Use_82B4BAA8 *result = fn_82B4BAA8(ctx, inner);
            return result;
        }
    }
    default:
        fn_82AA66A8(ctx, 0x12c0);
    }
}
