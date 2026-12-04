typedef struct Ref_82B47350 {
    unsigned int *target;
    unsigned int bits;
} Ref_82B47350;

typedef struct Reg_82B47350 {
    int pad00;
    unsigned int flags;
    char pad08[0x28 - 8];
} Reg_82B47350;

typedef struct Ctx_82B47350 {
    int pad00;
    unsigned int owner;
    int pad08;
    Reg_82B47350 *regs;
    char pad10[0x2c - 0x10];
    unsigned int flags;
    char pad30[0x234 - 0x30];
    unsigned int current;
} Ctx_82B47350;

__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);
extern Ref_82B47350 *fn_82B8AB60(Ref_82B47350 *out, Ctx_82B47350 *ctx, unsigned int reg, unsigned int index);

unsigned int fn_82B47350(Ctx_82B47350 *ctx, Ref_82B47350 *ref)
{
    unsigned int bits = ref->bits;

    switch (bits & 3) {
    case 0: {
        Ref_82B47350 resolved;

        if (ctx->current != ((ctx->owner & 1) ? 0 : ctx->owner)) {
            if ((ctx->regs[bits >> 17].flags & 4) || (ctx->flags & 2)) {
                return 0;
            }
        }
        fn_82B8AB60(&resolved, ctx, ref->bits >> 17, (ref->bits >> 2) & 0x3fff);
        return (resolved.bits >> 2) & 0x3fff;
    }
    case 1:
        return (bits >> 2) & 0x3fff;
    case 2:
        return ((*ref->target >> 5) & 0xff) >> (((bits >> 2) & 0x3fff) * 2) & 3;
    case 3:
        return 0;
    default:
        fn_82AA66A8(ctx, 0x12c0);
    }
}
