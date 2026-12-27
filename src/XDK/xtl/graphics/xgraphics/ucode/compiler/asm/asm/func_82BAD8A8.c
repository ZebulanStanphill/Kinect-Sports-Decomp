#include "xdk/ucode_ir.h"

#define ASM_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\asm\\asm.cpp"
#define ASSERT_FAIL(expr, line) fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr, ASM_FILE, line)

extern char lbl_82196F10[];
extern int fn_82AB15D0(int level, const char *fmt, ...);

typedef struct Predicates_82BAD8A8 {
    unsigned int capacity;
    unsigned int count;
    int *items;
} Predicates_82BAD8A8;

typedef struct Assembler_82BAD8A8 {
    XdkIRContext *ctx;
    char pad04[0x60];
    Predicates_82BAD8A8 *predicates;
    char pad68[0x20];
    int temp;
    XdkCFG *cfg;
} Assembler_82BAD8A8;

typedef struct Branch_82BAD8A8 {
    XdkBasicBlock block;
    XdkIRInst *comparison;
    unsigned char constant;
    char pad8d[0xb];
    XdkBasicBlock *continuation;
} Branch_82BAD8A8;

extern XdkIRInst *fn_82BC24F0(int, XdkIRContext *);
extern XdkIRInst *fn_82BA92B0(Assembler_82BAD8A8 *);
extern void fn_82BA05E8(XdkIRInst *, int, XdkIRInst *);
extern void fn_82BC5538(XdkBasicBlock *, XdkIRInst *);
extern void fn_82BBFD60(XdkIRInst *);
extern void fn_82BABEF0(Assembler_82BAD8A8 *, void *, unsigned char);

static __forceinline int Top(Predicates_82BAD8A8 *stack)
{
    unsigned int index = stack->count - 1;
    return *(index < stack->count ? &stack->items[index] : 0);
}

enum { NO_PREDICATE = 0, PREDICATE_ZERO_ONE = 3 };

typedef struct InstVtbl_82BAD8A8 {
    void *slot00;
    int (*operationInputs)(XdkIRInst *);
    void *slots08[18];
    int (*getSwizzle)(XdkIRInst *, int, int);
    void *slot54;
    void (*setSwizzle)(XdkIRInst *, int, int, int);
} InstVtbl_82BAD8A8;

#define VTABLE(inst) ((InstVtbl_82BAD8A8 *)(inst)->vt)
extern int *fn_82BC0088(Predicates_82BAD8A8 *, unsigned int);

/* The constant destination masks share storage with the assembler swizzle table. */
static const struct {
    XdkSwizzleConst disabled, dest, y, z, w;
} destMasks = {
    {{1, 1, 1, 1}}, {{1, 1, 1, 0}}, {{1, 1, 1, 1}}, {{2, 2, 2, 2}}, {{3, 3, 3, 3}}
};

/* Consecutive masks and selectors, with the W selector at +0x10. */
extern const struct {
    XdkSwizzle disabled, dest, y, z, w;
} lbl_820DF0C0;

void fn_82BAD8A8(Branch_82BAD8A8 *branch, Assembler_82BAD8A8 *assembler)
{
    if (!branch->block.owningCFG->flag00) {
        int predicate, opcode, source, i;
        unsigned char push;
        XdkIRInst *inst, *load;

        if (VTABLE(branch->comparison)->operationInputs(branch->comparison) != 1)
            ASSERT_FAIL("cmp_inst->OperationInputs() == 1", 0x1ab);

        push = 1;
        predicate = Top(assembler->predicates);
        if (predicate != PREDICATE_ZERO_ONE && predicate != NO_PREDICATE)
            ASSERT_FAIL("cur_prd == PREDICATE_ZERO_ONE || cur_prd == NO_PREDICATE", 0x1b0);
        if (predicate == NO_PREDICATE) {
            push = 0;
            if (assembler->predicates->count != 1)
                ASSERT_FAIL("assembler.prd_stack->Size() == 1", 0x1b3);
        }

        /* The original leaves the opcode unset on the assertion path. */
        switch (branch->comparison->info.word00) {
        case 0:
            opcode = push ? 0x2c : 0x53;
            break;
        case 1:
            opcode = push ? 0x2d : 0x54;
            break;
        case 2:
            opcode = push ? 0x2e : 0x55;
            break;
        case 3:
            opcode = push ? 0x2f : 0x56;
            break;
        default:
            ASSERT_FAIL(lbl_82196F10, 0x1c9);
            break;
        }
        inst = fn_82BC24F0(opcode, branch->block.ctx);
        if (push) {
            load = fn_82BA92B0(assembler);
            if (!load)
                ASSERT_FAIL("stk_reg_ld != 0", 0x1cf);
            inst->operand[0] = load->operand[0];
            inst->type[0] = 0;
            inst->swizzle[0] = lbl_820DF0C0.dest;
            fn_82BA05E8(inst, 1, load);
            inst->swizzle[1] = lbl_820DF0C0.w;
            fn_82BA05E8(inst, 2, branch->comparison->inputs[1]);
        } else {
            if (branch->constant) {
                inst->operand[0] = 0;
                inst->type[0] = 0;
                inst->swizzle[0] = destMasks.disabled.swizzle;
            } else {
                load = fn_82BA92B0(assembler);
                if (!load)
                    ASSERT_FAIL("stk_reg_ld != 0", 0x1dd);
                inst->operand[0] = load->operand[0];
                inst->type[0] = 0;
                inst->swizzle[0] = lbl_820DF0C0.dest;
            }
            fn_82BA05E8(inst, 1, branch->comparison->inputs[1]);
        }
        source = push ? 2 : 1;
        for (i = 0; i < 4; ++i) {
            VTABLE(inst)->setSwizzle(inst, source, i,
                VTABLE(branch->comparison)->getSwizzle(branch->comparison, 1, 3));
        }
        if (branch->comparison->negate[1])
            inst->negate[source] = 1;
        fn_82BC5538(&branch->block, inst);
        fn_82BBFD60(branch->comparison);
    }
    fn_82BABEF0(assembler, branch->block.instList, branch->block.flag7c);
    *fn_82BC0088(assembler->predicates, assembler->predicates->count) = PREDICATE_ZERO_ONE;
}
