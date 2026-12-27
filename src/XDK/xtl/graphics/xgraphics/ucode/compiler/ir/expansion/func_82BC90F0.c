#include "xdk/ucode_ir.h"

typedef struct Loop {
    char pad00[0x88];
    int counterReg;
} Loop;

static __forceinline Loop *Top(XdkPtrList *stack)
{
    unsigned int index = stack->count - 1;
    return *(index < stack->count ? &stack->items[index] : 0);
}

typedef struct ILOperand {
    unsigned int flags : 8;
    unsigned int indexed : 1;
    unsigned int extended : 1;
    unsigned int type : 6;
    signed int number : 16;
    unsigned int modifier;
} ILOperand;

typedef struct ExpansionCFG {
    char pad00[0x844];
    unsigned char hasInterpArray;
    char pad845[3];
    int interpArrayType;
} ExpansionCFG;

enum {
    REGTYPE_PSEUDO_INTERP = 0x13,
    REGTYPE_PSEUDO_TEXCOORD = 0x14,
    REGTYPE_PSIN_VSOUT = 0x21,
    REGTYPE_INTERP_ARRAY = 0x2a
};

extern const int lbl_820E7368[];

extern void fn_82AB15D0(int level, const char *fmt, ...);

#define EXPANSION_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\" \
    "ucode\\compiler\\ir\\expansion.cpp"
#define ASSERT_TEXT(test, text, line) \
    if (!(test)) \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", text, EXPANSION_FILE, line)
#define EXPANSION_ASSERT(test, line) ASSERT_TEXT(test, #test, line)

extern unsigned char fn_82BA0310(ExpansionCFG *compiler);
extern void fn_82BA0690(ExpansionCFG *compiler, XdkIRInst *iri);
extern int fn_82BD34B0(ILOperand *operand, int component);
extern int fn_82BB2C20(XdkSwizzle *swizzle, int component);

static __forceinline int IsSaturated(ILOperand *operand)
{
    if (operand->extended) {
        return (operand->modifier >> 8) & 1;
    }
    return 0;
}

void fn_82BC90F0(ExpansionCFG *compiler, XdkPtrList *loopStack, XdkSwizzle swizzle, ILOperand *pSrc,
                 int operand_number, XdkIRInst *pIRI, unsigned char replicate)
{
    char table[4];
    int i;

    EXPANSION_ASSERT(operand_number == 0 && pIRI != 0, 0x1103);
    table[0] = 0;
    table[1] = 0;
    table[2] = 0;
    table[3] = 0;
    if (pSrc != 0) {
        if ((unsigned char)pSrc->indexed) {
            int dst_reg_type;
            Loop *loop;

            ASSERT_TEXT(fn_82BA0310(compiler), "IsVertexShader()", 0x110e);
            dst_reg_type = pIRI->type[0];
            EXPANSION_ASSERT(dst_reg_type == REGTYPE_PSEUDO_INTERP ||
                                 dst_reg_type == REGTYPE_PSEUDO_TEXCOORD ||
                                 dst_reg_type == REGTYPE_PSIN_VSOUT,
                             0x1112);
            if (!compiler->hasInterpArray) {
                compiler->interpArrayType = dst_reg_type;
                compiler->hasInterpArray = 1;
            } else {
                ASSERT_TEXT(compiler->interpArrayType == dst_reg_type, "interp_array_type == dst_reg_type",
                            0x1117);
            }
            pIRI->interp[0] = pIRI->operand[0];
            ASSERT_TEXT(loopStack->count != 0, "!loopStack->Empty()", 0x111c);
            loop = Top(loopStack);
            pIRI->operand[0] = loop->counterReg;
            pIRI->type[0] = REGTYPE_INTERP_ARRAY;
            pIRI->flags |= 0x10;
            fn_82BA0690(compiler, pIRI);
        }
        if (IsSaturated(pSrc)) {
            pIRI->saturate = 1;
        }
        table[0] = (char)lbl_820E7368[fn_82BD34B0(pSrc, 0)];
        table[1] = (char)lbl_820E7368[fn_82BD34B0(pSrc, 1)];
        table[2] = (char)lbl_820E7368[fn_82BD34B0(pSrc, 2)];
        table[3] = (char)lbl_820E7368[fn_82BD34B0(pSrc, 3)];
    }
    if (replicate) {
        for (i = 0; i < 4; i++) {
            int value = fn_82BB2C20(&swizzle, i);

            pIRI->vt->setDestSwizzle(pIRI, 0, i, table[i] == 1 ? 1 : value);
        }
    } else {
        for (i = 0; i < 4; i++) {
            int value = fn_82BB2C20(&swizzle, i);

            if (value == 0) {
                value = table[i];
            }
            pIRI->vt->setDestSwizzle(pIRI, 0, i, value);
        }
    }
}
