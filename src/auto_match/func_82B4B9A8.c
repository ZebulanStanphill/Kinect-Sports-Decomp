typedef struct Ref_82B4B9A8 {
    void *target;
    unsigned int bits;
} Ref_82B4B9A8;

typedef struct Var_82B4B9A8 {
    char pad00[0xc];
    void *value;
} Var_82B4B9A8;

typedef struct Reg_82B4B9A8 {
    int pad00;
    unsigned int flags;
    char pad08[0x28 - 8];
} Reg_82B4B9A8;

typedef struct Ctx_82B4B9A8 {
    int pad00;
    unsigned int owner;
    int pad08;
    Reg_82B4B9A8 *regs;
    char pad10[0x2c - 0x10];
    unsigned int flags;
    char pad30[0x234 - 0x30];
    unsigned int current;
} Ctx_82B4B9A8;

__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);
extern Ref_82B4B9A8 *fn_82B8AB60(Ref_82B4B9A8 *out, Ctx_82B4B9A8 *ctx, unsigned int reg, unsigned int index);
extern Ref_82B4B9A8 *fn_82B85298(Ref_82B4B9A8 *out, Ctx_82B4B9A8 *ctx, unsigned int env, unsigned int reg,
                                 unsigned int index);
extern void *fn_82B4ABF8(Ctx_82B4B9A8 *ctx, Ref_82B4B9A8 *ref, Ref_82B4B9A8 value, int flags);

void *fn_82B4B9A8(Ctx_82B4B9A8 *ctx, Ref_82B4B9A8 *ref)
{
    unsigned int bits = ref->bits;

    switch (bits & 3) {
    case 0: {
        Ref_82B4B9A8 shadowed;
        Ref_82B4B9A8 resolved;

        if (ctx->current != ((ctx->owner & 1) ? 0 : ctx->owner) &&
            ((ctx->regs[bits >> 17].flags & 4) || (ctx->flags & 2))) {
            return fn_82B85298(&shadowed, ctx, ctx->current, ref->bits >> 17, (ref->bits >> 2) & 0x3fff)
                ->target;
        }
        return fn_82B8AB60(&resolved, ctx, ref->bits >> 17, (ref->bits >> 2) & 0x3fff)->target;
    }
    case 1:
        return ref->target;
    case 2:
        return ((Var_82B4B9A8 *)ref->target)->value;
    case 3: {
        Ref_82B4B9A8 *inner = (Ref_82B4B9A8 *)ref->target;

        if ((unsigned char)((bits >> 16) & 1)) {
            return fn_82B4ABF8(ctx, inner, *inner, 0);
        }
        {
            void *result = fn_82B4B9A8(ctx, inner);
            return result;
        }
    }
    default:
        fn_82AA66A8(ctx, 0x12c0);
    }
}
