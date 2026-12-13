typedef struct Value_8297AE90 {
    unsigned flags, type, next, reg, lane, parent;
    char pad18[0x30 - 0x18];
    unsigned link, index, alias;
    char pad3c[0x48 - 0x3c];
    unsigned definition;
    char pad4c[0x58 - 0x4c];
    unsigned end;
} Value_8297AE90;

typedef struct Type_8297AE90 {
    unsigned id, flags, index;
} Type_8297AE90;

typedef struct Instruction_8297AE90 {
    unsigned opcode, inputCount, *inputs, outputCount, *outputs;
} Instruction_8297AE90;

typedef struct Use_8297AE90 {
    unsigned instruction, parent;
    int branch;
} Use_8297AE90;

typedef struct Allocator_8297AE90 {
    unsigned type, limit;
    unsigned *width, *maxWidth, *assigned, *lane, *values, *chains, *registers;
    unsigned split, count, candidateCount;
    char pad30[0x48 - 0x30];
    unsigned slotCount, *useCount, *start, *order;
    Use_8297AE90 *uses;
    Instruction_8297AE90 *current;
    unsigned options;
} Allocator_8297AE90;

typedef struct Compiler_8297AE90 {
    unsigned pad0[2], valueCount, instructionCount;
    Type_8297AE90 **types;
    Value_8297AE90 **values;
    Instruction_8297AE90 **instructions;
    char pad1c[0x70 - 0x1c];
    unsigned flags;
    char pad74[0xbc - 0x74];
    Allocator_8297AE90 *allocator;
} Compiler_8297AE90;

typedef int Compare_8297AE90(unsigned, unsigned, Compiler_8297AE90 *);
extern Compare_8297AE90 fn_829651C8, fn_82965190;
extern void fn_82965280(Compare_8297AE90 *, unsigned *, unsigned, Compiler_8297AE90 *);
extern void fn_8296CF68(Compiler_8297AE90 *);
extern void *memset(void *, int, unsigned);
extern int fn_82963450(Instruction_8297AE90 *);
extern int fn_82963370(Instruction_8297AE90 *);
extern void fn_8296CC68(Compiler_8297AE90 *, Allocator_8297AE90 *, unsigned, unsigned);
extern int fn_8297AA48(Compiler_8297AE90 *, Allocator_8297AE90 *, unsigned, int, unsigned, unsigned);
extern int fn_8297AE40(Compiler_8297AE90 *, Allocator_8297AE90 *, unsigned);

static __forceinline unsigned Resolve(Compiler_8297AE90 *ctx, unsigned index)
{
    if (index != -1 && ctx->values[index]->alias != -1)
        return ctx->values[index]->alias;
    return index;
}

