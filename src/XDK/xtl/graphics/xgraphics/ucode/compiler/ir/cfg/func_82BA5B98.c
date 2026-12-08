typedef struct Inst Inst;
typedef struct Register Register;
typedef struct Block Block;
typedef struct Heap Heap;
typedef struct RegisterFile RegisterFile;

typedef struct InstVtbl {
    void *slots[21];
    void (*SetDestSwizzle)(Inst *self, int operand, int component, int select);
    void (*SetSrcSwizzle)(Inst *self, int operand, int component, int select);
} InstVtbl;

struct Inst {
    InstVtbl *vtbl;
    char pad04[0x34];
    unsigned int operand[6];
    int type[12];
    unsigned int destSwizzle;
    char pad84[0x15];
    unsigned char literalY;
    char pad9a[5];
    unsigned char literalW;
    char pada0[4];
    unsigned char literalSource;
    char pada5[3];
    int compare;
    unsigned int condition;
};

typedef struct BlockList {
    int pad00;
    unsigned int count;
    Block **items;
} BlockList;

struct Block {
    char pad00[0x3c];
    BlockList *predecessors;
    char pad40[0x50];
    Block *thenBlock;
    Block *elseBlock;
    Block *mergeBlock;
};

typedef struct Context {
    char pad00[0x5ac];
    Heap *heap;
    char pad5b0[0x34];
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
    char padb0[0x769];
    unsigned char usesDepth;
} Compiler;

typedef struct BlockAllocation {
    Heap *heap;
    Block block;
    char padA0[4];
} BlockAllocation;

typedef struct EmptyBlockAllocation {
    Heap *heap;
    char block[0x88];
} EmptyBlockAllocation;

extern void fn_82AB15D0(int level, const char *format, ...);
extern void *fn_82B7BD28(Heap *heap, unsigned int size);
extern void fn_82BA02B0(Compiler *self, Block *first, Block *second);
extern Register *fn_82BA0AC8(Compiler *self);
extern void fn_82BA0C40(Compiler *self, Inst *inst);
extern Register *fn_82BAFE48(RegisterFile *regs, int kind, int index);
extern Inst *fn_82BC24F0(int op, Context *ctx);
extern unsigned char fn_82BC2580(Inst *inst);
extern void fn_82BC2958(Inst *inst, int index, Register *value);
extern void fn_82BC5538(Block *block, Inst *inst);
extern Block *fn_82BC5758(void *block, Context *ctx);
extern int fn_82BC5AC0(Block *block);
extern void fn_82BC5ED8(Block *first, Block *second);
extern void fn_82BC6408(Block *first, Block *exit, Block *branch, Block *merge);
extern Block *fn_82BC6580(Block *block, Inst *cond, int kind, Context *ctx, Compiler *self);

static __forceinline unsigned char Next(BlockList *list, unsigned int index, unsigned int offset,
                                        Block **out)
{
    if (index > list->count) {
        return 0;
    }
    *out = list->items[offset];
    return 1;
}

typedef void (*Report)(void *self, const char *format, ...);
extern void fn_82B7C800(void *self, const char *format, ...);
extern int fn_82B9D918(void *states, int index, float *out, Report report, Context *ctx);
extern int fn_82B9D930(void *states, int index, float *out, Report report, Context *ctx);
extern unsigned int fn_82B7BDF0(Context *ctx);
extern void fn_82BC34D8(Inst *inst, Compiler *self, int index, float x, float y, float z, float w);
extern const float lbl_820D78C4;

