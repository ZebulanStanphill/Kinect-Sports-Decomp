#include "xdk/ucode_ir.h"

typedef struct PredicateStack {
    unsigned int capacity;
    unsigned int count;
    int *items;
} PredicateStack;

typedef struct Assembler {
    XdkIRContext *ctx;
    char pad04[0x34];
    int address;
    char pad3c[0x28];
    PredicateStack *predicates;
    XdkPtrList *loops;
    char pad6c[0x20];
    XdkCFG *cfg;
} Assembler;

typedef struct LoopBlock {
    XdkBasicBlock block;
    int address;
    unsigned char flag8c;
    unsigned char flag8d;
} LoopBlock;

/* The constant destination masks share storage with the assembler swizzle table. */
static const struct {
    XdkSwizzleConst masked, writeW, y, z, w;
} destMasks = {
    {{1, 1, 1, 1}}, {{1, 1, 1, 0}}, {{1, 1, 1, 1}}, {{2, 2, 2, 2}}, {{3, 3, 3, 3}}
};

extern const struct {
    XdkSwizzle masked, writeW, y, z, w;
} lbl_820DF0C0;

extern const char lbl_82196F10[];
#define ASM_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\asm\\asm.cpp"
extern void fn_82AB15D0(int level, const char *format, ...);
extern XdkIRInst *fn_82BA92B0(Assembler *assembler);
extern XdkIRInst *fn_82BC24F0(int opcode, XdkIRContext *ctx);
extern void fn_82BABEF0(Assembler *assembler, void *list, unsigned char flag);
extern void fn_82BC34D8(XdkIRInst *inst, XdkCFG *cfg, int input, float x, float y, float z, float w);
extern void fn_82BC5538(XdkBasicBlock *block, XdkIRInst *inst);
extern void fn_82BA05E8(XdkIRInst *inst, int input, XdkIRInst *source);
extern XdkIRInst *fn_82BC43D8(int opcode, XdkIRContext *ctx);
extern int fn_82BB1DA0(XdkCFG *cfg);
extern void *fn_82BC0088(void *stack, unsigned int index);
extern void fn_82BAC818(Assembler *assembler, int address);

static __forceinline int *Top(PredicateStack *stack)
{
    unsigned int index = stack->count - 1;
    return index < stack->count ? &stack->items[index] : 0;
}

void fn_82BAE0D8(LoopBlock *loop, Assembler *assembler)
{
    XdkBasicBlock *block = &loop->block;
    if (loop->flag8c || loop->flag8d) {
        XdkIRInst *load = fn_82BA92B0(assembler);
        int baseReg = load->operand[0];

        if (*Top(assembler->predicates) == 0) {
            if (assembler->predicates->count != 1) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "assembler.prd_stack->Size() == 1",
                            ASM_FILE, 0x2a8);
            }
            if (!block->owningCFG->flag00) {
                XdkIRInst *inst = fn_82BC24F0(0x53, block->ctx);
                inst->operand[0] = baseReg;
                inst->type[0] = 0;
                inst->swizzle[0] = destMasks.writeW.swizzle;
                fn_82BC34D8(inst, block->owningCFG, 1, 0.0f, 0.0f, 0.0f, 0.0f);
                inst->flags &= ~4u;
                fn_82BC5538(block, inst);
            }
        } else if (!block->owningCFG->flag00) {
            int depth = assembler->loops->count;
            int reg, lane;
            XdkIRInst *inst;

            if (depth < 3) {
                reg = baseReg;
                lane = depth;
            } else if (depth < 7) {
                reg = fn_82BB1DA0(block->owningCFG);
                lane = depth - 3;
            } else {
                /* The original leaves reg and lane unspecified if the assertion returns. */
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, ASM_FILE, 0x2bf);
            }
            inst = fn_82BC43D8(0x66, block->ctx);
            inst->operand[0] = reg;
            inst->type[0] = 0;
            inst->swizzle[0] = lbl_820DF0C0.masked;
            inst->vt->setDestSwizzle(inst, 0, lane, 0);
            fn_82BA05E8(inst, 1, load);
            inst->swizzle[1] = lbl_820DF0C0.w;
            inst->flags &= ~4u;
            fn_82BC5538(block, inst);
            *(XdkIRInst **)fn_82BC0088(assembler->loops, assembler->loops->count) = inst;
        }
        *(int *)fn_82BC0088(assembler->predicates, assembler->predicates->count) = 3;
    }
    fn_82BABEF0(assembler, block->instList, block->flag7c);
    fn_82BAC818(assembler, loop->address);
}
