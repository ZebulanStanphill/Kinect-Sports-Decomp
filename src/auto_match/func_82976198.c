typedef struct Pool_82976198 {
    unsigned id, flags;
} Pool_82976198;

typedef struct Argument_82976198 {
    unsigned flags, pool, index, row, column, link;
    char pad18[0x18];
    unsigned replacement;
    char pad34[0x10];
    unsigned output, firstWrite;
    char pad4c[0x14];
    void *symbol, *location;
} Argument_82976198;

typedef struct Instruction_82976198 {
    unsigned opcode, inputCount, *inputs, outputCount, *outputs;
} Instruction_82976198;

typedef struct Compiler_82976198 {
    void *vtable;
    unsigned poolCount, argumentCount, instructionCount;
    Pool_82976198 **pools;
    Argument_82976198 **arguments;
    Instruction_82976198 **instructions;
    char pad1c[0x68];
    unsigned outputPool;
    char pad88[0x44];
    unsigned flags;
    char padD0[0x10];
    void *context;
    struct Compiler_82976198 *child;
} Compiler_82976198;

extern void *fn_8265C940(unsigned, unsigned);
extern Compiler_82976198 *fn_829A9A18(void *, void *);
extern int fn_8296DD28(Compiler_82976198 *, Compiler_82976198 *, unsigned, unsigned);
extern int fn_829655B8(Compiler_82976198 *, unsigned);
extern const char lbl_8201261C[];
extern unsigned fn_82964588(Compiler_82976198 *, const char *, unsigned, unsigned, unsigned);
extern unsigned fn_829646C8(Compiler_82976198 *, unsigned, unsigned, unsigned);
extern unsigned fn_82964628(Compiler_82976198 *, unsigned, unsigned, unsigned, double);
extern void fn_829632F0(Instruction_82976198 *, Instruction_82976198 *);
extern void fn_829640A0(Argument_82976198 *, Argument_82976198 *);

extern int fn_82969030(Compiler_82976198 *);
extern int fn_829690E8(Compiler_82976198 *);
extern int fn_829693C0(Compiler_82976198 *);
extern int fn_8296CF68(Compiler_82976198 *);
extern int fn_8296E438(Compiler_82976198 *);
extern int fn_82971580(Compiler_82976198 *);
extern int fn_82971768(Compiler_82976198 *);

