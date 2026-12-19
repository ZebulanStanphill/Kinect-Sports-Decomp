// Shader compiler pass for ps_1_1: rewrites the swizzles that ps_1_1 cannot
// express. Each row of an instruction's sources is checked against the
// swizzles the hardware supports; a row that does not fit gets a new
// six-source instruction that builds the value in a temporary, and its sources
// are redirected to that temporary. The instruction itself is then replaced
// by a copy at the end of the instruction slots.

#include <string.h>

#pragma intrinsic(memset, memcpy)

enum {
    OP_KIND_MASK = 0xfff00000,
    OP_COUNT_MASK = 0xfffff,
    OP_KIND_TEXTURE = 0x50000000,
    OP_BUILD_SWIZZLE = 0x50000003,
};

enum {
    REG_FIXED_SWIZZLE = 0x100,
};

enum {
    NO_VALUE = 0xffffffff,
    COMPONENT_W = 3,
    MAX_SLOTS = 0x200,
    ERROR_SWIZZLE = 0x11b5,
    SWIZZLE_PATTERNS = 2,
    SWIZZLE_IDENTITY = 4,
};

#define E_FAIL_82997F00 ((int)0x80004005)
#define E_OUTOFMEMORY_82997F00 ((int)0x8007000e)

struct RegInfo_82997F00 {
    unsigned int f00;
    unsigned int flags; // 0x04
};

struct Val_82997F00 {
    unsigned int f00;
    unsigned int regIdx; // 0x04
    unsigned int f08;
    unsigned int f0c;
    unsigned int comp; // 0x10
    unsigned int pad14[3];
    double literal; // 0x20
    unsigned int pad28[4];
    unsigned int alias; // 0x38
};

struct Inst_82997F00;
struct Ctx_82997F00;

extern "C" {
void *fn_82963998(unsigned int size);
void fn_829639F0(void *inst);
void fn_82BA02A8(Inst_82997F00 *inst);
int fn_82963A30(Inst_82997F00 *inst, unsigned int op, unsigned int numSrc, unsigned int numDst, int arg);
int fn_829632F0(Inst_82997F00 *dst, Inst_82997F00 *src);
int fn_82963D50(Inst_82997F00 *dst, Inst_82997F00 *src);
void fn_82963FA8(Val_82997F00 *dst, Val_82997F00 *src);
int fn_829644B8(Ctx_82997F00 *ctx, Inst_82997F00 *inst);
unsigned int fn_82964628(Ctx_82997F00 *ctx, unsigned int regIdx, int index, unsigned int comp,
                         double literal);
int fn_82997D98(const unsigned int *swizzle, const unsigned int *mask, unsigned int count);
void fn_82975B00(Ctx_82997F00 *ctx, unsigned int loc, unsigned int code, const char *format, ...);
extern const unsigned int lbl_8315BE40[5][4];
}

struct Inst_82997F00 {
    unsigned int op;     // 0x00
    unsigned int numSrc; // 0x04
    unsigned int *srcs;  // 0x08
    unsigned int numDst; // 0x0c
    unsigned int *dsts;  // 0x10
    unsigned char pad14[0x3c - 0x14];
    unsigned int loc; // 0x3c
    unsigned char pad40[0x74 - 0x40];

    static void *operator new(unsigned int size)
    {
        return fn_82963998(size);
    }

    static void operator delete(void *p)
    {
        fn_829639F0(p);
    }

    Inst_82997F00();

    ~Inst_82997F00()
    {
        fn_82BA02A8(this);
    }
};

struct Ctx_82997F00 {
    unsigned char pad00[0x10];
    RegInfo_82997F00 **regs; // 0x10
    Val_82997F00 **vals;     // 0x14
    unsigned char pad18[0x4c - 0x18];
    unsigned int firstSlot; // 0x4c
    unsigned char pad50[0x88 - 0x50];
    unsigned int tempRegIdx; // 0x88
    unsigned char pad8c[0x104 - 0x8c];
    Inst_82997F00 *curInst; // 0x104
    unsigned char pad108[0x228 - 0x108];
    unsigned int numSlots; // 0x228
    unsigned int pad22c[2];
    Inst_82997F00 **slots; // 0x234
    unsigned char pad238[0x444 - 0x238];
    unsigned int zeroVal; // 0x444
    unsigned int oneVal;  // 0x448
};

