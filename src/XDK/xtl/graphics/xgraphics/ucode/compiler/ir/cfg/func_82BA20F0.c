typedef struct Context Context;
typedef struct Inst Inst;
typedef struct Register Register;
typedef struct Block Block;

typedef struct LinkageInfo {
    int types[16];
    int indices[16];
    char pad80[0x350];
    int altTypes[16];
    int altIndices[16];
    char pad450[0x300];
    unsigned char useSlots;
    char pad751[3];
} LinkageInfo;

typedef struct BlockList {
    int pad00;
    unsigned int count;
    Block **items;
} BlockList;

struct Block {
    char pad00[0x3c];
    BlockList *predecessors;
};

typedef struct Swizzle {
    unsigned char component[4];
} Swizzle;

struct Inst {
    char pad00[0x38];
    unsigned int operand[6];
    int type[12];
    Swizzle swizzle[3];
};

typedef struct ExitMove {
    char pad00[0x20];
    Register *value;
} ExitMove;

typedef struct Compiler {
    char pad00[0xc];
    Context *ctx;
    void *states;
    char pad14[0x60];
    ExitMove *exitMove;
    char pad78[0x30];
    Block *exitBlock;
    char padac[0xc];
    LinkageInfo linkage;
} Compiler;

typedef void (*Report)(void *self, const char *format, ...);
static const Swizzle madDestMask = {{0, 1, 1, 1}};
static const Swizzle movDestMask = {{1, 0, 1, 1}};
static const Swizzle sourceSelectors[2] = {{{2, 2, 2, 2}}, {{3, 3, 3, 3}}};
extern void fn_82AB15D0(int level, const char *format, ...);
extern void fn_82B7C800(void *self, const char *format, ...);
extern unsigned char fn_82BBC7F8(LinkageInfo *self, int type, int index, int *slot);
extern int fn_82BC5AC0(Block *block);
extern int fn_82B9E1F8(void *states, int index, float *out, Report report, Context *ctx);
extern int fn_82B9E158(void *states, int index, float *out, Report report, Context *ctx);
extern Inst *fn_82BC4370(int op, Context *ctx);
extern Inst *fn_82BC49F8(int op, Context *ctx);
extern Inst *fn_82BC4478(int op, Context *ctx);
extern Inst *fn_82BC24F0(int op, Context *ctx);
extern void fn_82BC2958(Inst *inst, int index, Register *value);
extern void fn_82BC34D8(Inst *inst, Compiler *self, int index, float x, float y, float z, float w);
extern void fn_82BA0C40(Compiler *self, Inst *inst);
extern void fn_82BC5538(Block *block, Inst *inst);
extern unsigned char fn_82BC2580(Inst *inst);

static __forceinline unsigned char Next(BlockList *list, unsigned int index, unsigned int item, Block **out)
{
    if (index > list->count) {
        return 0;
    }
    *out = list->items[item];
    return 1;
}

void fn_82BA20F0(Compiler *self)
{
    struct {
        float bias;
        float scale;
        int slot;
    } locals;

    if (fn_82BBC7F8(&self->linkage, 0x20, 0, &locals.slot)) {
        const char *file = "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode"
                           "\\compiler\\ir\\cfg.cpp";
        const char *format = "Assertion failed: %s (%s:%u)";
        const char *mulCheck;
        BlockList *list;
        Block *block;
        Block *item;
        unsigned int index;
        unsigned int offset;
        Register *value;
        Inst *mul;
        Inst *inst;
        Inst *mov;
        Swizzle swizzle;

        if (fn_82BC5AC0(self->exitBlock) != 1) {
            fn_82AB15D0(0, format, "exitBlock->NumPredecessors() == 1", file, 0x838);
        }
        list = self->exitBlock->predecessors;
        block = (Block *)locals.slot;
        item = 0;
        index = 1;
        offset = 0;
        while (Next(list, index, offset, &item)) {
            block = item;
            index++;
            offset++;
        }
        value = self->exitMove->value;
        fn_82B9E1F8(self->states, 0, &locals.scale, fn_82B7C800, self->ctx);
        fn_82B9E158(self->states, 0, &locals.bias, fn_82B7C800, self->ctx);

        mul = fn_82BC4370(0x40, self->ctx);
        mul->operand[0] = 0;
        mul->type[0] = 0x20;
        fn_82BC2958(mul, 1, value);
        mul->swizzle[1] = sourceSelectors[1];
        fn_82BA0C40(self, mul);
        fn_82BC5538(block, mul);
        mulCheck = "mul->Validate()";
        if (!fn_82BC2580(mul)) {
            fn_82AB15D0(0, format, mulCheck, file, 0x852);
        }

        inst = fn_82BC49F8(0x13, self->ctx);
        inst->operand[0] = 0;
        inst->type[0] = 0x20;
        inst->operand[1] = 0;
        inst->type[1] = 0x20;
        fn_82BC34D8(inst, self, 2, locals.bias, locals.bias, locals.bias, locals.bias);
        fn_82BA0C40(self, inst);
        fn_82BC5538(block, inst);
        if (!fn_82BC2580(inst)) {
            fn_82AB15D0(0, format, mulCheck, file, 0x85b);
        }

        inst = fn_82BC4478(0x14, self->ctx);
        swizzle = madDestMask;
        inst->operand[0] = 0;
        inst->type[0] = 0x20;
        inst->operand[1] = 0;
        inst->type[1] = 0x20;
        inst->swizzle[0] = swizzle;
        fn_82BC2958(inst, 2, value);
        inst->swizzle[2] = sourceSelectors[0];
        fn_82BC34D8(inst, self, 3, locals.scale, locals.scale, locals.scale, locals.scale);
        fn_82BA0C40(self, inst);
        fn_82BC5538(block, inst);
        if (!fn_82BC2580(inst)) {
            fn_82AB15D0(0, format, mulCheck, file, 0x867);
        }

        mov = fn_82BC24F0(0x31, self->ctx);
        swizzle = movDestMask;
        mov->operand[0] = 0;
        mov->type[0] = 0x20;
        mov->swizzle[0] = swizzle;
        fn_82BC2958(mov, 1, value);
        mov->swizzle[1] = sourceSelectors[1];
        fn_82BA0C40(self, mov);
        fn_82BC5538(block, mov);
        if (!fn_82BC2580(mov)) {
            fn_82AB15D0(0, format, "mov->Validate()", file, 0x871);
        }
    }
}