int fn_82976198(Compiler_82976198 *self)
{
    unsigned i, j, k, row, pool;
    int status;
    void *memory;
    if (self->flags & 0x100)
        return 1;
    if (self->flags & 4)
        return 1;
    status = fn_82971768(self);
    if (status < 0)
        return status;
    memory = fn_8265C940(0x200, 0x24810000);
    self->child = memory ? fn_829A9A18(memory, self->context) : 0;
    if (!self->child)
        goto noMemory;
    status = fn_8296DD28(self->child, self, 0x46580201, self->flags | 0x100);
    if (status < 0)
        return status;
    status = fn_829690E8(self->child);
    if (status < 0)
        return status;
    status = fn_829693C0(self);
    if (status < 0)
        return status;
    for (i = 0; i < self->argumentCount; i++) {
        self->arguments[i]->replacement = -1;
        self->arguments[i]->output = -1;
    }
    pool = -1;
    row = 0;
    for (i = 0; i < self->instructionCount; i++) {
        Instruction_82976198 *op = self->instructions[i];
        if (op->opcode & 0xfff00000) {
            unsigned width = op->opcode & 0xfffff;
            unsigned rows = op->inputCount / width;
            for (j = 0; j < rows; j++) {
                unsigned count = 0, index;
                Instruction_82976198 *copy;
                int added;
                for (k = 0; k < width; k++) {
                    unsigned src = op->inputs[j * width + k];
                    if ((self->pools[self->arguments[src]->pool]->flags & 2) && !fn_829655B8(self, src))
                        count++;
                }
                if (!count)
                    continue;
                if (pool == -1) {
                    pool = fn_82964588(self, lbl_8201261C, 0x80251, -1, 4);
                    if (pool == -1)
                        goto noMemory;
                }
                index = fn_829646C8(self->child, 0x10000000 | (count & 0xfffff), count, count);
                if (index == -1)
                    goto noMemory;
                copy = self->child->instructions[index];
                fn_829632F0(copy, op);
                count = 0;
                added = 0;
                for (k = 0; k < width; k++) {
                    unsigned src = op->inputs[j * width + k];
                    Argument_82976198 *arg = self->arguments[src];
                    if ((self->pools[arg->pool]->flags & 2) && !fn_829655B8(self, src) &&
                        (arg->firstWrite == -1 ||
                         (self->instructions[arg->firstWrite]->opcode & 0xfff00000) != 0x10100000)) {
                        if (arg->replacement != -1)
                            op->inputs[j * width + k] = arg->replacement;
                        else {
                            unsigned output =
                                fn_82964628(self->child, self->child->outputPool, row, count, 0.0);
                            Argument_82976198 *replacement;
                            if (output == -1)
                                goto noMemory;
                            copy->outputs[count] = output;
                            copy->inputs[count] = src;
                            op->inputs[j * width + k] = fn_82964628(self, pool, row, count, 0.0);
                            if (op->inputs[j * width + k] == -1)
                                goto noMemory;
                            replacement = self->arguments[op->inputs[j * width + k]];
                            fn_829640A0(replacement, self->arguments[src]);
                            replacement->output = output;
                            replacement->symbol = 0;
                            replacement->location = 0;
                            self->arguments[src]->replacement = op->inputs[j * width + k];
                            count++;
                            added = 1;
                        }
                    }
                }
                copy->opcode = count ? 0x10000000 | (count & 0xfffff) : 0;
                copy->inputCount = copy->outputCount = count;
                if (added)
                    row++;
            }
        }
    }
    for (i = 0; i < self->argumentCount; i++) {
        Argument_82976198 *arg = self->arguments[i];
        if (arg->index != -1) {
            Argument_82976198 *source = self->arguments[arg->index];
            if ((self->pools[source->pool]->flags & 2) && !fn_829655B8(self, arg->index)) {
                if (source->replacement == -1) {
                    unsigned index;
                    Instruction_82976198 *copy;
                    Argument_82976198 *replacement;
                    if (pool == -1) {
                        pool = fn_82964588(self, lbl_8201261C, 0x80251, -1, 4);
                        if (pool == -1)
                            goto noMemory;
                    }
                    index = fn_829646C8(self->child, 0x10000001, 1, 1);
                    if (index == -1)
                        goto noMemory;
                    copy = self->child->instructions[index];
                    fn_829632F0(copy, self->instructions[source->firstWrite]);
                    copy->inputs[0] = arg->index;
                    copy->outputs[0] = fn_82964628(self->child, self->child->outputPool, row, 0, 0.0);
                    if (copy->outputs[0] == -1)
                        goto noMemory;
                    source->replacement = fn_82964628(self, pool, row, 0, 0.0);
                    if (source->replacement == -1)
                        goto noMemory;
                    replacement = self->arguments[source->replacement];
                    fn_829640A0(replacement, source);
                    replacement->output = copy->outputs[0];
                    replacement->symbol = 0;
                    replacement->location = 0;
                    row++;
                }
                arg->index = source->replacement;
            }
        }
    }
    status = fn_8296E438(self->child);
    if (status != 0 && status < 0)
        return status;
    status = fn_82969030(self->child);
    if (status != 0 && status < 0)
        return status;
    fn_8296CF68(self->child);
    status = fn_8296E438(self);
    if (status != 0 && status < 0)
        return status;
    status = fn_82969030(self);
    if (status != 0 && status < 0)
        return status;
    status = fn_82971580(self);
    if (status != 0 && status < 0)
        return status;
    if (pool != -1) {
        unsigned first = -1;
        for (i = 0; i < self->argumentCount; i++) {
            Argument_82976198 *arg = self->arguments[i];
            if (arg->pool == pool && first > arg->row)
                first = arg->row;
        }
        if (first != -1) {
            for (i = 0; i < self->argumentCount; i++) {
                Argument_82976198 *arg = self->arguments[i];
                if (arg->pool == pool && arg->row != -1)
                    self->arguments[i]->row -= first;
            }
        }
    }
    return 0;
noMemory:
    return 0x8007000e;
}