extern "C" int fn_82997F00(Ctx_82997F00 *ctx)
{
    int hr;
    Inst_82997F00 *build = 0;
    Inst_82997F00 *copy = 0;
    unsigned int count = ctx->numSlots;
    unsigned int i;
    // Components a row does not write stay NO_VALUE. Only the first four
    // entries are used, but the original's frame reserves twenty.
    unsigned int unwritten[20];
    // One swizzle per source row: ps_1_1 instructions have at most three.
    unsigned int swizzles[3][4];
    unsigned int temps[4];
    unsigned int consts[4];
    unsigned int parts[4];

    for (i = ctx->firstSlot; i < count; i++) {
        Inst_82997F00 *inst = ctx->slots[i];
        unsigned int numComp;
        unsigned int rows;
        unsigned int row;

        if (inst == 0 || inst->op == 0)
            continue;

        numComp = inst->op & OP_COUNT_MASK;
        rows = inst->numSrc / numComp;
        for (row = 0; row < rows; row++) {
            unsigned int numTemps = 1;
            int writesW = 0;
            int readsW = 0;
            unsigned int j;
            Val_82997F00 *src;
            unsigned int comp;

            memset(swizzles[row], 0xff, sizeof(swizzles[row]));
            memset(unwritten, 0xff, 4 * sizeof(unwritten[0]));
            for (j = 0; j < numComp; j++) {
                Val_82997F00 *val = ctx->vals[inst->srcs[row * numComp + j]];
                unsigned int srcComp;
                unsigned int dstComp;

                if ((inst->op & OP_KIND_MASK) != OP_KIND_TEXTURE && numComp == inst->numDst)
                    dstComp = ctx->vals[inst->dsts[j]]->comp;
                else
                    dstComp = j;
                srcComp = val->comp;
                if (ctx->regs[val->regIdx]->flags & REG_FIXED_SWIZZLE)
                    swizzles[row][dstComp] = dstComp;
                else
                    swizzles[row][dstComp] = srcComp;
                if (dstComp == COMPONENT_W)
                    writesW = 1;
                if (srcComp == COMPONENT_W)
                    readsW = 1;
                unwritten[dstComp] = 0;
            }

            if (writesW && numComp == 1 &&
                ((inst->op & OP_KIND_MASK) != OP_KIND_TEXTURE || inst->numDst != 1)) {
                int match = 1;
                unsigned int k;

                for (k = 0; k < 4; k++) {
                    if (swizzles[row][k] != lbl_8315BE40[SWIZZLE_IDENTITY][k])
                        match = unwritten[k] == NO_VALUE ? match : 0;
                }
                if (match)
                    continue;
            }

            if (fn_82997D98(swizzles[row], unwritten, SWIZZLE_PATTERNS))
                continue;
            if (readsW) {
                fn_82975B00(ctx, ctx->curInst->loc, ERROR_SWIZZLE, "cannot map swizzle to ps_1_1");
                hr = E_FAIL_82997F00;
                goto done;
            }

            for (j = 0; j < numTemps; j++) {
                temps[j] = fn_82964628(ctx, ctx->tempRegIdx, 0, COMPONENT_W, 0.0);
                if (temps[j] == NO_VALUE)
                    goto outOfMemory;
            }

            build = new Inst_82997F00;
            if (build == 0)
                goto outOfMemory;
            hr = fn_82963A30(build, OP_BUILD_SWIZZLE, 6, 1, 0);
            if (hr < 0)
                goto done;
            hr = fn_829632F0(build, inst);
            if (hr < 0)
                goto done;

            src = ctx->vals[inst->srcs[row * numComp]];
            comp = src->comp;
            for (j = 0; j < 3; j++) {
                Val_82997F00 *part;
                unsigned int id;
                unsigned int alias;

                if (j == comp)
                    consts[j] = ctx->oneVal;
                else
                    consts[j] = ctx->zeroVal;
                parts[j] = fn_82964628(ctx, src->regIdx, 0, j, src->literal);
                if (parts[j] == NO_VALUE)
                    goto outOfMemory;
                part = ctx->vals[parts[j]];
                fn_82963FA8(part, src);
                id = inst->srcs[row * numComp];
                alias = ctx->vals[id]->alias;
                if (alias == NO_VALUE)
                    part->alias = id;
                else
                    part->alias = alias;
            }
            memcpy(build->srcs, consts, 3 * sizeof(consts[0]));
            memcpy(build->srcs + 3, parts, 3 * sizeof(parts[0]));
            memcpy(build->dsts, temps, numTemps * sizeof(temps[0]));

            for (j = 0; j < numComp; j++) {
                unsigned int alias = ctx->vals[parts[comp]]->alias;
                unsigned int id = inst->srcs[row * numComp + j];

                if (alias != id) {
                    unsigned int idAlias = ctx->vals[id]->alias;

                    if (idAlias == NO_VALUE || alias != idAlias) {
                        fn_82975B00(ctx, ctx->curInst->loc, ERROR_SWIZZLE, "cannot map swizzle to ps_1_1");
                        hr = E_FAIL_82997F00;
                        goto done;
                    }
                }
                inst->srcs[row * numComp + j] = temps[0];
            }

            if (ctx->numSlots >= MAX_SLOTS)
                goto outOfMemory;
            ctx->slots[ctx->numSlots] = build;
            ctx->numSlots++;
            if (fn_829644B8(ctx, build) < 0)
                goto outOfMemory;
            build = 0;
        }

        copy = new Inst_82997F00;
        if (copy == 0)
            goto outOfMemory;
        if (fn_829644B8(ctx, copy) < 0)
            goto outOfMemory;
        hr = fn_82963D50(copy, inst);
        if (hr < 0)
            goto done;
        if (ctx->numSlots >= MAX_SLOTS)
            goto outOfMemory;
        ctx->slots[ctx->numSlots] = copy;
        copy = 0;
        ctx->numSlots++;
        inst->op = 0;
    }
    hr = 0;
    goto done;

outOfMemory:
    hr = E_OUTOFMEMORY_82997F00;
done:
    delete build;
    delete copy;
    return hr;
}
