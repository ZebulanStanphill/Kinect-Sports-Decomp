typedef struct Operand_829690E8 {
    unsigned flags, type;
    int pad[3], link, offset;
} Operand_829690E8;

typedef struct Type_829690E8 {
    int pad;
    unsigned flags;
} Type_829690E8;

typedef struct Instr_829690E8 {
    unsigned token, numInputs;
    int *inputs;
    unsigned numOutputs;
    int *outputs;
} Instr_829690E8;

typedef struct Compiler_829690E8 {
    int pad[2];
    unsigned numOperands, count;
    Type_829690E8 **types;
    Operand_829690E8 **operands;
    Instr_829690E8 **instrs;
    int pad1c[22];
    unsigned ioType;
    int pad78[4];
    unsigned tempType;
} Compiler_829690E8;

int fn_829690E8(Compiler_829690E8 *ctx)
{
    unsigned i, index;
    for (i = 0; i < ctx->numOperands; ++i) {
        Operand_829690E8 *op = ctx->operands[i];
        Type_829690E8 *type = ctx->types[op->type];
        if ((type->flags & 0x30) && !(type->flags & 0x200))
            op->type = ctx->ioType;
        if (type->flags & 4)
            op->type = ctx->tempType;
    }
    for (index = 0; index < ctx->count; ++index) {
        Instr_829690E8 **instrs = ctx->instrs;
        Instr_829690E8 *instr = instrs[index];
        unsigned dead;
        if (!(instr->token & 0xfff00000))
            continue;
        dead = 0;
        for (i = 0; i < instr->numOutputs; ++i)
            if (ctx->operands[instr->outputs[i]]->flags & 0x20)
                ++dead;
        if (dead == instr->numOutputs) {
            instr->token = 0;
            continue;
        }
        if (dead < instr->numOutputs && (instr->token & 0xf0000000) >= 0x10000000 &&
            (instr->token & 0xf0000000) <= 0x40000000) {
            unsigned rows = instr->numInputs / (instr->token & 0xfffff);
            unsigned live = 0, row;
            for (i = 0; i < instr->numOutputs; ++i) {
                if (!(ctx->operands[instr->outputs[i]]->flags & 0x20)) {
                    instr->outputs[live] = instr->outputs[i];
                    for (row = 0; row < rows; ++row)
                        instr->inputs[row * instr->numOutputs + live] =
                            instr->inputs[row * instr->numOutputs + i];
                    ++live;
                }
            }
            for (row = 1; row < rows; ++row)
                for (i = 0; i < live; ++i)
                    instr->inputs[row * live + i] = instr->inputs[row * instr->numOutputs + i];
            instr->numOutputs = live;
            instr->numInputs = live * rows;
            instr->token = (instr->token & 0xfff00000) | (live & 0xfffff);
        }
        for (i = 0; i < instr->numOutputs; ++i) {
            Operand_829690E8 *op = ctx->operands[instr->outputs[i]];
            int link = op->link;
            int offset = op->offset;
            while (link != -1 && (ctx->operands[link]->flags & 0x20)) {
                Operand_829690E8 ***table = &ctx->operands;
                Operand_829690E8 *next = (*table)[link];
                link = next->link;
                offset = next->offset;
            }
            op->offset = offset;
            op->link = link;
        }
    }
    return 0;
}
