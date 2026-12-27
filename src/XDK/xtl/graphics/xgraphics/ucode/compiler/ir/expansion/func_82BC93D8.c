#include "xdk/ucode_ir.h"

typedef struct RegType {
    int word00;
    int irType;
} RegType;

typedef struct ExpansionCFG {
    char pad00[0xc];
    XdkIRContext *ctx;
    void *state;
    char pad14[0x48];
    RegType *regTypes;
} ExpansionCFG;

typedef struct RegisterToken {
    unsigned short header;
    unsigned short number;
} RegisterToken;

typedef struct RegisterFields {
    unsigned int flags : 8;
    unsigned int indexed : 1;
    unsigned int extended : 1;
    unsigned int type : 6;
    signed int number : 16;
} RegisterFields;

typedef union ILRegister {
    RegisterToken raw;
    RegisterFields fields;
} ILRegister;

typedef struct ILOperand {
    ILRegister reg;
    unsigned int modifier;
} ILOperand;

extern void fn_82AB15D0(int level, const char *fmt, ...);

#define EXPANSION_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\" \
    "ucode\\compiler\\ir\\expansion.cpp"
#define ASSERT_TEXT(test, text, line) \
    if (!(test)) \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", text, EXPANSION_FILE, line)

typedef struct ExpansionRule {
    unsigned int operand : 3;
    unsigned int pad00 : 29;
    unsigned char fromDest : 1;
    unsigned char allowInput : 1;
    unsigned char pad04 : 6;
    char pad05[3];
    unsigned int row : 3;
    unsigned int pad08 : 29;
    unsigned int word0c;
} ExpansionRule;

extern const ExpansionRule lbl_820E4F58[];
extern void fn_82BC90F0(ExpansionCFG *cfg, XdkPtrList *stack, XdkSwizzle swizzle, ILOperand *src, int slot,
                        XdkIRInst *inst, unsigned char replicate);
extern XdkIRInst *fn_82BC24F0(int opcode, XdkIRContext *ctx);
extern void fn_82BC6E18(ExpansionCFG *cfg, XdkSwizzle *swizzle, ILOperand *src, int slot, XdkIRInst *inst);
extern void fn_82BA0C40(ExpansionCFG *cfg, XdkIRInst *inst);
extern void fn_82BC5538(void *list, XdkIRInst *inst);
extern unsigned char fn_82BC2580(XdkIRInst *inst);

void fn_82BC93D8(ExpansionCFG *cfg, int ruleIndex, int slot, ILOperand *dest[], ILOperand *source[],
                 XdkIRInst *inst, int base, XdkSwizzle destSwizzle, XdkSwizzle *srcSwizzle, XdkPtrList *stack,
                 unsigned char replicate, int *interp, void *list)
{
    ExpansionRule rule = lbl_820E4F58[ruleIndex];
    ILOperand local;
    ILOperand *operand;
    ILOperand *src;
    int offset;
    unsigned char indexed;
    int type;
    int number;
    int irType;

    if (slot == 0 && rule.fromDest) {
        ILOperand *dst = dest[rule.row * 6 + rule.operand];
        int dstType = cfg->regTypes[dst->reg.fields.type].irType;
        inst->operand[0] = dst->reg.fields.number;
        inst->type[0] = dstType;
        fn_82BC90F0(cfg, stack, destSwizzle, dst, 0, inst, replicate);
        return;
    }
    src = 0;
    if (rule.fromDest) {
        ILOperand *dst = dest[rule.row * 6 + rule.operand];
        /* Destination reuse copies only the register number, kind and indexing flag. */
        local.reg.fields.number = dst->reg.raw.number;
        local.reg.fields.type = dst->reg.fields.type;
        local.reg.fields.indexed = dst->reg.fields.indexed;
        operand = &local;
    } else {
        operand = source[rule.row * 6 + rule.operand];
        src = operand;
    }
    offset = 0;
    indexed = 0;
    type = operand->reg.fields.type;
    number = operand->reg.fields.number;
    if ((unsigned char)operand->reg.fields.indexed) {
        offset = interp[base + rule.operand] + rule.row;
        indexed = 1;
    }
    if (!rule.allowInput && type == 1) {
        XdkIRContext *ctx = cfg->ctx;
        int temp = --ctx->nextTemp;
        XdkIRInst *pInst = fn_82BC24F0(0x31, cfg->ctx);
        pInst->operand[0] = temp;
        pInst->type[0] = 0;
        irType = cfg->regTypes[type].irType;
        pInst->operand[1] = number;
        pInst->type[1] = irType;
        if (indexed) {
            pInst->interp[1] = offset;
            operand->reg.fields.indexed = 0;
        }
        fn_82BC6E18(cfg, srcSwizzle, operand, slot, pInst);
        fn_82BA0C40(cfg, pInst);
        fn_82BC5538(list, pInst);
        ASSERT_TEXT(fn_82BC2580(pInst), "pInst->Validate()", 0x4ed);
        operand->reg.fields.extended = 0;
        operand->reg.fields.indexed = 0;
        operand->reg.fields.number = temp;
        operand->reg.fields.type = 4;
        type = 4;
        number = temp;
    } else {
        fn_82BC6E18(cfg, srcSwizzle, src, slot, inst);
    }
    inst->interp[slot] = offset;
    irType = cfg->regTypes[type].irType;
    inst->operand[slot] = number;
    inst->type[slot] = irType;
}
