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
    char pad60[0x844 - 0x60];
    unsigned char hasInterpArray;
    char pad845[3];
    int interpArrayType;
} ExpansionCFG;

typedef struct ILOperand {
    unsigned int flags : 8;
    unsigned int indexed : 1;
    unsigned int extended : 1;
    unsigned int type : 6;
    signed int number : 16;
    unsigned int modifiers : 19;
    unsigned int shift : 4;
    unsigned int saturate : 1;
    unsigned int w : 2;
    unsigned int z : 2;
    unsigned int y : 2;
    unsigned int x : 2;
} ILOperand;

typedef struct Loop {
    char pad00[0x88];
    int counterReg;
} Loop;

static __forceinline Loop *Top(XdkPtrList *stack)
{
    unsigned int index = stack->count - 1;
    return *(index < stack->count ? &stack->items[index] : 0);
}

extern void fn_82AB15D0(int level, const char *fmt, ...);

#define EXPANSION_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\" \
    "ucode\\compiler\\ir\\expansion.cpp"
#define ASSERT_TEXT(test, text, line) \
    if (!(test)) \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", text, EXPANSION_FILE, line)
#define EXPANSION_ASSERT(test, line) ASSERT_TEXT(test, #test, line)

extern const float lbl_820E4EF0[6];
extern unsigned char fn_82BA0310(ExpansionCFG *cfg);
extern void fn_82BA0690(ExpansionCFG *cfg, XdkIRInst *inst);
extern void fn_82BBFE50(XdkPtrList *list, XdkIRInst *inst);
extern XdkIRInst *fn_82BC24F0(int opcode, XdkIRContext *ctx);
extern void fn_82BC34D8(XdkIRInst *inst, ExpansionCFG *cfg, int slot, float x, float y, float z, float w);
extern int fn_82BD34B0(ILOperand *operand, int channel);
extern unsigned char fn_82BD35C8(ILOperand *operand);

enum {
    IL_SHIFT_D8 = 6,
    IL_REGTYPE_INTERP = 15,
    IL_REGTYPE_TEXCOORD = 17,
    IL_REGTYPE_VOUTPUT = 11,
    IL_REGTYPE_INTERP_ARRAY = 0x20,
    IL_REGTYPE_TEMP = 4
};

static __forceinline int RedirectToTemp(ExpansionCFG *cfg, ILOperand *dst)
{
    XdkIRContext *ctx = cfg->ctx;
    int temp = --ctx->nextTemp;
    dst->number = temp;
    dst->type = IL_REGTYPE_TEMP;
    return temp;
}

static __forceinline int ChannelMask(ILOperand *dst, int selector)
{
    int i;
    int mask = 0;
    for (i = 0; i < 4; ++i) {
        mask |= (fn_82BD34B0(dst, i) == selector) << i;
    }
    return mask;
}

static __forceinline XdkIRInst *WriteConstant(ExpansionCFG *cfg, XdkPtrList *list, int reg,
                                              int mask, float value)
{
    int i;
    XdkIRInst *inst = fn_82BC24F0(0x31, cfg->ctx);
    inst->operand[0] = reg;
    inst->type[0] = 0;
    fn_82BC34D8(inst, cfg, 1, value, value, value, value);
    for (i = 0; i < 4; ++i) {
        if ((mask >> i) & 1) {
            inst->vt->setDestSwizzle(inst, 0, i, 0);
        } else {
            inst->vt->setDestSwizzle(inst, 0, i, 1);
        }
    }
    fn_82BBFE50(list, inst);
    return inst;
}

static __forceinline int IL2IR_RegType(ExpansionCFG *cfg, int type)
{
    return cfg->regTypes[type].irType;
}

