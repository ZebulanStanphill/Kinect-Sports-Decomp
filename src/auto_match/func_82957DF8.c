#include <string.h>

typedef struct Operand_82957DF8 {
    int pad0;
    unsigned int reg; /* 0x04 */
    int pad8;
    int index;        /* 0x0c */
    unsigned int swz; /* 0x10 */
} Operand_82957DF8;

typedef struct Instr_82957DF8 {
    unsigned int opcode; /* 0x00 */
    int pad4[2];
    unsigned int count; /* 0x0c */
    int *operands;      /* 0x10 */
    int pad14[4];
    int mark; /* 0x24 */
} Instr_82957DF8;

typedef struct Pass_82957DF8 {
    unsigned int reg; /* 0x00 */
    int pad4[4];
    unsigned int *map; /* 0x14 */
    int pad18[19];
} Pass_82957DF8;

typedef struct Flags6C_82957DF8 {
    unsigned int pad : 29;
    int noPass : 1;
    unsigned int low : 2;
} Flags6C_82957DF8;

typedef struct Flags70_82957DF8 {
    unsigned int pad : 4;
    unsigned int split : 1;
    unsigned int low : 27;
} Flags70_82957DF8;

typedef struct Ctx_82957DF8 {
    int pad0[3];
    unsigned int count; /* 0x0c */
    int pad10;
    Operand_82957DF8 **operands; /* 0x14 */
    Instr_82957DF8 **instrs;     /* 0x18 */
    int pad1c[4];
    int passes;             /* 0x2c */
    unsigned int altPasses; /* 0x30 */
    char pad34[0x6c - 0x34];
    Flags6C_82957DF8 f6c; /* 0x6c */
    Flags70_82957DF8 f70; /* 0x70 */
    char pad74[0x88 - 0x74];
    int mainArg; /* 0x88 */
    int altArg;  /* 0x8c */
    char pad90[0xcc - 0x90];
    unsigned int fcc; /* 0xcc */
    char padD0[0x104 - 0xd0];
    Instr_82957DF8 *current; /* 0x104 */
} Ctx_82957DF8;

extern int fn_82969030(Ctx_82957DF8 *ctx);
extern int fn_8296D430(Ctx_82957DF8 *ctx);
extern int fn_829750C8(Ctx_82957DF8 *ctx, Pass_82957DF8 *pass, int arg, int n);
extern int fn_8297AE90(Ctx_82957DF8 *ctx, Pass_82957DF8 *pass, int flags);
extern void fn_8296CE60(Ctx_82957DF8 *ctx, Pass_82957DF8 *pass);
extern void *fn_8265C940(unsigned int size, unsigned int attributes);
extern void fn_8265C990(void *p, unsigned int attributes);
extern int fn_829636A8(Instr_82957DF8 *instr);
extern int fn_8294B508(Ctx_82957DF8 *ctx, Instr_82957DF8 **instrs, Instr_82957DF8 *instr, int index);
extern int fn_829579B8(Ctx_82957DF8 *ctx, Pass_82957DF8 *pass, Instr_82957DF8 **saved, Instr_82957DF8 **copy,
                       int index, int a, int b);
extern int fn_82957C28(Ctx_82957DF8 *ctx, Pass_82957DF8 *pass, Pass_82957DF8 *alt, Instr_82957DF8 **saved,
                       Instr_82957DF8 **copy, int index, int hasAlt);

