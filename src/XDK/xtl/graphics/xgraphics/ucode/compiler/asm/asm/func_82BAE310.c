#include "xdk/ucode_ir.h"

static const struct {
    XdkSwizzleConst masked, writeW, y, z;
} masks = {{{1, 1, 1, 1}}, {{1, 1, 1, 0}}, {{1, 1, 1, 1}}, {{2, 2, 2, 2}}};
static const XdkSwizzleConst lbl_820DF0D0 = {{3, 3, 3, 3}};

typedef struct Assembler Assembler;

typedef struct LoopBlock {
    XdkBasicBlock block;
    int address;
    unsigned char flag8c;
    unsigned char flag8d;
} LoopBlock;

typedef struct LoopEnd {
    XdkBasicBlock block;
    LoopBlock *loop;
} LoopEnd;

extern const float lbl_820540D0;
extern XdkIRInst *fn_82BA92B0(Assembler *assembler);
extern XdkIRInst *fn_82BC24F0(int opcode, XdkIRContext *ctx);
extern void fn_82BABEF0(Assembler *assembler, void *list, unsigned char flag);
extern void fn_82BC34D8(XdkIRInst *inst, XdkCFG *cfg, int input, float x, float y, float z, float w);
extern void fn_82BC5538(XdkBasicBlock *block, XdkIRInst *inst);
extern void fn_82BA05E8(XdkIRInst *inst, int input, XdkIRInst *source);
extern void fn_82BAC8F8(Assembler *assembler, int address);

void fn_82BAE310(LoopEnd *end, Assembler *assembler)
{
    XdkBasicBlock *block = &end->block;

    if (!block->owningCFG->flag00 && end->loop->flag8d) {
        XdkIRInst *load = fn_82BA92B0(assembler);
        int reg = load->operand[0];

        if (end->loop->flag8c) {
            XdkIRInst *inst;
            XdkIRInst *temp = fn_82BC24F0(0x28, block->ctx);
            fn_82BA05E8(temp, 1, load);
            fn_82BC34D8(temp, block->owningCFG, 2, lbl_820540D0, lbl_820540D0, lbl_820540D0, lbl_820540D0);
            temp->operand[0] = reg;
            temp->type[0] = 0;
            temp->swizzle[0] = masks.writeW.swizzle;
            temp->flags &= ~4u;
            fn_82BC5538(block, temp);

            inst = fn_82BC24F0(0x5a, block->ctx);
            {
                int *operand = &inst->operand[0];
                *operand = reg;
            }
            inst->type[0] = 0;
            inst->swizzle[0] = masks.writeW.swizzle;
            fn_82BA05E8(inst, 1, temp);
            inst->swizzle[1] = lbl_820DF0D0.swizzle;
            inst->flags &= ~4u;
            fn_82BC5538(block, inst);
        } else {
            XdkIRInst *inst = fn_82BC24F0(0x53, block->ctx);
            inst->operand[0] = reg;
            inst->type[0] = 0;
            inst->swizzle[0] = masks.writeW.swizzle;
            fn_82BC34D8(inst, block->owningCFG, 1, 0.0f, 0.0f, 0.0f, 0.0f);
            inst->flags &= ~4u;
            fn_82BC5538(block, inst);
        }
    }
    fn_82BABEF0(assembler, block->instList, block->flag7c);
    fn_82BAC8F8(assembler, end->loop->address);
}
