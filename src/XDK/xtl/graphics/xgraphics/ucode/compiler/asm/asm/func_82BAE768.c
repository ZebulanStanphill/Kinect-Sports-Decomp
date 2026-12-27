#include "xdk/ucode_ir.h"

typedef struct Assembler Assembler;

static const XdkSwizzleConst lbl_820DF0C4 = {{1, 1, 1, 0}};
extern XdkIRInst *fn_82BA92B0(Assembler *assembler);
extern XdkIRInst *fn_82BC24F0(int opcode, XdkIRContext *ctx);
extern void fn_82BABEF0(Assembler *assembler, void *list, unsigned char flag);
extern void fn_82BC34D8(XdkIRInst *inst, XdkCFG *cfg, int input, float x, float y, float z, float w);
extern void fn_82BC5538(XdkBasicBlock *block, XdkIRInst *inst);

void fn_82BAE768(XdkBasicBlock *block, Assembler *assembler)
{
    if (!block->owningCFG->flag00) {
        XdkIRInst *load = fn_82BA92B0(assembler);
        XdkIRInst *inst = fn_82BC24F0(0x5a, block->ctx);
        int reg = load->operand[0];

        inst->type[0] = 0;
        inst->operand[0] = reg;
        inst->swizzle[0] = lbl_820DF0C4.swizzle;
        {
            unsigned int *predicate = &inst->pad34;
            *predicate = 3;
        }
        fn_82BC34D8(inst, block->owningCFG, 1, 10000.0f, 10000.0f, 10000.0f, 10000.0f);
        fn_82BC5538(block, inst);
    }
    fn_82BABEF0(assembler, block->instList, block->flag7c);
}