int fn_8297AE90(Compiler_8297AE90 *ctx, Allocator_8297AE90 *allocator, unsigned apply)
{
    Allocator_8297AE90 *a = allocator;
    unsigned i, j, k, pass;
    int hr;
    ctx->allocator = a;
    allocator->options = (allocator->options & ~0x40000000) | ((apply & 1) << 30);
    fn_8296CF68(ctx);
    {
        unsigned valueIndex;
        for (valueIndex = 0; valueIndex < ctx->valueCount; valueIndex++) {
            Value_8297AE90 *v = ctx->values[valueIndex];
            if (a->type == v->type && v->alias == -1 && v->end <= v->definition)
                v->end = v->definition + 1;
        }
    }

    /* Gather the occupied lanes of each virtual register. */
    memset(a->assigned, 0xff, 4 * a->count);
    memset(a->lane, 0xff, 16 * a->count);
    memset(a->values, 0xff, 16 * a->count);
    {
        unsigned nodeIndex;
        for (nodeIndex = 0; nodeIndex < ctx->valueCount; nodeIndex++) {
            Value_8297AE90 *v = ctx->values[nodeIndex];
            v->link = -1;
            if (a->type == v->type && v->alias == -1)
                a->values[4 * v->reg + v->lane] = nodeIndex;
        }
    }
    memset(a->width, 0, 4 * a->count);
    for (i = 0; i < a->count; i++) {
        unsigned width = 0;
        for (j = 0; j < 4; j++) {
            if (a->values[4 * i + j] != -1)
                width++;
        }
        a->width[i] = width;
    }

    memset(a->maxWidth, 0, 4 * a->count);
    {
        unsigned instructionIndex;
        for (instructionIndex = 0; instructionIndex < ctx->instructionCount; instructionIndex++) {
            Instruction_8297AE90 *ins = ctx->instructions[instructionIndex];
            Value_8297AE90 *out;
            if (!fn_82963450(ins))
                continue;
            out = ctx->values[ins->outputs[0]];
            if (a->type != out->type)
                continue;
            for (pass = 0; pass < 2; pass++) {
                for (j = 0; j < ins->inputCount; j += ins->outputCount) {
                    unsigned input = Resolve(ctx, ins->inputs[j]);
                    Value_8297AE90 *v = ctx->values[input];
                    if (ctx->types[v->type]->flags & 0x20000)
                        v = ctx->values[ctx->instructions[v->definition]->inputs[0]];
                    if (a->type == v->type) {
                        if (a->maxWidth[v->reg] < a->width[out->reg])
                            a->maxWidth[v->reg] = a->width[out->reg];
                        {
                            unsigned *limits = a->maxWidth;
                            if (limits[out->reg] < a->width[v->reg])
                                limits[out->reg] = a->width[v->reg];
                        }
                    }
                }
            }
        }
    }

    /* Gather uses by slot, coalesce equal parent/branch pairs and restore instruction order. */
    memset(a->useCount, 0, allocator->slotCount * 4);
    for (i = 0; i < ctx->instructionCount; i++) {
        Instruction_8297AE90 *ins = ctx->instructions[i];
        if (ins->opcode & 0xfff00000) {
            for (j = 0; j < ins->outputCount; j++) {
                unsigned parent = ctx->values[ins->outputs[j]]->parent;
                if (parent != -1)
                    fn_8296CC68(ctx, a, parent, i);
            }
            for (j = 0; j < ins->inputCount; j++)
                fn_8296CC68(ctx, a, ins->inputs[j], i);
            if (fn_82963370(ins)) {
                for (j = 0; j < ins->outputCount; j++)
                    fn_8296CC68(ctx, a, ins->outputs[j], i);
            }
        }
    }
    for (i = 0; i < a->slotCount; i++) {
        unsigned *uses = a->order + a->start[i];
        unsigned count = a->useCount[i];
        if (count > 1) {
            unsigned kept;
            fn_82965280(fn_829651C8, uses, count, ctx);
            kept = 1;
            for (j = 1; j < count; j++) {
                Use_8297AE90 *last = &ctx->allocator->uses[uses[kept - 1]];
                Use_8297AE90 *next = &ctx->allocator->uses[uses[j]];
                unsigned parent2 = next->parent;
                if (last->parent < parent2 || last->parent > parent2 || last->branch < next->branch ||
                    last->branch > next->branch)
                    uses[kept++] = uses[j];
            }
            a->useCount[i] = kept;
            fn_82965280(fn_82965190, uses, kept, ctx);
        }
    }

    memset(a->chains, 0xff, 16 * a->candidateCount);
    for (i = 0; i < a->candidateCount; i++)
        a->registers[i] = i;
    a->limit = 0;
    a->split = a->candidateCount >> 1;
    for (i = ctx->instructionCount; i != 0;) {
        Instruction_8297AE90 *ins = ctx->instructions[--i];
        if ((ins->opcode & 0xfff00000) == 0x20900000) {
            for (j = 0; j < ins->outputCount; j++) {
                unsigned input;
                Instruction_8297AE90 *producer;
                a->current = ins;
                hr = fn_8297AA48(ctx, a, Resolve(ctx, ins->inputs[j]), 0, -1, -1);
                if (hr < 0)
                    return hr;
                input = ins->inputs[ins->outputCount + j];
                producer = ctx->instructions[ctx->values[input]->definition];
                for (k = 0; k < producer->outputCount; k++) {
                    if (producer->outputs[k] == input)
                        break;
                }
                a->current = producer;
                hr = fn_8297AA48(ctx, a, ins->outputs[j], 0, producer->inputs[k], -1);
                if (hr < 0)
                    return hr;
                hr = fn_8297AA48(ctx, a, producer->inputs[k], 0, ins->outputs[j], -1);
                if (hr < 0)
                    return hr;
            }
        }
    }
    /* Assign the wider registers first. */
    for (pass = 4; pass != 0; pass--) {
        a->limit = pass;
        for (i = ctx->instructionCount; i != 0;) {
            Instruction_8297AE90 *ins = ctx->instructions[--i];
            unsigned stride, groups;
            a->current = ins;
            if (!(ins->opcode & 0xfff00000))
                continue;
            for (j = 0; j < ins->outputCount; j++) {
                hr = fn_8297AE40(ctx, a, ins->outputs[j]);
                if (hr < 0)
                    return hr;
            }
            stride = ins->opcode & 0xfffff;
            groups = ins->inputCount / stride;
            for (j = 0; j < ins->inputCount; j++) {
                int bias = 0;
                if (ctx->flags & 0x40000000) {
                    for (k = 0; k < groups; k++) {
                        unsigned input = Resolve(ctx, ins->inputs[k * stride]);
                        Value_8297AE90 *v = ctx->values[input];
                        if (allocator->type == v->type && a->assigned[v->reg] != -1) {
                            if (a->assigned[v->reg] & 1)
                                bias--;
                            else
                                bias++;
                        }
                    }
                }
                hr = fn_8297AA48(ctx, a, Resolve(ctx, ins->inputs[j]), bias, -1, -1);
                if (hr < 0)
                    return hr;
            }
        }
    }
    if (a->options & 0x40000000) {
        for (i = 0; i < ctx->valueCount; i++) {
            Value_8297AE90 *v = ctx->values[i];
            if (a->type == v->type) {
                v->lane = a->lane[4 * v->reg + v->lane];
                v->reg = allocator->assigned[v->reg];
            }
        }
    }
    ctx->types[a->type]->index = -1;
    return 0;
}
