typedef struct Operand_8296C668 {
    unsigned flags, type, next, reg, component, link;
    int offset, pad[5], replacement, pad34, alias;
    unsigned uses;
} Operand_8296C668;

typedef struct Instr_8296C668 {
    unsigned token, numInputs;
    int *inputs;
    unsigned numOutputs;
    int *outputs;
} Instr_8296C668;

typedef struct Compiler_8296C668 {
    int pad[2];
    unsigned numOperands, count;
    int pad10;
    Operand_8296C668 **operands;
    Instr_8296C668 **instrs;
} Compiler_8296C668;

extern unsigned fn_82963318(Instr_8296C668 *, unsigned, int **);

int fn_8296C668(Compiler_8296C668 *ctx)
{
    int changed = 0;
    unsigned i, j, k, n, index;
    int *inputs;
    for (i = 0; i < ctx->numOperands; ++i)
        ctx->operands[i]->replacement = -1;
    for (index = 0; index < ctx->count; ++index) {
        Instr_8296C668 *instr = ctx->instrs[index];
        if (!(instr->token & 0xfff00000))
            continue;
        for (j = 0; (n = fn_82963318(instr, j, &inputs)) != 0; ++j) {
            if (ctx->operands[inputs[0]]->replacement == -1)
                continue;
            for (k = 1; k < n; ++k) {
                Operand_8296C668 *first, *current;
                if (ctx->operands[inputs[k]]->replacement == -1)
                    break;
                first = ctx->operands[ctx->operands[inputs[0]]->replacement];
                current = ctx->operands[ctx->operands[inputs[k]]->replacement];
                if (first->reg != current->reg)
                    break;
            }
            if (k < n)
                continue;
            for (k = 0; k < n; ++k)
                inputs[k] = ctx->operands[inputs[k]]->replacement;
            changed = 1;
        }
        if ((instr->token & 0xfff00000) == 0x10000000) {
            for (k = 0; k < instr->numOutputs; ++k) {
                Operand_8296C668 *dst = ctx->operands[instr->outputs[k]];
                Operand_8296C668 *src = ctx->operands[instr->inputs[k]];
                if (dst->type == src->type && dst->next == src->next && dst->component == src->component &&
                    dst->link == src->link && dst->offset == src->offset && src->alias == -1 && !dst->uses)
                    src->replacement = instr->outputs[k];
            }
        }
    }
    return !changed;
}
