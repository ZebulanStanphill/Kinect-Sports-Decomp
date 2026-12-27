/* Build the comparison key for value numbering. Only channels read by an input participate. */
#include <string.h>

#include "xdk/ucode_ir.h"

typedef struct Vtbl_82BB2D60 {
    void *pad00;
    int (*numSources)(XdkIRInst *);
    void *pad08[6];
    unsigned char (*hasExtra)(XdkIRInst *);
    void *pad24[2];
    XdkIRInst *(*asPhi)(XdkIRInst *);
    void *pad30[8];
    int (*component)(XdkIRInst *, int, int);
} Vtbl_82BB2D60;

typedef struct Values_82BB2D60 {
    int channel[4];
} Values_82BB2D60;

typedef struct Entry_82BB2D60 {
    Values_82BB2D60 *value;
    int blockId;
    struct Entry_82BB2D60 *previous;
} Entry_82BB2D60;

typedef struct Stack_82BB2D60 {
    XdkIRContext *context;
    Entry_82BB2D60 *top;
} Stack_82BB2D60;

typedef struct Key_82BB2D60 {
    Values_82BB2D60 result;
    XdkIRInst *inst;
    int opcode;
    int saturate;
    int modifiers[6][2];
    int interp[6];
    int values[6][4];
    XdkIRInstInfo info;
    unsigned char extra[0x20];
    XdkIRContext *context;
    unsigned char valid;
} Key_82BB2D60;

extern void fn_82AB15D0(int level, const char *fmt, ...);
extern XdkSwizzle fn_82BB9E50(XdkSwizzle swizzle);
extern unsigned int fn_82BBA368(XdkIRInst *inst, int operand, XdkCFG *cfg);
extern int fn_82BB2C20(const XdkSwizzle *mask, int channel);

static __forceinline Vtbl_82BB2D60 *InstVtbl(XdkIRInst *inst)
{
    return (Vtbl_82BB2D60 *)inst->vt;
}

static __forceinline Values_82BB2D60 *CurrentValue(XdkIRInst *inst, int index)
{
    Stack_82BB2D60 *stack = (Stack_82BB2D60 *)inst->reg[index]->ssaStack;
    return stack->top->value;
}

static __forceinline unsigned char AllParmsSet(XdkIRInst *inst)
{
    int i;
    for (i = 1; i <= inst->srcCount; i++) {
        if (!inst->inputs[i])
            return 0;
    }
    return 1;
}

void fn_82BB2D60(Key_82BB2D60 *self)
{
    int i, j;
    self->opcode = self->inst->opcode;
    self->saturate = self->inst->saturate;
    for (i = 1; i <= InstVtbl(self->inst)->numSources(self->inst); i++) {
        self->modifiers[i][0] = self->inst->negate[i];
        self->modifiers[i][1] = self->inst->modifier[i];
        self->interp[i] = self->inst->interp[i];
    }

    if (InstVtbl(self->inst)->asPhi(self->inst)) {
        if (!AllParmsSet(self->inst))
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "((IRPhiNode*)inst)->AllParmsSet()",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode"
                        "\\compiler\\ir\\ssa.cpp",
                        0x2a5);
        for (i = 1; i <= self->inst->srcCount; i++) {
            for (j = 0; j < 4; j++)
                self->values[i][j] = self->inst->phiValues[i][j];
        }
    } else {
        /* A destination selector of 1 reads the previous value on a partial write. */
        Values_82BB2D60 partial;
        for (i = 1; i <= InstVtbl(self->inst)->numSources(self->inst); i++) {
            Values_82BB2D60 *source = CurrentValue(self->inst, i);
            XdkSwizzle mask;
            XdkSwizzle dst = self->inst->swizzle[0];
            self->inst->tempMask = fn_82BB9E50(dst).word;
            mask.word = fn_82BBA368(self->inst, i, self->context->cfg);
            self->inst->tempMask = 0;
            for (j = 0; j < 4; j++) {
                if (fn_82BB2C20(&mask, j))
                    self->values[i][j] = source->channel[InstVtbl(self->inst)->component(self->inst, i, j)];
                else
                    self->values[i][j] = 0;
            }
        }
        if ((unsigned char)((self->inst->flags >> 9) & 1))
            partial = *CurrentValue(self->inst, self->inst->srcCount);
        for (j = 0; j < 4; j++) {
            int component = InstVtbl(self->inst)->component(self->inst, 0, j);
            switch (component) {
            case 1:
                i = self->inst->srcCount;
                self->values[i][j] = partial.channel[InstVtbl(self->inst)->component(self->inst, i, j)];
                break;
            case 2:
                self->values[0][j] = 2;
                break;
            case 3:
                self->values[0][j] = 1;
                break;
            case 4:
            case 5:
            case 6:
            case 7:
                self->values[0][j] = component;
                break;
            }
        }
    }
    memcpy(&self->info, &self->inst->info, sizeof(self->info));
    if (InstVtbl(self->inst)->hasExtra(self->inst)) {
        self->info.extra = 0;
        memcpy(self->extra, self->inst->info.extra, 0x1e);
    }
    self->valid = 1;
}
