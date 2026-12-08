#include <string.h>
#pragma intrinsic(memcmp)

typedef struct InstBits {
    unsigned int high : 10;
    unsigned int count : 3;
    unsigned int pad16 : 5;
    unsigned int op : 7;
    unsigned int low : 7;
} InstBits;

typedef struct Operand Operand;

typedef struct Inst {
    char pad00[8];
    InstBits bits;              /* 0x08 */
    char pad0c[0x2c - 0xc];
    Operand *ops[8];            /* 0x2c */
} Inst;

struct Operand {
    unsigned int bits;          /* 0x00 */
    char pad04[8];
    Inst *def;                  /* 0x0c */
    Inst *user;                 /* 0x10 */
};

typedef struct Ctx Ctx;

extern unsigned char fn_82AEFDB8(Inst *user, Inst *def, Ctx *ctx);
extern unsigned char fn_82AEFBB8(Inst *user, unsigned int swizzle);
extern void fn_82AA66A8(Ctx *ctx, int error);
extern unsigned int fn_82AD12C8(Inst *inst);
extern unsigned int fn_82AF4BA8(Ctx *ctx, Inst *inst, unsigned int count, unsigned int reg,
                                unsigned int swizzle, unsigned char *out);

static __forceinline unsigned char IsSpecial(Inst *inst)
{
    unsigned int op = inst->bits.op;

    return op == 0x7d || op == 0x7c;
}

static __forceinline unsigned char IsAlu(Inst *inst)
{
    unsigned int op = inst->bits.op;

    return op >= 1 && op <= 0x66;
}

static __forceinline unsigned char Compatible(unsigned int b, unsigned int a)
{
    if ((b & 0x18) && (a & 0x18)) {
        return 0;
    }
    if ((b & 2) && (a & 1)) {
        return 0;
    }
    if ((b & 4) && (a & 1)) {
        return 0;
    }
    return 1;
}

static __forceinline unsigned int Combine(unsigned int b, unsigned int a)
{
    if ((b & 4) && (a & 2)) {
        b -= 4;
    }
    if (b & a & 4) {
        b -= 4;
        a -= 4;
    }
    if ((b & 1) && (a & 2)) {
        a -= 2;
    }
    return b | a;
}

static int Below(unsigned int i, unsigned int n)
{
    if (i < n) {
        return 1;
    }
    return 0;
}

int fn_82AF5EC0(Ctx *ctx, Operand *a, Operand *b, unsigned int *outSwizzle, unsigned int *outMask)
{
    Inst *binst;
    Inst *ainst;
    Inst *aother;
    unsigned int bswz;
    unsigned int aswz;
    unsigned int swz;
    unsigned int mask;
    unsigned char special;
    unsigned int i;
    unsigned int n;
    unsigned int self;
    unsigned int otherIdx;
    Operand *o;
    Operand *other;
    Operand *second;
    unsigned int t;
    unsigned int r1;
    unsigned int r2;
    unsigned char buf2[16];
    unsigned char buf1[16];

    binst = b->def;
    bswz = b->bits & 0x1f;
    special = IsSpecial(binst);
    ainst = a->user;
    aother = a->def;
    if (!fn_82AEFDB8(ainst, binst, ctx)) {
        goto fail;
    }
    aswz = a->bits & 0x1f;
    if (!Compatible(bswz, aswz)) {
        goto fail;
    }
    swz = Combine(bswz, aswz);
    if (!fn_82AEFBB8(ainst, swz)) {
        goto fail;
    }
    mask = 0;
    if (IsAlu(ainst)) {
        otherIdx = 0;
        other = 0;
        second = 0;
        self = (unsigned int)-1;
        for (i = 0; Below(i, ainst->bits.count); i++) {
            o = ainst->ops[i];
            if (o == a) {
                self = i;
            } else {
                if (IsSpecial(o->def)) {
                    if (other != 0) {
                        second = o;
                    } else {
                        other = o;
                        otherIdx = i;
                    }
                }
                mask |= o->bits & 0x18;
            }
        }
        if (self == (unsigned int)-1) {
            fn_82AA66A8(ctx, 0x12c0);
        }
        if ((bswz & 0x18) && mask) {
            if ((bswz & 0x18) != mask) {
                goto fail;
            }
            if (bswz & 8) {
                if (fn_82AD12C8(aother) != fn_82AD12C8(ainst)) {
                    goto fail;
                }
            }
        }
        if (special && second) {
            if (self != 0) {
                t = bswz;
            } else {
                t = ainst->ops[otherIdx]->bits & 0x1f;
            }
            if ((second->bits ^ t) & 0x18) {
                goto fail;
            }
        }
        if (special && other && ((other->bits ^ swz) & 2)) {
            r1 = fn_82AF4BA8(ctx, binst, (b->bits >> 25) & 7, (b->bits >> 5) & 0xff, swz, buf1);
            r2 = fn_82AF4BA8(ctx, other->def, (other->bits >> 25) & 7, (other->bits >> 5) & 0xff,
                             other->bits & 0x1f, buf2);
            if (((r2 | r1) & 5) == 5) {
                goto fail;
            }
            if (r2 != 4) {
                goto fail;
            }
            swz = Combine(swz, 2);
            if (binst->bits.op == 0x7d) {
                fn_82AF4BA8(ctx, binst, (b->bits >> 25) & 7, (b->bits >> 5) & 0xff, swz, buf2);
                if (memcmp(buf1, buf2, ((b->bits >> 25) & 7) * 4) != 0) {
                    goto fail;
                }
            }
        }
    }
    goto success;
fail:
    return 0;
success:
    *outMask = mask;
    *outSwizzle = swz;
    return 1;
}
