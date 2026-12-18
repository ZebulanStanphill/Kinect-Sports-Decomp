typedef struct Inst Inst;
typedef struct Register Register;
typedef struct Block Block;
typedef struct Heap Heap;
typedef struct RegisterFile RegisterFile;
typedef struct Source Source;

typedef struct SourceVtbl {
    void *slots[7];
    void *(*GetStates)(Source *self);
} SourceVtbl;

struct Source {
    SourceVtbl *vtbl;
};

typedef union Swizzle {
    unsigned int packed;
    unsigned char component[4];
} Swizzle;

typedef struct InstVtbl {
    void *slots[21];
    void (*SetDestSwizzle)(Inst *self, int operand, int component, int select);
    void (*SetSrcSwizzle)(Inst *self, int operand, int component, int select);
} InstVtbl;

struct Inst {
    InstVtbl *vtbl;
    char pad04[0x10];
    int count;
    char pad18[0x4];
    Register *operand[13];
    int type[12];
    Swizzle swizzle[16];
    char padc0[0x24];
    unsigned int flags;
};

typedef struct InstList {
    unsigned int capacity;
    unsigned int count;
    Inst **items;
    Heap *heap;
} InstList;

struct Register {
    void *vtbl;
    char pad04[0x8];
    int index;
    char pad10[0x10];
    int kind;
    InstList *uses;
};

typedef struct LinkageInfo {
    int types[16];
    int indices[16];
    char pad80[0x310];
    Register *registers[16];
} LinkageInfo;

typedef struct Context {
    char pad00[0x5d0];
    Source *source;
    char pad5d4[0x10];
    int pending;
} Context;

typedef struct Compiler {
    char pad00[0xc];
    Context *ctx;
    void *states;
    char pad14[0x90];
    Block *entryBlock;
    Block *exitBlock;
    RegisterFile *regs;
    char padb0[8];
    LinkageInfo linkage;
} Compiler;

typedef void (*Report)(void *self, const char *format, ...);
extern void fn_82AB15D0(int level, const char *format, ...);
extern void fn_82B7C800(void *self, const char *format, ...);
extern int fn_82B9ED18(void *states, int index, void *out, Report report, Context *ctx);
extern int fn_82B9EE88(void *states, int index, void *out, Report report, Context *ctx);
extern int fn_82B9F018(void *states, int index, void *out, Report report, Context *ctx);
extern int fn_82B9F1A8(void *states, int index, void *out, Report report, Context *ctx);
extern Register *fn_82BA0AC8(Compiler *self);
extern void fn_82BA0C40(Compiler *self, Inst *inst);
extern Register *fn_82BAFE48(RegisterFile *regs, int kind, int index);
extern Inst **fn_82BC0088(InstList *list, unsigned int index);
extern void fn_82BC0E80(Register *reg, Inst *inst);
extern Inst *fn_82BC24F0(int op, Context *ctx);
extern unsigned char fn_82BC2580(Inst *inst);
extern void fn_82BC2958(Inst *inst, int index, Register *value);
extern void fn_82BC34D8(Inst *inst, Compiler *self, int index, float x, float y, float z, float w);
extern void fn_82BC5538(Block *block, Inst *inst);
extern char lbl_82196F10[];

static __forceinline unsigned char Next(InstList *list, unsigned int index, unsigned int offset, Inst **inst)
{
    if (index > list->count) {
        return 0;
    }
    *inst = list->items[offset];
    return 1;
}

static __forceinline Inst **At(InstList *list, unsigned int index)
{
    if (index < list->count) {
        return &list->items[index];
    }
    return fn_82BC0088(list, index);
}

#define CFG_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\cfg.cpp"
#define CFG_ASSERT_FAILED(expr, line) fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr, CFG_FILE, line)

