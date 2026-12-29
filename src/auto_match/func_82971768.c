typedef struct Pool_82971768 {
    unsigned id, flags;
} Pool_82971768;

typedef struct Argument_82971768 {
    unsigned flags, pool, index, row, column, link;
} Argument_82971768;

typedef struct Instruction_82971768 {
    unsigned opcode, inputCount, *inputs, outputCount, *outputs;
} Instruction_82971768;

typedef struct Compiler_82971768 {
    void *vtable;
    unsigned poolCount, argumentCount, instructionCount;
    Pool_82971768 **pools;
    Argument_82971768 **arguments;
    Instruction_82971768 **instructions;
} Compiler_82971768;

extern int fn_829655B8(Compiler_82971768 *, unsigned);
extern int fn_8296CF68(Compiler_82971768 *);

int fn_82971768(Compiler_82971768 *compiler)
{
    Compiler_82971768 *self = compiler;
    unsigned i, j, k;
    Argument_82971768 *arg;
    Pool_82971768 *pool;
    fn_8296CF68(self);
    for (i = 0; i < self->argumentCount; i++) {
        arg = self->arguments[i];
        pool = self->pools[arg->pool];
        arg->flags &= ~0x20;
        if ((pool->flags & 0x10) && !(pool->flags & 0x200))
            arg->flags |= 0x20;
        if (pool->flags & 0x800)
            arg->flags |= 0x20;
    }
    for (i = 0; i < self->instructionCount; i++) {
        Instruction_82971768 *op = self->instructions[i];
        unsigned kind = op->opcode & 0xfff00000;
        if (!kind)
            continue;
        if (kind == 0x50100000 || kind == 0x11000000 || kind == 0x11200000 ||
            (op->opcode & 0xf0000000) == 0x60000000) {
            for (j = 0; j < op->outputCount; j++)
                self->arguments[op->outputs[j]]->flags |= 0x20;
        } else if (kind == 0x10f00000 || kind == 0x11100000 || kind == 0x11400000) {
            for (j = 0; j < op->outputCount; j++)
                self->arguments[op->outputs[j]]->flags |= 0x20;
        } else {
            for (j = 0; j < op->outputCount; j++) {
                arg = self->arguments[op->outputs[j]];
                if ((self->pools[arg->pool]->flags & 0x1000) && fn_829655B8(self, arg->link))
                    self->arguments[op->outputs[j]]->flags |= 0x20;
            }
            if ((op->opcode & 0xf0000000) >= 0x10000000 && (op->opcode & 0xf0000000) <= 0x40000000) {
                unsigned rows = op->inputCount / (op->opcode & 0xfffff);
                for (j = 0; j < op->outputCount; j++) {
                    for (k = 0; k < rows; k++) {
                        if (fn_829655B8(self, op->inputs[op->outputCount * k + j])) {
                            self->arguments[op->outputs[j]]->flags |= 0x20;
                            break;
                        }
                    }
                }
            } else {
                for (j = 0; j < op->inputCount; j++) {
                    if (fn_829655B8(self, op->inputs[j])) {
                        for (k = 0; k < op->outputCount; k++)
                            self->arguments[op->outputs[k]]->flags |= 0x20;
                        break;
                    }
                }
            }
        }
    }
    for (i = 0; i < self->argumentCount; i++) {
        arg = self->arguments[i];
        if (self->pools[arg->pool]->flags & 0x20)
            arg->flags |= 0x20;
    }
    return 0;
}
