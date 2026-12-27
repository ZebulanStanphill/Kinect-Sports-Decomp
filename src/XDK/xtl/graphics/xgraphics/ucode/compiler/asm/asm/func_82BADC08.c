#include "xdk/ucode_ir.h"

#define ASM_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\asm\\asm.cpp"
#define ASSERT_FAIL(expr, line) fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr, ASM_FILE, line)

extern char lbl_82196F10[];
extern int fn_82AB15D0(int level, const char *fmt, ...);

typedef struct Predicates_82BADC08 {
    unsigned int capacity;
    unsigned int count;
    int *items;
} Predicates_82BADC08;

typedef struct Assembler_82BADC08 {
    XdkIRContext *ctx;
    char pad04[0x60];
    Predicates_82BADC08 *predicates;
    char pad68[0x20];
    int temp;
    XdkCFG *cfg;
} Assembler_82BADC08;

typedef struct Branch_82BADC08 {
    XdkBasicBlock block;
    XdkIRInst *comparison;
    unsigned char constant;
    char pad8d[0xb];
    XdkBasicBlock *continuation;
} Branch_82BADC08;

extern XdkIRInst *fn_82BC24F0(int, XdkIRContext *);
extern XdkIRInst *fn_82BA92B0(Assembler_82BADC08 *);
extern void fn_82BA05E8(XdkIRInst *, int, XdkIRInst *);
extern void fn_82BC5538(XdkBasicBlock *, XdkIRInst *);
extern void fn_82BBFD60(XdkIRInst *);
extern void fn_82BABEF0(Assembler_82BADC08 *, void *, unsigned char);

static __forceinline int Top(Predicates_82BADC08 *stack)
{
    unsigned int index = stack->count - 1;
    return *(index < stack->count ? &stack->items[index] : 0);
}

enum { NO_PREDICATE = 0, PREDICATE_ZERO_ONE = 3 };

typedef struct InstVtbl_82BADC08 {
    void *slot00;
    int (*operationInputs)(XdkIRInst *);
} InstVtbl_82BADC08;

extern int fn_82BB1DA0(XdkCFG *);
extern void fn_82BC34D8(XdkIRInst *, XdkCFG *, int, float, float, float, float);
extern void fn_82BAD830(XdkBasicBlock *, Assembler_82BADC08 *);
extern const float lbl_820540D0, lbl_820DFA04;

/* The shared selector table lays out write-W, Y, Z immediately before W. */
static const struct {
    XdkSwizzleConst dest, y, z;
} selDest = {
    {{1, 1, 1, 0}}, {{1, 1, 1, 1}}, {{2, 2, 2, 2}}
};
static const XdkSwizzleConst selW = {{3, 3, 3, 3}};

static __forceinline int Temp(Assembler_82BADC08 *assembler)
{
    if (assembler->temp < 0)
        assembler->temp = fn_82BB1DA0(assembler->cfg);
    return assembler->temp;
}

static __forceinline void SetStackValue(XdkIRInst *inst, XdkCFG *cfg, float value, int reg)
{
    XdkSwizzle mask;

    fn_82BC34D8(inst, cfg, 2, value, value, value, value);
    inst->operand[0] = reg;
    {
        int *type = &inst->type[0];
        *type = 0;
    }
    mask = selDest.dest.swizzle;
    inst->swizzle[0] = mask;
}

void fn_82BADC08(Branch_82BADC08 *branch, Assembler_82BADC08 *assembler, XdkCFG *cfg)
{
    if (!branch->block.owningCFG->flag00) {
        int predicate = Top(assembler->predicates);
        int reg;
        XdkIRInst *load;
        XdkSwizzle mask;
        XdkIRInst *input, *inst;

        if (predicate != PREDICATE_ZERO_ONE)
            ASSERT_FAIL("cur_prd == PREDICATE_ZERO_ONE", 0x217);
        if (((InstVtbl_82BADC08 *)branch->comparison->vt)->operationInputs(branch->comparison) != 1)
            ASSERT_FAIL("cmp_inst->OperationInputs() == 1", 0x21a);

        if ((int)branch->comparison->info.word00 == 1) {
            input = branch->comparison->inputs[1];
        } else {
            /* The original leaves input unset on the assertion path. */
            switch ((int)branch->comparison->info.word00) {
            case 0:
                input = fn_82BC24F0(0x5b, branch->block.ctx);
                break;
            case 2:
                input = fn_82BC24F0(0x5c, branch->block.ctx);
                break;
            case 3:
                input = fn_82BC24F0(0x5d, branch->block.ctx);
                break;
            default:
                ASSERT_FAIL(lbl_82196F10, 0x22c);
                break;
            }
            input->swizzle[1] = branch->comparison->swizzle[1];
            input->negate[branch->comparison->negate[1]] = 1;
            fn_82BA05E8(input, 1, branch->comparison->inputs[1]);
            input->operand[0] = Temp(assembler);
            input->type[0] = 0;
            input->pad34 = predicate;
            input->flags &= ~4;
            fn_82BC5538(&branch->block, input);
        }

        load = fn_82BA92B0(assembler);
        reg = load->operand[0];
        inst = fn_82BC24F0(0x13, branch->block.ctx);
        fn_82BA05E8(inst, 1, input);
        if (cfg->flag00)
            SetStackValue(inst, branch->block.owningCFG, lbl_820540D0, reg);
        else
            SetStackValue(inst, branch->block.owningCFG, lbl_820DFA04, reg);
        {
            unsigned int *flags = &inst->flags;
            unsigned int updated = *flags | 4;
            inst->pad34 = predicate;
            *flags = updated;
        }
        fn_82BC5538(&branch->block, inst);

        inst = fn_82BC24F0(0x5a, branch->block.ctx);
        reg = Temp(assembler);
        mask = selDest.dest.swizzle;
        inst->type[0] = 0;
        inst->operand[0] = reg;
        inst->swizzle[0] = mask;
        fn_82BA05E8(inst, 1, input);
        inst->swizzle[1] = selW.swizzle;
        {
            unsigned int *pred = &inst->pad34;
            *pred = predicate;
        }
        inst->flags &= ~4;
        fn_82BC5538(&branch->block, inst);
        fn_82BBFD60(branch->comparison);
    }
    fn_82BABEF0(assembler, branch->block.instList, branch->block.flag7c);
    fn_82BAD830(branch->continuation, assembler);
}
