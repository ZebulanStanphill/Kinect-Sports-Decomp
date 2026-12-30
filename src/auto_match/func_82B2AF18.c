#include "xdk/ucode_ir.h"

extern const double lbl_82005710;
extern const double oneDouble_82B2AF18, twoDouble_82B2AF18;
extern const float oneFloat_82B2AF18;

typedef unsigned int U32;
typedef unsigned char Byte;
typedef XdkUcodeInstr Inst;
typedef XdkUcodeUse Use;

typedef struct Context {
    char pad[0x28c];
    void *queue;
} Context;

typedef struct Factor {
    Inst *value;
    int lane;
    U32 mods;
    Inst *product;
    int productLane;
} Factor;

extern Use *fn_82ACA920(Context *, Use *, Inst *);
extern Use *fn_82AD18C0(Context *, Inst *, int);
extern Use *fn_82AD1918(Context *, Inst *, int, U32);
extern U32 fn_82AF49A8(U32, U32);
extern Inst *fn_82AF7710(Context *, int, Inst *, Use *, Use *);
extern double fn_82B16720(double);
extern int fn_82B16ED0(Inst *, int);
extern Inst *fn_82B1A7E8(Context *, int, Inst *, Use *, Use *);
extern Inst *fn_82B1AF10(Context *, int, Inst *, Use *);
extern void fn_82B25248(Context *, Inst *, void *);
extern void fn_82B28530(Context *, Inst *, int, Inst *, int, U32, void *, int);
extern Use *fn_82B471E8(Context *, Use *, int);
extern double fn_82B80EF8(Inst *, int, U32);
extern void fn_82B82D28(Use *, int, Inst **, int *, U32 *, void *, Inst *, int);
extern Inst *fn_82B8A3A0(Context *, int, float, float, float, float);
extern Inst *fn_82B8A3E8(Context *, double, int);
extern int fn_82F6E018(double);

#define OP(x) ((x)->flags.opcode)
#define SRC(x, i) (((Use **)((x) + 1))[i])
#define TYPES(x) (*(unsigned short *)((char *)(x) + 14))
#define TYPE(x, i) ((TYPES(x) >> (unsigned short)((i) * 4)) & 15)
#define RESOLVE(use, lane, x, component, mods) fn_82B82D28(use, lane, &x, &component, &mods, 0, def, 0)
#define REPLACE(x, comp, mods) fn_82B28530(ctx, def, dest, x, comp, mods, ctx->queue, flags)

static __forceinline Inst *Fold(Context *ctx, Inst *a, int ai, Inst *b, int bi, double x, double y)
{
    int type = fn_82B16ED0(a, ai);
    int common = (type && fn_82B16ED0(b, bi)) ? type : 0;
    return fn_82B8A3E8(ctx, x == lbl_82005710 || y == lbl_82005710 ? lbl_82005710 : fn_82B16720(y * x),
                       common);
}

/* Simplify a product of twoDouble_82B2AF18 scalar operands. When descending through a multiply,
   keep its other operand so it can be reattached to the folded result. */
