typedef struct Operand_829616A8 {
    unsigned flags, type, next, reg;
    int pad[23];
    unsigned semantic;
} Operand_829616A8;

typedef struct Type_829616A8 {
    int pad;
    unsigned flags;
} Type_829616A8;

typedef struct Instr_829616A8 {
    unsigned token, numInputs;
    int *inputs;
    unsigned numOutputs;
    int *outputs;
} Instr_829616A8;
typedef struct Compiler_829616A8 Compiler_829616A8;

typedef struct Methods_829616A8 {
    int pad[28];
    unsigned (*usage)(Compiler_829616A8 *, unsigned);
} Methods_829616A8;

struct Compiler_829616A8 {
    Methods_829616A8 *methods;
    int pad4;
    unsigned numOperands, count;
    Type_829616A8 **types;
    Operand_829616A8 **operands;
    Instr_829616A8 **instrs;
    int pad1c[23];
    unsigned constantType;
    int pad7c[3];
    unsigned tempType;
    int pad8c[29];
    unsigned currentIndex;
    Instr_829616A8 *current;
};

extern int fn_829632F0(Instr_829616A8 *, Instr_829616A8 *);
extern unsigned fn_82963318(Instr_829616A8 *, unsigned, int **);
extern void fn_829640A0(Operand_829616A8 *, Operand_829616A8 *);
extern int fn_82964628(Compiler_829616A8 *, unsigned, unsigned, unsigned, double);
extern int fn_829646C8(Compiler_829616A8 *, unsigned, unsigned, unsigned);
extern const double lbl_8200E890;

int fn_829616A8(Compiler_829616A8 *ctx)
{
    Instr_829616A8 *source = 0;
    unsigned original = -1;
    unsigned temp = -1;
    unsigned i;
    for (i = 0; i < ctx->count; ++i) {
        unsigned row, rows;
        ctx->currentIndex = i;
        ctx->current = ctx->instrs[i];
        if (!(ctx->current->token & 0xfff00000))
            continue;
        rows = ctx->current->numInputs / (ctx->current->token & 0xfffff);
        for (row = 0; row < rows; ++row) {
            int *inputs;
            Instr_829616A8 **pCurrent = &ctx->current;
            unsigned j, count = fn_82963318((*pCurrent), row, &inputs);
            for (j = 0; j < count; ++j) {
                Operand_829616A8 *op = ctx->operands[inputs[j]];
                unsigned flags = ctx->types[op->type]->flags;
                if (!(flags & 0x10) || (flags & 0x200) || ctx->methods->usage(ctx, op->semantic) != 0x11 ||
                    (!row && ((*pCurrent)->token & 0xfff00000) == 0x30000000))
                    break;
                if (temp == -1) {
                    unsigned next = 0, k;
                    for (k = 0; k < ctx->numOperands; ++k) {

                        if (ctx->tempType == ctx->operands[k]->type && ctx->operands[k]->reg >= next)
                            next = ctx->operands[k]->reg + 1;
                    }
                    temp = fn_82964628(ctx, ctx->tempType, next, 0, 0.0);
                    if (temp == -1)
                        return 0x8007000e;
                    fn_829640A0(ctx->operands[temp], ctx->operands[inputs[j]]);
                    ctx->operands[temp]->semantic = -1;
                    original = inputs[j];
                    source = (*pCurrent);
                }
                inputs[j] = temp;
            }
        }
    }
    if (temp != -1) {
        int index = fn_829646C8(ctx, 0x30000001, 3, 1);
        Instr_829616A8 *instr;
        if (index == -1)
            return 0x8007000e;
        instr = ctx->instrs[index];
        fn_829632F0(instr, source);
        instr->outputs[0] = temp;
        instr->inputs[0] = original;
        instr->inputs[1] = fn_82964628(ctx, ctx->constantType, 0, 0, 1.0);
        instr->inputs[2] = fn_82964628(ctx, ctx->constantType, 0, 0, lbl_8200E890);
        if (instr->inputs[1] == -1 || instr->inputs[2] == -1)
            return 0x8007000e;
        for (i = ctx->count; i > 1;) {
            --i;
            ctx->instrs[i] = ctx->instrs[i - 1];
        }
        ctx->instrs[0] = instr;
    }
    return 0;
}