int fn_82957DF8(Ctx_82957DF8 *ctx)
{
    Pass_82957DF8 pass;
    Pass_82957DF8 alt;
    Instr_82957DF8 **saved;
    Instr_82957DF8 **copy;
    int hasAlt;
    int count;
    unsigned int size;
    unsigned int i;
    int hr;

    if (ctx->fcc & 4)
        return 1;
    hr = fn_82969030(ctx);
    if (hr < 0)
        return hr;
    hr = fn_8296D430(ctx);
    if (hr < 0)
        return hr;
    count = ctx->count;
    saved = 0;
    copy = 0;
    hasAlt = 0;
    memset(&pass, 0, sizeof(pass));
    memset(&alt, 0, sizeof(alt));
    if (!ctx->f6c.noPass) {
        if (ctx->altPasses != 0) {
            hr = fn_829750C8(ctx, &alt, ctx->altArg, ctx->altPasses);
            if (hr < 0)
                goto done;
            hasAlt = fn_8297AE90(ctx, &alt, 0) >= 0;
        }
        if (fn_829750C8(ctx, &pass, ctx->mainArg, ctx->passes - 1) < 0 || fn_8297AE90(ctx, &pass, 0) < 0) {
            fn_8296CE60(ctx, &pass);
            hr = fn_829750C8(ctx, &pass, ctx->mainArg, ctx->passes);
            if (hr < 0 || (hr = fn_8297AE90(ctx, &pass, 0)) < 0) {
                if (hr != (int)0x8007000e)
                    hr = 1;
                goto done;
            }
        }
    }
    size = count * 4;
    saved = fn_8265C940(size, 0x24810000);
    if (saved == 0)
        goto oom;
    copy = fn_8265C940(size, 0x24810000);
    if (copy == 0) {
    oom:
        hr = (int)0x8007000e;
        goto done;
    }
    memcpy(copy, ctx->instrs, size);
    memcpy(saved, ctx->instrs, size);
    for (i = 0; i < (unsigned int)count; i++) {
        ctx->current = ctx->instrs[i];
        ctx->current->mark = -1;
    }
    for (count--; count >= 0; count--) {
        Instr_82957DF8 *instr = ctx->instrs[count];

        ctx->current = instr;
        if ((instr->opcode & 0xfff00000) == 0 || (instr->opcode & 0xf0000000) == 0x60000000)
            continue;
        if (fn_829636A8(instr) != 0)
            continue;
        if ((ctx->current->opcode & 0xfff00000) == 0x11000000)
            continue;
        fn_8294B508(ctx, copy, ctx->current, count);
        if (ctx->f70.split) {
            Instr_82957DF8 *cur = ctx->current;
            int three = 0;
            int other = 0;
            unsigned int j;

            if ((cur->opcode & 0xfff00000) == 0x50000000)
                other = 1;
            for (j = 0; j < ctx->current->count; j++) {
                Operand_82957DF8 *op = ctx->operands[ctx->current->operands[j]];
                unsigned int swz;

                if (!ctx->f6c.noPass && pass.reg == op->reg)
                    swz = pass.map[op->index * 4 + op->swz];
                else
                    swz = op->swz;
                if (swz == 3)
                    three = 1;
                else
                    other = 1;
            }
            if (other == 0) {
                hr = fn_829579B8(ctx, &pass, saved, copy, count, 0, 1);
                if (hr < 0)
                    goto done;
                if (hr == 0) {
                    count--;
                    memcpy(saved, ctx->instrs, size);
                }
            } else if (three == 0) {
                hr = fn_829579B8(ctx, &pass, saved, copy, count, 1, 0);
                if (hr < 0)
                    goto done;
                if (hr == 0) {
                    count--;
                    memcpy(saved, ctx->instrs, size);
                }
            }
        } else {
            hr = fn_82957C28(ctx, &pass, &alt, saved, copy, count, hasAlt);
            if (hr < 0)
                goto done;
            if (hr == 0) {
                count--;
                memcpy(saved, ctx->instrs, size);
            }
        }
    }
    hr = 0;
done:
    if (!ctx->f6c.noPass) {
        fn_8296CE60(ctx, &pass);
        if (ctx->altPasses != 0)
            fn_8296CE60(ctx, &alt);
    }
    fn_8265C990(copy, 0x24810000);
    fn_8265C990(saved, 0x24810000);
    return hr;
}
