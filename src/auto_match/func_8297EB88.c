typedef struct Pool_8297EB88 {
    unsigned id, flags;
} Pool_8297EB88;

typedef struct Argument_8297EB88 {
    unsigned flags, pool, index, row, column, link;
} Argument_8297EB88;

typedef struct Instruction_8297EB88 {
    unsigned opcode, inputCount, *inputs, outputCount, *outputs;
} Instruction_8297EB88;

typedef struct Compiler_8297EB88 {
    void *vtable;
    unsigned poolCount, argumentCount, instructionCount;
    Pool_8297EB88 **pools;
    Argument_8297EB88 **arguments;
    Instruction_8297EB88 **instructions;
    char pad1c[0x5c];
    unsigned temporaryPool;
    char pad7c[0x50];
    unsigned flags;
    char padD0[8];
    int optimized;
} Compiler_8297EB88;

extern int fn_8296F448(Compiler_8297EB88 *, int);
extern int fn_82975BB8(Compiler_8297EB88 *, void *, int, const char *, ...);

extern int fn_82969030(Compiler_8297EB88 *);
extern int fn_8296E0C0(Compiler_8297EB88 *);
extern int fn_8296E438(Compiler_8297EB88 *);
extern int fn_8296EB38(Compiler_8297EB88 *);
extern int fn_8296EDE0(Compiler_8297EB88 *);
extern int fn_8296F968(Compiler_8297EB88 *);
extern int fn_8296FF60(Compiler_8297EB88 *);
extern int fn_829708A8(Compiler_8297EB88 *);
extern int fn_82971180(Compiler_8297EB88 *);
extern int fn_82971580(Compiler_8297EB88 *);
extern int fn_82971B58(Compiler_8297EB88 *);
extern int fn_82975C68(Compiler_8297EB88 *);
extern int fn_82976198(Compiler_8297EB88 *);
extern int fn_829768F0(Compiler_8297EB88 *);
extern int fn_829787A0(Compiler_8297EB88 *);
extern int fn_8297B810(Compiler_8297EB88 *);

int fn_8297EB88(Compiler_8297EB88 *compiler)
{
    Compiler_8297EB88 *self = compiler;
    unsigned i, iteration;
    int result, status, changed;
    status = fn_82975C68(self);
    if (status < 0)
        return status;
    status = fn_8296E438(self);
    if (status != 0 && status < 0)
        return status;
    status = fn_8296EB38(self);
    if (status != 0 && status < 0)
        return status;
    status = fn_82969030(self);
    if (status != 0 && status < 0)
        return status;
    status = fn_82971580(self);
    if (status != 0 && status < 0)
        return status;
    for (i = 0; i < self->instructionCount; i++) {
        Instruction_8297EB88 *op = self->instructions[i];
        if ((op->opcode & 0xfff00000) == 0x10200000)
            op->opcode = (op->outputCount & 0xfffff) | 0x10000000;
    }
    if (self->flags & 4) {
        self->optimized = 1;
        status = fn_8296EB38(self);
        if (status && status < 0)
            return status;
        return 0;
    } else {
        status = fn_82971B58(self);
        if (status != 0 && status < 0)
            return status;
        status = fn_8296E0C0(self);
        if (status != 0 && status < 0)
            return status;
        for (iteration = 0; iteration < 256; iteration++) {
            changed = 0;
            result = fn_8297B810(self);
            if (!result)
                status = 0;
            else {
                status = result;
                if (status < 0)
                    return status;
            }
            changed |= (0 == status);
            result = fn_8296E438(self);
            if (!result)
                status = 0;
            else {
                status = result;
                if (status < 0)
                    return status;
            }
            changed |= (0 == status);
            result = fn_8296EDE0(self);
            if (!result)
                status = 0;
            else {
                status = result;
                if (status < 0)
                    return status;
            }
            changed |= (0 == status);
            result = fn_8296F448(self, 0);
            if (!result)
                status = 0;
            else {
                status = result;
                if (status < 0)
                    return status;
            }
            changed |= (0 == status);
            result = fn_8296F968(self);
            if (!result)
                status = 0;
            else {
                status = result;
                if (status < 0)
                    return status;
            }
            changed |= (0 == status);
            result = fn_829768F0(self);
            if (!result)
                status = 0;
            else {
                status = result;
                if (status < 0)
                    return status;
            }
            changed |= (0 == status);
            result = fn_829787A0(self);
            if (!result)
                status = 0;
            else {
                status = result;
                if (status < 0)
                    return status;
            }
            changed |= (0 == status);
            result = fn_8296FF60(self);
            if (!result)
                status = 0;
            else {
                status = result;
                if (status < 0)
                    return status;
            }
            changed |= (0 == status);
            result = fn_829708A8(self);
            if (!result)
                status = 0;
            else {
                status = result;
                if (status < 0)
                    return status;
            }
            changed |= (0 == status);

            if (!changed)
                break;
        }
        if (iteration == 256)
            fn_82975BB8(self, 0, 0, "internal warning: optimization did not converge");
        for (i = 0; i < self->argumentCount; i++) {
            Argument_8297EB88 *arg = self->arguments[i];
            unsigned flags = self->pools[arg->pool]->flags;
            if ((flags & 0x100) && !(flags & 0x400) && !(flags & 0x800)) {
                arg->pool = self->temporaryPool;
                arg->row = -1;
                arg->column = -1;
            }
        }
        status = fn_82976198(self);
        if (status != 0 && status < 0)
            return status;
        status = fn_82971180(self);
        if (status != 0 && status < 0)
            return status;
        status = fn_8296EB38(self);
        if (status != 0 && status < 0)
            return status;
        status = fn_82969030(self);
        if (status != 0 && status < 0)
            return status;
        status = fn_82971580(self);
        if (status != 0 && status < 0)
            return status;
        self->optimized = 1;
    }
    return 0;
}