static __forceinline void ExpandDest(ExpansionCFG *cfg, XdkPtrList *list, ILOperand *dst,
                                     XdkPtrList *loopStack, int dst_reg_num)
{
    XdkIRInst *pTemp = 0;
    int temp_reg_num = 0;
    int dst_reg_type = dst->type;
    int shift_scale = dst->extended ? (int)dst->shift : 0;
    int mask;
    int i;

    if (shift_scale > 0) {
        float scale;
        EXPANSION_ASSERT(shift_scale <= IL_SHIFT_D8, 0x367);
        temp_reg_num = RedirectToTemp(cfg, dst);
        pTemp = fn_82BC24F0(0x13, cfg->ctx);
        pTemp->operand[1] = pTemp->operand[0] = temp_reg_num;
        pTemp->type[1] = pTemp->type[0] = 0;
        scale = lbl_820E4EF0[shift_scale - 1];
        fn_82BC34D8(pTemp, cfg, 2, scale, scale, scale, scale);
        fn_82BBFE50(list, pTemp);
    }

    mask = ChannelMask(dst, 2);
    if (mask) {
        if (!pTemp) {
            EXPANSION_ASSERT(temp_reg_num == 0, 0x37f);
            temp_reg_num = RedirectToTemp(cfg, dst);
        }
        pTemp = WriteConstant(cfg, list, temp_reg_num, mask, 0.0f);
    }
    mask = ChannelMask(dst, 3);
    if (mask) {
        if (!pTemp) {
            EXPANSION_ASSERT(temp_reg_num == 0, 0x39a);
            temp_reg_num = RedirectToTemp(cfg, dst);
        }
        pTemp = WriteConstant(cfg, list, temp_reg_num, mask, 1.0f);
    }
    if (fn_82BD35C8(dst)) {
        EXPANSION_ASSERT(pTemp != 0 && temp_reg_num != 0, 0x3b0);
        pTemp = fn_82BC24F0(0x31, cfg->ctx);
        pTemp->operand[0] = temp_reg_num;
        pTemp->type[0] = 0;
        pTemp->operand[1] = temp_reg_num;
        pTemp->type[1] = 0;
        fn_82BBFE50(list, pTemp);
    }
    if (pTemp) {
        int type;
        if ((unsigned char)dst->indexed) {
            ASSERT_TEXT(fn_82BA0310(cfg), "IsVertexShader()", 0x3bc);
            EXPANSION_ASSERT(dst_reg_type == IL_REGTYPE_INTERP || dst_reg_type == IL_REGTYPE_TEXCOORD ||
                                 dst_reg_type == IL_REGTYPE_VOUTPUT,
                             0x3bf);
            if (!cfg->hasInterpArray) {
                cfg->hasInterpArray = 1;
                cfg->interpArrayType = IL2IR_RegType(cfg, dst_reg_type);
            } else {
                ASSERT_TEXT(cfg->interpArrayType == IL2IR_RegType(cfg, dst_reg_type),
                            "interp_array_type == IL2IR_RegType(dst_reg_type)", 0x3c4);
            }
            pTemp->interp[0] = dst_reg_num;
            pTemp->flags |= 0x10;
            dst_reg_type = IL_REGTYPE_INTERP_ARRAY;
            fn_82BA0690(cfg, pTemp);
            ASSERT_TEXT(loopStack->count != 0, "!loopStack->Empty()", 0x3cb);
            dst_reg_num = Top(loopStack)->counterReg;
            dst->indexed = 0;
        }
        type = IL2IR_RegType(cfg, dst_reg_type);
        pTemp->operand[0] = dst_reg_num;
        pTemp->type[0] = type;
        if (dst->extended ? (int)dst->saturate : 0) {
            pTemp->saturate = 1;
        }
        if (dst->extended) {
            dst->saturate = 0;
        }
        for (i = 0; i < 4; ++i) {
            if (fn_82BD34B0(dst, i) == 0) {
                pTemp->vt->setDestSwizzle(pTemp, 0, i, 1);
            } else {
                pTemp->vt->setDestSwizzle(pTemp, 0, i, 0);
            }
        }
        if (dst->extended) {
            dst->x = dst->y = dst->z = dst->w = 1;
        }
    }
}

void fn_82BC86D8(ExpansionCFG *cfg, XdkPtrList *list, ILOperand *dst, XdkPtrList *loopStack)
{
    /* RedirectToTemp rewrites the operand. Keep the original destination for the final write. */
    int dst_reg_num = dst->number;

    ExpandDest(cfg, list, dst, loopStack, dst_reg_num);
}
