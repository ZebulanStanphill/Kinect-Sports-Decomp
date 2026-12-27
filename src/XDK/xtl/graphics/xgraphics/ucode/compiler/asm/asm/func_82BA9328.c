#include "xdk/ucode_ir.h"

typedef struct AsmInstruction {
    unsigned int scalarOp : 6;
    unsigned int scalarClamp : 1;
    unsigned int vectorClamp : 1;
    unsigned int scalarMask : 4;
    unsigned int vectorMask : 4;
    unsigned int exportData : 1;
    unsigned int scalarDestRel : 1;
    unsigned int scalarDest : 6;
    unsigned int abs_on_const : 1;
    unsigned int vectorDestRel : 1;
    unsigned int vectorDest : 6;

    unsigned int const0_base_rel : 1;
    unsigned int const1_base_rel : 1;
    unsigned int rel_add_sel : 1;
    unsigned int predSelect : 2;
    unsigned int negate1 : 1;
    unsigned int negate2 : 1;
    unsigned int negate3 : 1;
    unsigned int swizzles : 24;

    unsigned int select1 : 1;
    unsigned int select2 : 1;
    unsigned int select3 : 1;
    unsigned int vectorOp : 5;
    unsigned int src1 : 8;
    unsigned int src2 : 8;
    unsigned int src3 : 8;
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

typedef struct Assembler {
    AsmContext *ctx;
    AsmInstruction *code;
    unsigned char *control;
    unsigned char *controlEnd;
    AsmInstruction *codeEnd;
    unsigned char *tail;
    unsigned char *tailEnd;
    char pad1c[0x14];
    unsigned char flag30;
    AsmOwner *owners;
    int controlCount;
    int codeCount;
    char pad40[0x2c];
    unsigned char *current;
} Assembler;

#define ASM_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics"                                     \
    "\\ucode\\compiler\\asm\\asm.cpp"
#define ASM_ERROR(expr, line) fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr, ASM_FILE, line)

extern void fn_82AB15D0(int, const char *, ...);

extern unsigned int lbl_820E2FB8[];
extern unsigned int fn_82AB14E0(const void *, int, int);
extern void fn_82AB1538(void *, int, int, unsigned int);
extern void fn_82BA8BE0(Assembler *, int, int, int, int);
extern void fn_82BA8D70(Assembler *);
extern void *memcpy(void *, const void *, unsigned int);

void fn_82BA9328(Assembler *self)
{
    AsmInstruction *p = self->codeEnd;
    unsigned char *cf;
    unsigned int offset;

    p->scalarOp = 50;
    p->scalarMask = 0;
    p->scalarDest = 0;
    p->abs_on_const = 0;
    p->select1 = p->select2 = p->select3 = 1;
    p->vectorOp = lbl_820E2FB8[23];
    p->vectorDest = 0;
    p->vectorMask = 0;
    p->exportData = 0;

    if (++self->codeCount > 3 * self->ctx->instCount)
        ASM_ERROR("num_sp_inst <= ((4*(context->inst_ct)) - (context->inst_ct))", 109);
    self->codeEnd++;
    fn_82BA8BE0(self, 0, 0, self->codeEnd - self->code - 1, 1);
    fn_82AB1538(self->current, 45, 4, lbl_820E2FB8[7]);

    /* Rebase calls into the trailing control-flow stream before appending it. */
    if (self->tail && self->tail != self->tailEnd) {
        int base = (self->controlEnd - self->control) / 6;
        for (cf = self->control; cf < self->controlEnd; cf += 6) {
            if (fn_82AB14E0(cf, 45, 4) == lbl_820E2FB8[14])
                fn_82AB1538(cf, 1, 13, fn_82AB14E0(cf, 1, 13) + base);
        }
        memcpy(self->controlEnd, self->tail, self->tailEnd - self->tail);
        self->controlEnd += self->tailEnd - self->tail;
    }
    if (self->controlCount % 2)
        fn_82BA8D70(self);

    /* Each pair of control-flow instructions occupies one shader instruction slot. */
    offset = (self->controlEnd - self->control) / sizeof(AsmInstruction);
    for (cf = self->control; cf < self->controlEnd; cf += 6) {
        unsigned int op = fn_82AB14E0(cf, 45, 4);
        if (op == lbl_820E2FB8[6] || op == lbl_820E2FB8[7] || op == lbl_820E2FB8[8] ||
            op == lbl_820E2FB8[9] || op == lbl_820E2FB8[10] || op == lbl_820E2FB8[11])
            fn_82AB1538(cf, 1, 12, fn_82AB14E0(cf, 1, 12) + offset);
    }
}
