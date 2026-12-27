#include <stddef.h>
#include "xdk/ucode_ir.h"

/* The assembler's swizzle table is addressed from the replicated W selector. */
typedef struct AsmSwizzles {
    XdkSwizzle writeW;
    XdkSwizzle y;
    XdkSwizzle z;
    XdkSwizzle w;
} AsmSwizzles;

extern const XdkSwizzle lbl_820DF0D0;
#define SWIZZLES ((const AsmSwizzles *)((const char *)&lbl_820DF0D0 - offsetof(AsmSwizzles, w)))

typedef struct PredicateStack {
    unsigned int capacity;
    unsigned int count;
    int *items;
} PredicateStack;

typedef struct Assembler {
    char pad00[0x64];
    PredicateStack *predicates;
} Assembler;

#define ASM_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\asm\\asm.cpp"
extern void fn_82AB15D0(int level, const char *format, ...);
extern XdkIRInst *fn_82BA92B0(Assembler *assembler);
extern XdkIRInst *fn_82BC24F0(int opcode, XdkIRContext *ctx);
extern void fn_82BABEF0(Assembler *assembler, void *list, unsigned char flag);
extern void fn_82BA05E8(XdkIRInst *inst, int input, XdkIRInst *source);
extern void fn_82BC5580(XdkBasicBlock *block, XdkIRInst *inst);
extern int fn_82BC7368(PredicateStack *stack);

void fn_82BADEF0(XdkBasicBlock *block, Assembler *assembler)
{
    fn_82BC7368(assembler->predicates);
    if (!block->owningCFG->flag00) {
        PredicateStack *stack = assembler->predicates;
        unsigned int index = stack->count - 1;
        int *top = index < stack->count ? &stack->items[index] : 0;
        unsigned char emit = 1;

        if (*top == 0) {
            emit = 0;
            if (stack->count != 1) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "assembler.prd_stack->Size() == 1",
                            ASM_FILE, 0x27b);
            }
        }
        if (emit) {
            XdkIRInst *inst = fn_82BC24F0(0x58, block->ctx);
            XdkIRInst *load = fn_82BA92B0(assembler);

            if (load == 0) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "stk_reg_ld != 0", ASM_FILE, 0x282);
            }
            inst->operand[0] = load->operand[0];
            inst->type[0] = 0;
            inst->swizzle[0] = SWIZZLES->writeW;
            fn_82BA05E8(inst, 1, load);
            inst->swizzle[1] = lbl_820DF0D0;
            fn_82BC5580(block, inst);
        }
    }
    fn_82BABEF0(assembler, block->instList, block->flag7c);
}
