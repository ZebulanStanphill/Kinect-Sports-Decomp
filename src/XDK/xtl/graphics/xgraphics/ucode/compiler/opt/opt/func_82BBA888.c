#include "xdk/ucode_ir.h"

extern XdkIRInstVtbl lbl_820E08A0;
extern XdkSwizzle fn_82BBA368(XdkIRInst *, int, XdkCFG *);
unsigned long _byteswap_ulong(unsigned long);

/* Copy backwards because the add's operands are also the destination. */
#define MERGE_FIELD(type, field)                           \
    do {                                                   \
        type *dst = inst->field;                           \
        dst[4] = inst->field[3];                           \
        dst[3] = inst->field[other];                       \
        dst[2] = product->field[2];                        \
        dst[1] = product->field[1];                        \
    } while (0)

/* Fold a multiply into the add, retaining any partial-write input. */
void fn_82BBA888(XdkIRInst *inst, XdkCFG *cfg)
{
    int mul, other;
    XdkIRInst *product;
    int uses;
    XdkSwizzle needed, written, dest;

    if (inst->opcode != 0x12)
        return;
    mul = 0;
    other = 0;
    if (inst->inputs[1]->opcode == 0x13) {
        mul = 1;
        other = 2;
    }
    if (inst->inputs[2]->opcode == 0x13) {
        mul = 2;
        other = 1;
    }
    if (!mul)
        return;
    product = inst->inputs[mul];
    if (product->swizzle[0].word != 0)
        return;
    uses = product->cfgStamp - cfg->instStamp;
    if ((uses >= 0 ? uses : 0) > 1)
        return;

    needed = fn_82BBA368(inst, mul, cfg);
    written.word = 0;
    dest = product->swizzle[0];
    written.channel[0] = dest.channel[0] != 1;
    written.channel[1] = dest.channel[1] != 1;
    written.channel[2] = dest.channel[2] != 1;
    written.channel[3] = dest.channel[3] != 1;
    if (_byteswap_ulong(needed.word) > _byteswap_ulong(written.word))
        return;
    if ((written.word & needed.word) != written.word)
        return;
    if (inst->modifier[mul] || inst->negate[mul] || product->saturate)
        return;

    inst->opcode = 0x14;
    inst->vt = &lbl_820E08A0;
    MERGE_FIELD(XdkIRInst *, inputs);
    MERGE_FIELD(XdkSwizzle, swizzle);
    MERGE_FIELD(unsigned char, modifier);
    MERGE_FIELD(unsigned char, negate);
    MERGE_FIELD(int, interp);
    if (inst->inputs[4])
        inst->srcCount = 4;
    else
        inst->srcCount = 3;
}
