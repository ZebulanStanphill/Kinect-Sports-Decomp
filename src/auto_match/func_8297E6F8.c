typedef struct Pool_8297E6F8 {
    unsigned id, flags;
} Pool_8297E6F8;

typedef struct Argument_8297E6F8 {
    unsigned flags, pool, index, row, column, link;
    int type;
    char pad1c[0x14];
    unsigned replacement;
    char pad34[8];
    unsigned modifiers;
} Argument_8297E6F8;

typedef struct Instruction_8297E6F8 {
    unsigned opcode, inputCount, *inputs, outputCount, *outputs;
} Instruction_8297E6F8;

typedef struct Compiler_8297E6F8 {
    void *vtable;
    unsigned poolCount, argumentCount, instructionCount;
    Pool_8297E6F8 **pools;
    Argument_8297E6F8 **arguments;
    Instruction_8297E6F8 **instructions;
    char pad1c[0x10];
    unsigned countA, countB, countC;
    char pad38[0x48];
    unsigned inputPool, outputPool, poolA, poolB, poolC, poolF;
    char pad98[0x1c];
    unsigned poolD, poolE;
    char padbc[0xc];
    unsigned version, flags;
} Compiler_8297E6F8;

typedef struct PoolState_8297E6F8 {
    unsigned data[25];
} PoolState_8297E6F8;

extern int fn_829680D0(Compiler_8297E6F8 *, unsigned, unsigned, unsigned);
extern int fn_829750C8(Compiler_8297E6F8 *, PoolState_8297E6F8 *, unsigned, unsigned);
extern int fn_8297AE90(Compiler_8297E6F8 *, PoolState_8297E6F8 *, int);
extern int fn_8296CE60(Compiler_8297E6F8 *, PoolState_8297E6F8 *);

extern int fn_82969030(Compiler_8297E6F8 *);
extern int fn_8296D7F0(Compiler_8297E6F8 *);
extern int fn_82971580(Compiler_8297E6F8 *);

int fn_8297E6F8(Compiler_8297E6F8 *self)
{
    unsigned i, j, version;
    int status;
    PoolState_8297E6F8 state;
    status = fn_829680D0(self, self->poolA, 3, 0x20400);
    if (status < 0)
        return status;
    status = fn_829680D0(self, self->poolB, 6, 0x401);
    if (status < 0)
        return status;
    status = fn_829680D0(self, self->poolC, 10, 0x4401);
    if (status < 0)
        return status;

    version = self->version & 0xffff0000;
    if (version == 0x46580000 || version == 0x54580000) {
        status = fn_829680D0(self, self->poolA, 2, 0x31028);
        if (status < 0)
            return status;
    }
    if ((self->version & 0xffff0000) != 0xfffe0000) {
        status = fn_829680D0(self, self->inputPool, 0x10, 0x200);
        if (status < 0)
            return status;
    }
    status = fn_829680D0(self, self->outputPool, 0x20, 0x42000);
    if (status < 0)
        return status;
    status = fn_829680D0(self, self->poolD, 0x2020, 0x40000);
    if (status < 0)
        return status;
    status = fn_829680D0(self, self->poolE, 0x40020, 0x2000);
    if (status < 0)
        return status;

    if ((self->version & 0xffff0000) != 0xffff0000) {
        status = fn_829680D0(self, self->poolF, 0x80, 0);
        if (status < 0)
            return status;
    }
    if (self->countB) {
        status = fn_829750C8(self, &state, self->poolB, self->countB);
        if (status < 0)
            return status;
        if (fn_8297AE90(self, &state, 0) < 0) {
            status = fn_829680D0(self, self->poolA, 2, 0x30028);
            if (status < 0) {
                fn_8296CE60(self, &state);
                return status;
            }
        } else {
            fn_8297AE90(self, &state, 1);
        }
        status = fn_8296CE60(self, &state);
        if (status < 0)
            return status;
    }
    if ((status = fn_829750C8(self, &state, self->poolA, self->countA)) >= 0 &&
        (status = fn_8297AE90(self, &state, 1)) >= 0 && (status = fn_8296CE60(self, &state)) >= 0 &&
        (status = fn_829750C8(self, &state, self->poolC, self->countC)) >= 0 &&
        (status = fn_8297AE90(self, &state, 1)) >= 0 && (status = fn_8296CE60(self, &state)) >= 0) {
        if (!(self->flags & 4)) {
            int changed = 0;
            for (i = 0; i < self->argumentCount; i++)
                self->arguments[i]->replacement = i;
            for (i = 0; i < self->instructionCount; i++) {
                Instruction_8297E6F8 *op = self->instructions[i];
                if ((op->opcode & 0xfff00000) == 0x10000000) {
                    unsigned count = 0;
                    for (j = 0; j < op->outputCount; j++) {
                        unsigned dst = op->outputs[j], src = op->inputs[j];
                        Argument_8297E6F8 *out = self->arguments[dst], *in = self->arguments[src];
                        if (out->pool == in->pool && out->index == in->index && out->row == in->row &&
                            out->column == in->column && out->link == in->link && out->type == in->type &&
                            !out->modifiers && !in->modifiers) {
                            out->replacement = src != -1 ? self->arguments[op->inputs[j]]->replacement : -1;
                        } else {
                            op->outputs[count] = dst;
                            op->inputs[count] = op->inputs[j];
                            ++count;
                        }
                    }
                    if (count != op->outputCount) {
                        op->opcode = count ? (count & 0xfffff) | 0x10000000 : 0;
                        op->inputCount = count;
                        op->outputCount = count;
                        changed = 1;
                    }
                }
            }
            if (changed) {
                status = fn_8296D7F0(self);
                if (status < 0)
                    return status;
                status = fn_82971580(self);
                if (status < 0)
                    return status;
                status = fn_82969030(self);
                if (status < 0)
                    return status;
            }
        }
        return 0;
    }
    fn_8296CE60(self, &state);
    return status;
}