void fn_82BA2820(Compiler *self)
{
    Register *constant = fn_82BA0AC8(self);
    Register *zero = 0;
    int i;

    for (i = 0; i < 16; i++) {
        Register *reg = self->linkage.registers[i];
        InstList *uses;
        Inst *use;
        unsigned int index;
        unsigned int offset;
        int count;

        if (reg == 0 || reg->kind != 0x14) {
            continue;
        }
        uses = reg->uses;
        use = 0;
        offset = 0;
        index = 1;
        count = uses->count;
        while (Next(uses, index, offset, &use)) {
            if (use->flags & 1) {
                int j;
                int regIndex;

                for (j = 1; j <= use->count; j++) {
                    if (reg != use->operand[j]) {
                        continue;
                    }
                    regIndex = reg->index;
                    if (fn_82B9EE88(self->states, regIndex,
                                    self->ctx->source->vtbl->GetStates(self->ctx->source), fn_82B7C800,
                                    self->ctx) == 1) {
                        if (zero == 0) {
                            Inst *mov;
                            Inst *movZero = fn_82BC24F0(0x31, self->ctx);
                            Context *ctx = self->ctx;

                            zero = fn_82BAFE48(self->regs, 0, --ctx->pending);
                            fn_82BC2958(movZero, 0, zero);
                            fn_82BC2958(movZero, 1, constant);
                            movZero->vtbl->SetSrcSwizzle(movZero, 1, 0, 2);
                            movZero->vtbl->SetSrcSwizzle(movZero, 1, 1, 3);
                            movZero->swizzle[7].component[3] = 1;
                            fn_82BA0C40(self, movZero);
                            fn_82BC5538(self->entryBlock, movZero);
                            if (!fn_82BC2580(movZero)) {
                                CFG_ASSERT_FAILED("mov_zero->Validate()", 0x9c5);
                            }
                            mov = fn_82BC24F0(0x31, self->ctx);
                            fn_82BC2958(mov, 0, zero);
                            fn_82BC34D8(mov, self, 1, 0.0f, 0.0f, 0.0f, 1.0f);
                            mov->vtbl->SetDestSwizzle(mov, 0, 0, 1);
                            mov->vtbl->SetDestSwizzle(mov, 0, 1, 1);
                            fn_82BA0C40(self, mov);
                            fn_82BC5538(self->entryBlock, mov);
                            if (!fn_82BC2580(mov)) {
                                CFG_ASSERT_FAILED("mov_zero->Validate()", 0x9cf);
                            }
                        }
                        fn_82BC2958(use, j, zero);
                        fn_82BA0C40(self, use);
                        if (!fn_82BC2580(use)) {
                            CFG_ASSERT_FAILED("use->Validate()", 0x9d4);
                        }
                    } else if (fn_82B9ED18(self->states, regIndex,
                                           self->ctx->source->vtbl->GetStates(self->ctx->source), fn_82B7C800,
                                           self->ctx) == 0) {
                        Inst *mov = fn_82BC24F0(0x31, self->ctx);
                        Context *ctx = self->ctx;
                        Register *temp = fn_82BAFE48(self->regs, 0, --ctx->pending);

                        fn_82BC2958(mov, 0, temp);
                        fn_82BC2958(mov, 1, constant);
                        mov->vtbl->SetSrcSwizzle(mov, 1, 0, 2);
                        mov->vtbl->SetSrcSwizzle(mov, 1, 1, 3);
                        mov->swizzle[7].component[3] = 1;
                        fn_82BA0C40(self, mov);
                        fn_82BC5538(self->entryBlock, mov);
                        if (!fn_82BC2580(mov)) {
                            CFG_ASSERT_FAILED("mov->Validate()", 0x9e8);
                        }
                        mov = fn_82BC24F0(0x31, self->ctx);
                        fn_82BC2958(mov, 0, temp);
                        mov->vtbl->SetDestSwizzle(mov, 0, 0, 1);
                        mov->vtbl->SetDestSwizzle(mov, 0, 1, 1);
                        fn_82BC2958(mov, 1, reg);
                        if (fn_82B9F018(self->states, regIndex,
                                        self->ctx->source->vtbl->GetStates(self->ctx->source), fn_82B7C800,
                                        self->ctx) == 1) {
                            mov->vtbl->SetSrcSwizzle(mov, 1, 2, 0);
                            mov->vtbl->SetSrcSwizzle(mov, 1, 3, 3);
                        } else if (fn_82B9F1A8(self->states, regIndex,
                                               self->ctx->source->vtbl->GetStates(self->ctx->source),
                                               fn_82B7C800, self->ctx) == 1) {
                            mov->vtbl->SetSrcSwizzle(mov, 1, 2, 2);
                            mov->vtbl->SetSrcSwizzle(mov, 1, 3, 3);
                        } else {
                            CFG_ASSERT_FAILED(lbl_82196F10, 0xa05);
                        }
                        fn_82BA0C40(self, mov);
                        fn_82BC5538(self->entryBlock, mov);
                        if (!fn_82BC2580(mov)) {
                            CFG_ASSERT_FAILED("mov->Validate()", 0xa0a);
                        }
                        fn_82BC2958(use, j, temp);
                        fn_82BA0C40(self, use);
                        if (!fn_82BC2580(use)) {
                            CFG_ASSERT_FAILED("use->Validate()", 0xa0f);
                        }
                    }
                }
            }
            index++;
            offset++;
        }
        while (count != 0) {
            count--;
            fn_82BC0E80(reg, *At(uses, count));
        }
    }
}
