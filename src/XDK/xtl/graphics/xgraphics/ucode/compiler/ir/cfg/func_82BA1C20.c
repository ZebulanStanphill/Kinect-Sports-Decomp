typedef struct Inst Inst;
typedef struct Register Register;
typedef struct Block Block;
typedef struct Heap Heap;
typedef struct RegisterFile RegisterFile;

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
    char pad18[0x38];
    int type[12];
    Swizzle swizzle[16];
    char padc0[0x24];
    unsigned int flags;
};

typedef struct RegisterVtbl {
    void *slots[2];
    unsigned char (*IsInterpolator)(Register *self);
} RegisterVtbl;

typedef struct InstList {
    unsigned int capacity;
    unsigned int count;
    Inst **items;
    Heap *heap;
} InstList;

struct Register {
    RegisterVtbl *vtbl;
    char pad04[0x20];
    InstList *uses;
    char pad28[8];
    int center;
    int origin;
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
    char padb0[8];
    LinkageInfo linkage;
    char pad80c[0xd];
    unsigned char usesDepth;
} Compiler;

typedef struct AllocatedList {
    Heap *heap;
    InstList list;
} AllocatedList;

typedef void (*Report)(void *self, const char *format, ...);
extern void fn_82AB15D0(int level, const char *format, ...);
extern void fn_82B7C800(void *self, const char *format, ...);
extern void *fn_82B7BD28(Heap *heap, unsigned int size);
extern int fn_82B9D918(void *states, int index, float *out, Report report, Context *ctx);
extern int fn_82B9D930(void *states, int index, float *out, Report report, Context *ctx);
extern InstList *fn_82BA03B8(InstList *list, Heap *heap);
extern Register *fn_82BA0AC8(Compiler *self);
extern void fn_82BA0C40(Compiler *self, Inst *inst);
extern Register *fn_82BAFE48(RegisterFile *regs, int kind, int index);
extern unsigned char fn_82BBC7F8(LinkageInfo *self, int type, int index, int *slot);
extern Inst **fn_82BC0088(InstList *list, unsigned int index);
extern Inst *fn_82BC24F0(int op, Context *ctx);
extern unsigned char fn_82BC2580(Inst *inst);
extern void fn_82BC2958(Inst *inst, int index, Register *value);
extern void fn_82BC34D8(Inst *inst, Compiler *self, int index, float x, float y, float z, float w);
extern void fn_82BC5538(Block *block, Inst *inst);

static __forceinline unsigned char Next(InstList *list, unsigned int index, unsigned int offset, Inst **inst)
{
    if (index > list->count) {
        return 0;
    }
    *inst = list->items[offset];
    return 1;
}

void fn_82BA1C20(Compiler *self)
{
    struct {
        float y;
        float x;
        int slot;
    } values;

    if (fn_82BBC7F8(&self->linkage, 0x20, 0, &values.slot)) {
        const char *file = "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode"
                           "\\compiler\\ir\\cfg.cpp";
        const char *format = "Assertion failed: %s (%s:%u)";
        Register *wincoord = fn_82BAFE48(self->regs, 0x20, 0);
        Register *adjusted;
        Register *depth;
        AllocatedList *allocation;
        Heap *heap;
        InstList *uses;
        InstList *rewrite;
        Inst *inst;
        Inst *mov;
        unsigned int index;
        unsigned int offset;
        int i;

        if (!wincoord->vtbl->IsInterpolator(wincoord)) {
            fn_82AB15D0(0, format, "wincoord->IsInterpolator()", file, 0x7b9);
        }
        heap = self->ctx->heap;
        allocation = fn_82B7BD28(heap, sizeof(*allocation));
        uses = &allocation->list;
        allocation->heap = heap;
        if (uses != 0) {
            fn_82BA03B8(uses, self->ctx->heap);
            rewrite = uses;
        } else {
            rewrite = 0;
        }

        inst = 0;
        offset = 0;
        index = 1;
        while (Next(wincoord->uses, index, offset, &inst)) {
            if (inst->flags & 1) {
                for (i = 0; i < inst->count; i++) {
                    if (inst->type[i + 1] == 0x20) {
                        *fn_82BC0088(rewrite, rewrite->count) = inst;
                    }
                }
            }
            index++;
            offset++;
        }

        {
            Context *ctx = self->ctx;
            self->usesDepth = 1;
            adjusted = fn_82BAFE48(self->regs, 0, --ctx->pending);
        }
        if (wincoord->origin != wincoord->center) {
            fn_82AB15D0(0, format, "wincoord->origin == wincoord->center", file, 0x7cc);
        }
        mov = fn_82BC24F0(0x31, self->ctx);
        fn_82BC2958(mov, 0, adjusted);
        fn_82BC2958(mov, 1, wincoord);
        mov->vtbl->SetSrcSwizzle(mov, 1, 2, 0);
        mov->vtbl->SetSrcSwizzle(mov, 1, 3, 1);
        fn_82BA0C40(self, mov);
        fn_82BC5538(self->entryBlock, mov);
        if (!fn_82BC2580(mov)) {
            fn_82AB15D0(0, format, "mov->Validate()", file, 0x7d8);
        }

        depth = fn_82BA0AC8(self);
        if (wincoord->center != 0) {
            Inst *replacement;
            Inst *add = fn_82BC24F0(0x12, self->ctx);
            fn_82BC2958(add, 0, adjusted);
            add->vtbl->SetDestSwizzle(add, 0, 2, 1);
            add->vtbl->SetDestSwizzle(add, 0, 3, 1);
            fn_82BC2958(add, 1, depth);
            add->swizzle[7].component[3] = 1;
            fn_82B9D918(self->states, 0, &values.x, fn_82B7C800, self->ctx);
            fn_82B9D930(self->states, 0, &values.y, fn_82B7C800, self->ctx);
            fn_82BC34D8(add, self, 2, values.x, values.y, values.x, values.y);
            add->swizzle[6].component[2] = 1;
            fn_82BC5538(self->entryBlock, add);

            replacement = fn_82BC24F0(0x31, self->ctx);
            fn_82BC2958(replacement, 0, adjusted);
            replacement->vtbl->SetDestSwizzle(replacement, 0, 2, 1);
            replacement->vtbl->SetDestSwizzle(replacement, 0, 3, 1);
            fn_82BC2958(replacement, 1, wincoord);
            replacement->swizzle[6].component[1] = 1;
            fn_82BC5538(self->entryBlock, replacement);
        } else {
            Inst *replacement;
            replacement = fn_82BC24F0(0x31, self->ctx);
            fn_82BC2958(replacement, 0, adjusted);
            replacement->vtbl->SetDestSwizzle(replacement, 0, 2, 1);
            replacement->vtbl->SetDestSwizzle(replacement, 0, 3, 1);
            replacement->swizzle[7].component[3] = 1;
            fn_82BC2958(replacement, 1, depth);
            fn_82BC5538(self->entryBlock, replacement);
        }

        for (index = 0; index < rewrite->count; index++) {
            Inst **entry = index < rewrite->count ? &rewrite->items[index] : fn_82BC0088(rewrite, index);
            inst = *entry;
            for (i = 1; i <= inst->count; i++) {
                if (inst->type[i] == 0x20) {
                    fn_82BC2958(inst, i, adjusted);
                }
            }
        }
    }
}