Byte fn_82B2AF18(Context *ctx, Inst *def, int dest, Inst *a, int ai, U32 am, Inst *b, int bi, U32 bm,
                 Factor *extra, int flags)
{
    Inst *result;
    Inst *rhs, *source, *left, *right;
    int lane, channel, li, ri;
    U32 mod, modifiers, lm, rm;
    if (OP(b) == 125) {
        if (OP(a) == 125) {
            double x = fn_82B80EF8(a, ai, am);
            double y = fn_82B80EF8(b, bi, bm);
            result = Fold(ctx, a, ai, b, bi, x, y);
            if (extra) {
                Use *second = fn_82AD1918(ctx, extra->value, extra->lane, extra->mods);
                result = fn_82B1A7E8(ctx, 0, def, fn_82AD18C0(ctx, result, 0), second);
                if ((double)(int)y == y && (TYPE(extra->product, extra->productLane) & 4) &&
                    ((U32)result->pad0c[0] & 4) != 4) {
                    TYPES(result) = (unsigned short)(result->pad0c[0] | 4);
                }
                REPLACE(result, 0, 0);
                return 1;
            } else {
                REPLACE(result, 0, 0);
                return 1;
            }
        } else {
            double value = fn_82B80EF8(b, bi, bm);
            if (value == oneDouble_82B2AF18 && !extra) {
                REPLACE(a, ai, am);
                return 1;
            }
            if (value == twoDouble_82B2AF18) {
                if (!extra) {
                    Use *use = fn_82AD1918(ctx, a, ai, am);
                    result = fn_82AF7710(ctx, 0, def, use, use);
                    REPLACE(result, 0, 0);
                    return 1;
                }
            } else if (!extra) {
                float negative, positive;
                U32 mask, sign;
                float selected;
                /* Preserve the signs of zero and infinity when the other factor has a known sign. */
                switch (fn_82F6E018(value)) {
                case 4:
                    *(U32 *)&positive = 0xff800000;
                    *(U32 *)&negative = 0x7f800000;
                    break;
                case 0x20:
                    negative = 0.0f;
                    *(U32 *)&positive = 0x80000000;
                    break;
                case 0x40:
                    *(U32 *)&negative = 0x80000000;
                    positive = 0.0f;
                    break;
                case 0x200:
                    *(U32 *)&positive = 0x7f800000;
                    *(U32 *)&negative = 0xff800000;
                    break;
                default:
                    goto distribute;
                }
                sign = 2;
                mask = fn_82AF49A8(TYPE(a, ai), am);
                if (!(mask & 2)) {
                    sign = 1;
                    selected = negative;
                } else
                    selected = positive;
                if (mask & sign) {
                    result = fn_82B8A3A0(ctx, 1, selected, 0.0f, 0.0f, 0.0f);
                    REPLACE(result, 0, 0);
                    return 1;
                }
            distribute:
                if (!am && OP(a) == 1) {
                    RESOLVE(SRC(a, 1), ai, rhs, lane, mod);
                    if (OP(rhs) == 125) {
                        double x = fn_82B80EF8(rhs, lane, mod);
                        double y = fn_82B80EF8(b, bi, bm);
                        Inst *factor = fn_82B8A3E8(ctx, y, fn_82B16ED0(b, bi));
                        Inst *constant = Fold(ctx, rhs, lane, b, bi, x, y);
                        Use *first = SRC(a, 0);
                        Use *mul = fn_82AD18C0(ctx, factor, 0);
                        Inst *product = fn_82B1A7E8(ctx, 0, def, fn_82B471E8(ctx, first, ai), mul);
                        fn_82B25248(ctx, product, ctx->queue);
                        result = fn_82AF7710(ctx, 0, def, fn_82AD18C0(ctx, product, 0),
                                             fn_82AD18C0(ctx, constant, 0));
                        REPLACE(result, 0, 0);
                        return 1;
                    }
                }
            }
        }
    }
    if (a == b && ai == bi && am == bm) {
        if (!am && OP(a) == 72) {
            Use *use = SRC(a, 0);
            if (!extra) {
                REPLACE(use->value, use->flags.swizzle & 3, use->flags.modifiers);
            } else {
                Use *first = fn_82B471E8(ctx, use, ai);
                result =
                    fn_82B1A7E8(ctx, 0, def, first, fn_82AD1918(ctx, extra->value, extra->lane, extra->mods));
                REPLACE(result, 0, 0);
            }
            return 1;
        }
    }
    if (a == b && ai == bi) {
        if (am == bm && !am && OP(a) == 54) {
            Use *use = SRC(a, 0);
            if (!extra) {
                result = fn_82B1AF10(ctx, 0, def, fn_82ACA920(ctx, use, use->value));
                REPLACE(result, 0, 0);
                return 1;
            }
        }
    }
    {
        Byte swapped = 0;
        Inst *reciprocal, *other;
        int lane;
        U32 mod;
        if (OP(a) == 51 && !am) {
            reciprocal = a;
            other = b;
            lane = bi;
            mod = bm;
        } else
            goto swap;
        for (;;) {
            RESOLVE(SRC(reciprocal, 0), 0, source, channel, modifiers);
            if (source == other && channel == lane && modifiers == mod && !extra) {
                result = fn_82B8A3A0(ctx, 1, oneFloat_82B2AF18, 0.0f, 0.0f, 0.0f);
                REPLACE(result, 0, 0);
                return 1;
            }
        swap:
            if (swapped || OP(b) != 51 || bm)
                break;
            swapped = 1;
            reciprocal = b;
            other = a;
            lane = ai;
            mod = am;
        }
    }
    if (!extra && !am && OP(a) == 2 && def->block->group == a->block->group) {
        Factor rest;
        RESOLVE(SRC(a, 0), ai, left, li, lm);
        RESOLVE(SRC(a, 1), ai, right, ri, rm);
        rest.value = right;
        rest.lane = ri;
        rest.mods = rm;
        rest.product = a;
        rest.productLane = ai;
        if (fn_82B2AF18(ctx, def, dest, left, li, lm, b, bi, bm, &rest, flags))
            return 1;
        rest.lane = li;
        rest.mods = lm;
        rest.value = left;
        if (fn_82B2AF18(ctx, def, dest, right, ri, rm, b, bi, bm, &rest, flags))
            return 1;
    }
    return 0;
}
