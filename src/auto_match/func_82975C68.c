typedef struct Pool_82975C68 {
    unsigned id, flags;
    char pad08[0x1c];
    unsigned firstWrite, firstRead;
} Pool_82975C68;

typedef struct Argument_82975C68 {
    unsigned flags, pool, index, row, column, link;
    char pad18[0x30];
    unsigned firstWrite;
    char pad4c[8];
    unsigned firstRead;
    char pad58[8];
    struct Symbol_82975C68 *symbol;
} Argument_82975C68;

typedef struct Instruction_82975C68 {
    unsigned opcode, inputCount, *inputs, outputCount, *outputs;
    char pad14[0x28];
    void *location;
} Instruction_82975C68;

typedef struct Compiler_82975C68 {
    void *vtable;
    unsigned poolCount, argumentCount, instructionCount;
    Pool_82975C68 **pools;
    Argument_82975C68 **arguments;
    Instruction_82975C68 **instructions;
    char pad1c[0xbc];
    int optimized;
} Compiler_82975C68;

struct Symbol_82975C68 {
    int id, kind;
    char pad08[0xc];
    struct Symbol_82975C68 *decl;
    const char *name;
    char pad1c[0x10];
    int reported;
};

extern int fn_82963370(Instruction_82975C68 *);
extern int fn_82975B00(Compiler_82975C68 *, void *, int, const char *, ...);

extern int fn_82968730(Compiler_82975C68 *);

int fn_82975C68(Compiler_82975C68 *self)
{
    unsigned i, j;
    int failed = 0;
    Argument_82975C68 *arg, *current;
    Pool_82975C68 *pool;
    for (i = 0; i < self->poolCount; i++) {
        pool = self->pools[i];
        pool->firstWrite = pool->firstRead = -1;
    }
    for (i = 0; i < self->argumentCount; i++) {
        arg = self->arguments[i];
        arg->firstWrite = arg->firstRead = -1;
    }
    for (i = 0; i < self->instructionCount; i++) {
        Instruction_82975C68 *op = self->instructions[i];
        if (!(op->opcode & 0xfff00000))
            continue;
        for (j = 0; j < op->inputCount; j++) {
            arg = self->arguments[op->inputs[j]];
            if (i < arg->firstRead)
                arg->firstRead = i;
            current = arg;
            while (current->index != -1) {
                pool = self->pools[current->pool];
                if (i < pool->firstRead)
                    pool->firstRead = i;
                current = self->arguments[current->index];
                if (i < current->firstRead)
                    current->firstRead = i;
            }
            current = arg;
            while (current->link != -1) {
                current = self->arguments[current->link];
                if (i < current->firstRead)
                    current->firstRead = i;
            }
        }
        for (j = 0; j < op->outputCount; j++) {
            arg = self->arguments[op->outputs[j]];
            if (i < arg->firstWrite)
                arg->firstWrite = i;
            current = arg;
            if (current->index != -1) {
                pool = self->pools[current->pool];
                if (i < pool->firstWrite)
                    pool->firstWrite = i;
                current = self->arguments[current->index];
                if (i < current->firstRead)
                    current->firstRead = i;
            }
            while (current->index != -1) {
                pool = self->pools[current->pool];
                if (i < pool->firstRead)
                    pool->firstRead = i;
                current = self->arguments[current->index];
                if (i < current->firstRead)
                    current->firstRead = i;
            }
            current = arg;
            while (current->link != -1) {
                current = self->arguments[current->link];
                if (i < current->firstRead)
                    current->firstRead = i;
            }
        }
    }
    fn_82968730(self);
    {
        Compiler_82975C68 *owner = self;
        for (i = 0; i < owner->argumentCount; i++) {
            arg = owner->arguments[i];
            pool = owner->pools[arg->pool];
            if (pool->firstRead < arg->firstRead)
                arg->firstRead = pool->firstRead;
            if (pool->firstWrite < arg->firstWrite)
                arg->firstWrite = pool->firstWrite;
            if (!(pool->flags & 0x10) && arg->firstRead != -1 && arg->firstRead <= arg->firstWrite) {
                struct Symbol_82975C68 *symbol = arg->symbol;
                if (symbol && symbol->kind == 6 && symbol->decl && symbol->decl->kind == 3) {
                    if (!symbol->reported) {
                        fn_82975B00(owner, owner->instructions[arg->firstRead]->location, 4000,
                                    "variable '%s' used without having been completely initialized",
                                    symbol->decl->name);
                        symbol->reported = 1;
                    }
                } else
                    fn_82975B00(owner, 0, 0,
                                "internal error: argument used without having been initialized (A%u, I%u)", i,
                                arg->firstRead);
                failed = 1;
            } else if ((pool->flags & 0x20) && arg->firstWrite == -1) {
                fn_82975B00(owner, 0, 0, "internal error: output argument was never initialized (A%u)", i);
                failed = 1;
            } else if (!(pool->flags & 2) && arg->firstWrite != -1) {
                fn_82975B00(owner, 0, 0, "internal error: cannot write to argument pool (A%u, I%u)", i,
                            arg->firstWrite);
                failed = 1;
            } else if (!(pool->flags & 0xd) && arg->firstRead != -1) {
                fn_82975B00(owner, 0, 0, "internal error: cannot read from argument pool (A%u)", i);
                failed = 1;
            } else if (owner->optimized && !(pool->flags & 0x10320) && arg->firstRead == -1 &&
                       ((pool->flags & 0x10) ||
                        (arg->firstWrite != -1 && !fn_82963370(owner->instructions[arg->firstWrite]) &&
                         (owner->instructions[arg->firstWrite]->opcode & 0xfff00000) != 0x20900000))) {
                if (arg->firstWrite != -1)
                    fn_82975B00(owner, 0, 0, "internal error: argument was never used (A%u, I%u)", i,
                                arg->firstWrite);
                else
                    fn_82975B00(owner, 0, 0, "internal error: argument was never used (A%u)", i);
                failed = 1;
            }
        }
    }
    return failed ? 0x80004005 : 0;
}
