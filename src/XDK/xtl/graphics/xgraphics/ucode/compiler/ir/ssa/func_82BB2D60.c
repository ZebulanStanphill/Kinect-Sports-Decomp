/* Build the comparison key for value numbering. Only channels read by an input participate. */
#include <string.h>

typedef struct Inst_82BB2D60 Inst_82BB2D60;

typedef union Mask_82BB2D60 {
    unsigned int word;
    unsigned char channel[4];
} Mask_82BB2D60;

typedef struct Vtbl_82BB2D60 {
    void *pad00;
    int (*numSources)(Inst_82BB2D60 *);
    void *pad08[6];
    unsigned char (*hasExtra)(Inst_82BB2D60 *);
    void *pad24[2];
    Inst_82BB2D60 *(*asPhi)(Inst_82BB2D60 *);
    void *pad30[8];
    int (*component)(Inst_82BB2D60 *, int, int);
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
    struct Context_82BB2D60 *context;
    Entry_82BB2D60 *top;
} Stack_82BB2D60;

typedef struct Reg_82BB2D60 {
    char pad00[0x2c];
    Stack_82BB2D60 *stack;
} Reg_82BB2D60;

typedef struct Info_82BB2D60 {
    int words[4];
    void *extra;
    int tail[3];
} Info_82BB2D60;

struct Inst_82BB2D60 {
    Vtbl_82BB2D60 *vt;
    int pad04[2];
    unsigned int mask;
    int pad10;
    int count;
    int opcode;
    Reg_82BB2D60 *reg[6];
    int pad34;
    char pad38[0x48];
    Mask_82BB2D60 swizzle[6];
    unsigned char sign[6];
    unsigned char absolute[6];
    unsigned char centroid;
    char padA5[3];
    Info_82BB2D60 info;
    int interp[6];
    int padE0;
    unsigned int flags;
    Inst_82BB2D60 *input[32];
    int pad168;
    int phiValues[32][4];
};

typedef struct Context_82BB2D60 {
    char pad00[0xab0];
    void *cfg;
} Context_82BB2D60;

typedef struct Key_82BB2D60 {
    Values_82BB2D60 result;
    Inst_82BB2D60 *inst;
    int opcode;
    int centroid;
    int modifiers[6][2];
    int interp[6];
    int values[6][4];
    Info_82BB2D60 info;
    unsigned char extra[0x20];
    Context_82BB2D60 *context;
    unsigned char valid;
} Key_82BB2D60;

extern void fn_82AB15D0(int level, const char *fmt, ...);
extern Mask_82BB2D60 fn_82BB9E50(Mask_82BB2D60 swizzle);
extern Mask_82BB2D60 fn_82BBA368(Inst_82BB2D60 *inst, int operand, void *cfg);
extern int fn_82BB2C20(const Mask_82BB2D60 *mask, int channel);

static __forceinline unsigned char AllParmsSet(Inst_82BB2D60 *inst)
{
    int i;
    for (i = 1; i <= inst->count; i++) {
        if (!inst->input[i])
            return 0;
    }
    return 1;
}

void fn_82BB2D60(Key_82BB2D60 *self)
{
    int i, j;
    self->opcode = self->inst->opcode;
    self->centroid = self->inst->centroid;
    for (i = 1; i <= self->inst->vt->numSources(self->inst); i++) {
        self->modifiers[i][0] = self->inst->sign[i];
        self->modifiers[i][1] = self->inst->absolute[i];
        self->interp[i] = self->inst->interp[i];
    }

    if (self->inst->vt->asPhi(self->inst)) {
        if (!AllParmsSet(self->inst))
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "((IRPhiNode*)inst)->AllParmsSet()",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode"
                        "\\compiler\\ir\\ssa.cpp",
                        0x2a5);
        for (i = 1; i <= self->inst->count; i++) {
            for (j = 0; j < 4; j++)
                self->values[i][j] = self->inst->phiValues[i][j];
        }
    } else {
        Values_82BB2D60 partial;
        for (i = 1; i <= self->inst->vt->numSources(self->inst); i++) {
            Values_82BB2D60 *source = self->inst->reg[i]->stack->top->value;
            Mask_82BB2D60 mask;
            Mask_82BB2D60 dst = self->inst->swizzle[0];
            self->inst->mask = fn_82BB9E50(dst).word;
            mask = fn_82BBA368(self->inst, i, self->context->cfg);
            self->inst->mask = 0;
            for (j = 0; j < 4; j++) {
                if (fn_82BB2C20(&mask, j))
                    self->values[i][j] = source->channel[self->inst->vt->component(self->inst, i, j)];
                else
                    self->values[i][j] = 0;
            }
        }
        if ((unsigned char)((self->inst->flags >> 9) & 1))
            partial = *self->inst->reg[self->inst->count]->stack->top->value;
        for (j = 0; j < 4; j++) {
            int component = self->inst->vt->component(self->inst, 0, j);
            switch (component) {
            case 1:
                i = self->inst->count;
                self->values[i][j] = partial.channel[self->inst->vt->component(self->inst, i, j)];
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
    memcpy(&self->info, &self->inst->info, 0x20);
    if (self->inst->vt->hasExtra(self->inst)) {
        self->info.extra = 0;
        memcpy(self->extra, self->inst->info.extra, 0x1e);
    }
    self->valid = 1;
}
