#define COMPONENT_COUNT(mask) ((unsigned int)(0x8da691691448ui64 >> (mask) >> (mask) >> (mask)) & 7)

typedef struct Decl_82B226D0 {
    char pad0[8];
    unsigned int pad8 : 15;
    unsigned int components : 3;
    unsigned int rest : 14;
} Decl_82B226D0;

typedef struct Entry_82B226D0 {
    unsigned int bits;
    Decl_82B226D0 *decl;
    unsigned int f8;
} Entry_82B226D0;

typedef struct Ctx_82B226D0 {
    char pad0[0x15c];
    Entry_82B226D0 entries[15];
    char pad210[8];
    unsigned int count; /* 0x218 */
} Ctx_82B226D0;

__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);
extern void fn_82B1E2A0(Ctx_82B226D0 *ctx, unsigned int reg, Decl_82B226D0 *decl);
extern void fn_82B1E618(Ctx_82B226D0 *ctx, unsigned int srcReg, Decl_82B226D0 *srcDecl, int shift,
                        unsigned int dstReg, Decl_82B226D0 *dstDecl);

void fn_82B226D0(Ctx_82B226D0 *ctx, unsigned int srcMask, unsigned int srcReg, unsigned int dstMask,
                 unsigned int dstReg)
{
    Decl_82B226D0 *src;
    Decl_82B226D0 *dst;
    unsigned int i;
    unsigned int dstCount;
    unsigned int dstComponents;

    src = 0;
    dst = 0;
    for (i = 0; i < ctx->count; i++) {
        Entry_82B226D0 *e = &ctx->entries[i];
        if ((e->bits & 0x1f) == srcReg) {
            if (src != 0) {
                fn_82AA66A8(ctx, 0x12c0);
            }
            src = e->decl;
        }
        if ((e->bits & 0x1f) == dstReg) {
            if (dst != 0) {
                fn_82AA66A8(ctx, 0x12c0);
            }
            dst = e->decl;
        }
    }
    if (src == 0 || dst == 0 || src == dst) {
        fn_82AA66A8(ctx, 0x12c0);
    }
    dstCount = COMPONENT_COUNT(dstMask);
    dstComponents = dst->components;
    if (COMPONENT_COUNT(srcMask) != src->components) {
        fn_82AA66A8(ctx, 0x12c0);
    }
    if (dstComponents != dstCount) {
        fn_82B1E2A0(ctx, dstReg, dst);
    }
    fn_82B1E618(ctx, srcReg, src, _CountLeadingZeros(srcMask) - _CountLeadingZeros(dstMask & ~(dstMask - 1)) - 1,
                dstReg, dst);
}
