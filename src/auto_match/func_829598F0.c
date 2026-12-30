typedef struct Type_829598F0 {
    int pad;
    unsigned flags;
} Type_829598F0;

typedef struct Operand_829598F0 {
    unsigned flags, type, bank, reg, component;
    int pad14[3];
    double value;
    int pad28[4], alias;
    unsigned modifiers;
    int pad40[2], first, pad4c, position, last, end;
} Operand_829598F0;

typedef struct Instr_829598F0 {
    unsigned token, numInputs;
    int *inputs;
    unsigned numOutputs;
    int *outputs;
    int pad14[10];
    void *line;
} Instr_829598F0;

typedef struct Compiler_829598F0 {
    int pad[4];
    Type_829598F0 **types;
    Operand_829598F0 **operands;
    int pad18[21];
    unsigned flags;
    int pad70[5];
    unsigned outputType, tempType;
    int pad8c[30];
    Instr_829598F0 *current;
    int pad108[22];
    unsigned bias;
} Compiler_829598F0;

extern int fn_829536C8(Compiler_829598F0 *, unsigned, Instr_829598F0 *, Instr_829598F0 **, unsigned);
extern int fn_82959138(Compiler_829598F0 *, unsigned, int, int *, unsigned, int, int);
extern int fn_82964628(Compiler_829598F0 *, unsigned, unsigned, unsigned, double);
extern void fn_82975BB8(Compiler_829598F0 *, void *, unsigned, const char *, ...);

int fn_829598F0(Compiler_829598F0 *ctx)
{
    Instr_829598F0 *instr = ctx->current;
    Operand_829598F0 **operands;
    Type_829598F0 **types;
    unsigned off, count, i, side, offset, type;
    int *values, *constants, *first, *second;
    int hr;

    union {
        Instr_829598F0 *producers[2];
        int replacements[4];
    } work;

    Instr_829598F0 *producer;
    if ((instr->token & 0xfff00000) == 0x20400000) {
        count = instr->token & 0xfffff;
        first = instr->inputs;
        second = first + count;
        operands = ctx->operands;
        types = ctx->types;
        if (types[operands[*second]->type]->flags & 0x100) {
            values = first;
            side = 0;
            constants = second;
        } else {
            if (!(types[operands[*first]->type]->flags & 0x100))
                return 1;
            side = 1;
            values = second;
            constants = first;
        }
        ctx->bias = 0;
        for (i = 0; i < count; ++i) {
            Operand_829598F0 *op;
            if (operands[constants[i]]->value != -0.5)
                return 1;
            op = operands[values[i]];
            if (!(op->modifiers & 0x200) && !(op->flags & 4) && (ctx->flags & 0x1000))
                ctx->bias = 1;
        }
        type = operands[instr->outputs[0]]->type;
        if (type == ctx->tempType) {
            hr = fn_82959138(ctx, 0x20000, 0, values, 0x20000, 0, 0);
            if (ctx->bias == 2)
                fn_82975BB8(ctx, ctx->current->line, 0x125d,
                            "_bias opportunity missed because source was not clamped 0 to 1");
            return hr;
        }
        if (type != ctx->outputType)
            return 1;
        hr = fn_829536C8(ctx, (count & 0xfffff) | 0x20400000, instr, work.producers, 2);
        if (hr != 0)
            return hr;
        producer = work.producers[side];
        offset = 0;
        if (!producer)
            return 1;
        i = 0;
        if (i < count) {
            for (off = 0; i < count; ++i, off += 4) {
                Operand_829598F0 *op = operands[*(int *)((char *)producer->inputs + off)];
                if ((op->modifiers & 0x1f0000) || (types[op->type]->flags & 0x200) ||
                    (!(op->modifiers & 0x200) && !(op->flags & 4)))
                    break;
                offset = 0;
            }
        }
        if (i != count) {
            i = 0;
            if (i < count) {
                for (off = count * 4; i < count; ++i, off += 4) {
                    Operand_829598F0 *op = operands[*(int *)((char *)producer->inputs + off)];
                    if ((op->modifiers & 0x1f0000) || (types[op->type]->flags & 0x200) ||
                        (!(op->modifiers & 0x200) && !(op->flags & 4)))
                        break;
                }
            }
            if (i == count)
                return 1;
            offset = count;
        }
        for (i = 0; i < count; ++i) {
            Operand_829598F0 *src = ctx->operands[producer->inputs[offset + i]];
            Operand_829598F0 *dst;
            int result;
            work.replacements[i] = result = fn_82964628(ctx, src->type, src->reg, src->component, src->value);
            if (result == -1)
                return 0x8007000e;
            dst = ctx->operands[result];
            dst->alias = producer->inputs[offset + i];
            dst->first = src->first;
            dst->position = src->position;
            dst->last = src->last;
            dst->end = src->last;
            dst->modifiers = src->modifiers | 0x20000;
            producer->inputs[offset + i] = result;
            producer->outputs[i] = ctx->current->outputs[i];
        }
        ctx->current->token = 0;
        return 0;
    }
    return 1;
}