void fn_82BA5B98(Compiler *self)
{
    const char *file = "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode"
                       "\\compiler\\ir\\cfg.cpp";
    const char *format = "Assertion failed: %s (%s:%u)";
    Register *depth;
    Register *temp;
    Register *test;
    Block *exitBlock;
    Block *predecessor;
    Block *item;
    Block *thenBlock;
    Block *elseBlock;
    Block *branch;
    Block *merge;
    BlockAllocation *allocation;
    EmptyBlockAllocation *empty;
    Heap *heap;
    Inst *inst;
    unsigned int index;
    unsigned int offset;
    int component;

    struct {
        float y;
        float x;
    } values;

    Context *ctx;

    depth = fn_82BA0AC8(self);
    ctx = self->ctx;
    self->usesDepth = 1;
    temp = fn_82BAFE48(self->regs, 0, --ctx->pending);
    ctx = self->ctx;
    predecessor = 0;
    test = fn_82BAFE48(self->regs, 0, --ctx->pending);
    offset = 0;
    if (fn_82BC5AC0(self->exitBlock) != 1) {
        fn_82AB15D0(0, format, "exitBlock->NumPredecessors() == 1", file, 0x89d);
    }
    exitBlock = self->exitBlock;
    index = 1;
    item = 0;
    while (Next(exitBlock->predecessors, index, offset, &item)) {
        predecessor = item;
        index++;
        offset++;
    }

    inst = fn_82BC24F0(0x40, self->ctx);
    fn_82BC2958(inst, 0, test);
    inst->vtbl->SetDestSwizzle(inst, 0, 0, 0);
    inst->vtbl->SetDestSwizzle(inst, 0, 1, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 2, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 3, 1);
    fn_82BC2958(inst, 1, depth);
    component = 0;
    do {
        inst->vtbl->SetSrcSwizzle(inst, 1, component, 2);
        component++;
    } while (component < 4);
    inst->literalSource = 1;
    fn_82BA0C40(self, inst);
    fn_82BC5538(predecessor, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, "recip->Validate()", file, 0x8b2);
    }

    inst = fn_82BC24F0(0x24, self->ctx);
    fn_82BC2958(inst, 0, test);
    inst->vtbl->SetDestSwizzle(inst, 0, 0, 0);
    inst->vtbl->SetDestSwizzle(inst, 0, 1, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 2, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 3, 1);
    fn_82BC2958(inst, 1, test);
    fn_82BC2958(inst, 2, depth);
    fn_82BC2958(inst, 3, test);
    component = 0;
    do {
        inst->vtbl->SetSrcSwizzle(inst, 1, component, 0);
        inst->vtbl->SetSrcSwizzle(inst, 2, component, 1);
        inst->vtbl->SetSrcSwizzle(inst, 3, component, 0);
        component++;
    } while (component < 4);
    fn_82BA0C40(self, inst);
    fn_82BC5538(predecessor, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, "cmove->Validate()", file, 0x8c5);
    }

    inst = fn_82BC24F0(0x87, self->ctx);
    fn_82BC2958(inst, 1, test);
    inst->compare = 2;
    heap = self->ctx->heap;
    allocation = fn_82B7BD28(heap, sizeof(*allocation));
    allocation->heap = heap;
    if (&allocation->block != 0) {
        branch = fn_82BC6580(&allocation->block, inst, 0, self->ctx, self);
    } else {
        branch = 0;
    }
    component = 0;
    do {
        inst->vtbl->SetSrcSwizzle(inst, 1, component, 0);
        component++;
    } while (component < 4);
    fn_82BA0C40(self, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, "cmpInst->Validate()", file, 0x8d0);
    }

    thenBlock = branch->thenBlock;
    inst = fn_82BC24F0(0x31, self->ctx);
    fn_82BC2958(inst, 0, test);
    fn_82BC2958(inst, 1, depth);
    inst->literalW = 1;
    fn_82BA0C40(self, inst);
    fn_82BC5538(thenBlock, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, "mov->Validate()", file, 0x8da);
    }

    inst = fn_82BC24F0(0x12, self->ctx);
    fn_82BC2958(inst, 0, test);
    inst->vtbl->SetDestSwizzle(inst, 0, 0, 0);
    inst->vtbl->SetDestSwizzle(inst, 0, 1, 0);
    inst->vtbl->SetDestSwizzle(inst, 0, 2, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 3, 1);
    fn_82BC2958(inst, 1, test);
    inst->literalY = 1;
    fn_82B9D918(self->states, 0, &values.x, fn_82B7C800, self->ctx);
    fn_82B9D930(self->states, 0, &values.y, fn_82B7C800, self->ctx);
    fn_82BC34D8(inst, self, 2, values.x, values.y, values.x, values.y);
    fn_82BA0C40(self, inst);
    fn_82BC5538(thenBlock, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, "add->Validate()", file, 0x8f3);
    }

    inst = fn_82BC24F0(0x13, self->ctx);
    fn_82BC2958(inst, 0, test);
    inst->vtbl->SetDestSwizzle(inst, 0, 0, 0);
    inst->vtbl->SetDestSwizzle(inst, 0, 1, 0);
    inst->vtbl->SetDestSwizzle(inst, 0, 2, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 3, 1);
    fn_82BC2958(inst, 1, test);
    inst->literalW = 1;
    fn_82BC34D8(inst, self, 2, lbl_820D78C4, lbl_820D78C4, lbl_820D78C4, lbl_820D78C4);
    fn_82BA0C40(self, inst);
    fn_82BC5538(thenBlock, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, "mul->Validate()", file, 0x901);
    }

    inst = fn_82BC24F0(0x69, self->ctx);
    fn_82BC2958(inst, 0, temp);
    inst->vtbl->SetDestSwizzle(inst, 0, 0, 4);
    inst->vtbl->SetDestSwizzle(inst, 0, 1, 0);
    inst->vtbl->SetDestSwizzle(inst, 0, 2, 0);
    inst->vtbl->SetDestSwizzle(inst, 0, 3, 0);
    fn_82BC2958(inst, 1, test);
    inst->condition = fn_82B7BDF0(self->ctx);
    fn_82BA0C40(self, inst);
    fn_82BC5538(thenBlock, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, "fetch->Validate()", file, 0x90e);
    }

    inst = fn_82BC24F0(0x4e, self->ctx);
    inst->operand[0] = 2;
    inst->type[0] = 0x1f;
    component = 0;
    do {
        inst->vtbl->SetSrcSwizzle(inst, 1, component, 0);
        component++;
    } while (component < 4);
    fn_82BC2958(inst, 1, temp);
    fn_82BA0C40(self, inst);
    fn_82BC5538(thenBlock, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, "kille->Validate()", file, 0x919);
    }

    heap = self->ctx->heap;
    empty = fn_82B7BD28(heap, sizeof(*empty));
    empty->heap = heap;
    if (empty->block != 0) {
        elseBlock = fn_82BC5758(empty->block, self->ctx);
    } else {
        elseBlock = 0;
    }
    branch->elseBlock = elseBlock;
    fn_82BC5ED8(branch, elseBlock);
    merge = branch->mergeBlock;
    fn_82BC5ED8(thenBlock, merge);
    fn_82BC5ED8(elseBlock, merge);
    fn_82BC6408(predecessor, exitBlock, branch, merge);
    fn_82BA02B0(self, predecessor, branch);
    fn_82BA02B0(self, branch, thenBlock);
    fn_82BA02B0(self, thenBlock, elseBlock);
    fn_82BA02B0(self, elseBlock, merge);
}
