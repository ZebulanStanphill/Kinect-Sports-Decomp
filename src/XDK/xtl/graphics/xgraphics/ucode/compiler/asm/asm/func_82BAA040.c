#include "xdk/ucode_ir.h"

typedef struct AsmInstruction {
    unsigned int words[3];
} AsmInstruction;

typedef struct AsmContext {
    char pad00[0x560];
    int instCount;
    char pad564[0x4c];
    void *scratchArena;
} AsmContext;

typedef struct AsmOwner {
    XdkIRInst *first;
    XdkIRInst *second;
} AsmOwner;

typedef struct AsmTail {
    unsigned char *start;
    unsigned char *end;
    char pad08[0x14];
    unsigned char active;
} AsmTail;

typedef struct Assembler {
    AsmContext *ctx;
    AsmInstruction *code;
    unsigned char *control;
    unsigned char *controlEnd;
    AsmInstruction *codeEnd;
    AsmTail tail;
    AsmOwner *owners;
    int controlCount;
    int codeCount;
    int word40, word44, word48, stat4c;
    int stat50, word54, word58, word5c;
    int word60;
    XdkPtrList *list64;
    XdkPtrList *list68;
    unsigned char *current;
    XdkPtrList *list70;
    XdkPtrList *list74;
    XdkPtrList *jumps;
    unsigned char flag7c, flag7d;
    XdkIRInst *cachedInst;
    int scratchReg, index88;
    XdkCFG *cfg;
} Assembler;

extern void *fn_82B7BD28(void *arena, unsigned int size);
extern void *fn_82B7C438(AsmContext *ctx, unsigned int size);
extern XdkPtrList *fn_82BA03B8(XdkPtrList *list, void *arena);

static __forceinline XdkPtrList *NewList(Assembler *self)
{
    void *arena = self->ctx->scratchArena;
    void **allocation = fn_82B7BD28(arena, sizeof(XdkPtrList) + sizeof(void *));
    XdkPtrList *list = (XdkPtrList *)(allocation + 1);

    *allocation = arena;
    if (list) {
        fn_82BA03B8(list, self->ctx->scratchArena);
        return list;
    }
    return 0;
}

Assembler *fn_82BAA040(Assembler *self, XdkCFG *cfg)
{
    unsigned int count;

    self->ctx = (AsmContext *)cfg->ctx;
    self->tail.start = 0;
    self->scratchReg = -1;
    self->index88 = -1;
    self->tail.active = 0;
    self->controlCount = 0;
    self->codeCount = 0;
    self->word40 = 0;
    self->word44 = 0;
    self->word48 = 0;
    self->stat4c = 0;
    self->stat50 = 0;
    self->word54 = 0;
    self->word58 = 0;
    self->word5c = 0;
    self->current = 0;
    self->flag7c = 0;
    self->flag7d = 0;
    self->cachedInst = 0;
    self->cfg = cfg;
    self->list70 = NewList(self);
    self->list74 = NewList(self);
    self->jumps = NewList(self);
    self->list64 = NewList(self);
    self->list68 = NewList(self);

    count = self->ctx->instCount * 3;
    self->code = fn_82B7C438(self->ctx, count * sizeof(AsmInstruction));
    self->control = fn_82B7C438(self->ctx, count * sizeof(AsmInstruction));
    self->owners = fn_82B7C438(self->ctx, count * sizeof(AsmOwner));
    self->controlEnd = self->control;
    self->codeEnd = self->code;
    return self;
}
