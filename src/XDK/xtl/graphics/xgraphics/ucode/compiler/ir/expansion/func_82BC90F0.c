typedef struct Loop_82BC90F0 {
    char pad0[0x88];
    int counterReg; /* 0x88 */
} Loop_82BC90F0;

typedef struct LoopStack_82BC90F0 {
    unsigned int capacity; /* 0x00 */
    unsigned int size;     /* 0x04 */
    Loop_82BC90F0 **data;  /* 0x08 */
} LoopStack_82BC90F0;

typedef struct Operand_82BC90F0 {
    unsigned int flags;    /* 0x00 */
    unsigned int modifier; /* 0x04 */
} Operand_82BC90F0;

typedef struct Swizzle_82BC90F0 {
    unsigned int bits;
} Swizzle_82BC90F0;

typedef struct Instruction_82BC90F0 Instruction_82BC90F0;

typedef struct InstructionVtbl_82BC90F0 {
    void *pad0[0x15];
    void (*setSourceSwizzle)(Instruction_82BC90F0 *self, int operand, int component, int value); /* 0x54 */
} InstructionVtbl_82BC90F0;

struct Instruction_82BC90F0 {
    InstructionVtbl_82BC90F0 *vtbl; /* 0x00 */
    char pad04[0x34];
    int reg; /* 0x38 */
    char pad3C[0x14];
    int regType; /* 0x50 */
    char pad54[0x50];
    unsigned char centroid; /* 0xa4 */
    char padA5[0x23];
    int interpReg; /* 0xc8 */
    char padCC[0x18];
    unsigned int instFlags; /* 0xe4 */
};

typedef struct Compiler_82BC90F0 {
    char pad0[0x844];
    unsigned char interpArrayTypeSet; /* 0x844 */
    char pad845[0x3];
    int interpArrayType; /* 0x848 */
} Compiler_82BC90F0;

enum {
    REGTYPE_PSEUDO_INTERP = 0x13,
    REGTYPE_PSEUDO_TEXCOORD = 0x14,
    REGTYPE_PSIN_VSOUT = 0x21,
    REGTYPE_INTERP_ARRAY = 0x2a
};

extern int lbl_820E7368[];

extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern unsigned char fn_82BA0310(Compiler_82BC90F0 *compiler);
extern void fn_82BA0690(Compiler_82BC90F0 *compiler, Instruction_82BC90F0 *iri);
extern int fn_82BD34B0(Operand_82BC90F0 *operand, int component);
extern int fn_82BB2C20(Swizzle_82BC90F0 *swizzle, int component);

/* The expression text is passed separately where the original asserted on a member call. */
#define EXPANSION_ASSERT_TEXT(e, text, line)                                                        \
    if (!(e))                                                                                       \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", text,                                            \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\" \
                "expansion.cpp",                                                                    \
                line)
#define EXPANSION_ASSERT(e, line) EXPANSION_ASSERT_TEXT(e, #e, line)

static __forceinline unsigned char IsInterpArray(Operand_82BC90F0 *operand)
{
    return (operand->flags >> 23) & 1;
}

static __forceinline int IsCentroid(Operand_82BC90F0 *operand)
{
    if ((operand->flags & 0x400000) != 0) {
        return (operand->modifier >> 8) & 1;
    }
    return 0;
}

static __forceinline Loop_82BC90F0 *Top(LoopStack_82BC90F0 *stack)
{
    unsigned int index = stack->size - 1;

    return *(index < stack->size ? &stack->data[index] : 0);
}

void fn_82BC90F0(Compiler_82BC90F0 *compiler, LoopStack_82BC90F0 *loopStack, Swizzle_82BC90F0 swizzle,
                 Operand_82BC90F0 *pSrc, int operand_number, Instruction_82BC90F0 *pIRI,
                 unsigned char replicate)
{
    char table[4];
    int i;

    EXPANSION_ASSERT(operand_number == 0 && pIRI != 0, 0x1103);
    table[0] = 0;
    table[1] = 0;
    table[2] = 0;
    table[3] = 0;
    if (pSrc != 0) {
        if (IsInterpArray(pSrc)) {
            int dst_reg_type;
            Loop_82BC90F0 *loop;

            EXPANSION_ASSERT_TEXT(fn_82BA0310(compiler), "IsVertexShader()", 0x110e);
            dst_reg_type = pIRI->regType;
            EXPANSION_ASSERT(dst_reg_type == REGTYPE_PSEUDO_INTERP || dst_reg_type == REGTYPE_PSEUDO_TEXCOORD ||
                                 dst_reg_type == REGTYPE_PSIN_VSOUT,
                             0x1112);
            if (!compiler->interpArrayTypeSet) {
                compiler->interpArrayType = dst_reg_type;
                compiler->interpArrayTypeSet = 1;
            } else {
                EXPANSION_ASSERT_TEXT(compiler->interpArrayType == dst_reg_type, "interp_array_type == dst_reg_type",
                                      0x1117);
            }
            pIRI->interpReg = pIRI->reg;
            EXPANSION_ASSERT_TEXT(loopStack->size != 0, "!loopStack->Empty()", 0x111c);
            loop = Top(loopStack);
            pIRI->reg = loop->counterReg;
            pIRI->regType = REGTYPE_INTERP_ARRAY;
            pIRI->instFlags |= 0x10;
            fn_82BA0690(compiler, pIRI);
        }
        if (IsCentroid(pSrc)) {
            pIRI->centroid = 1;
        }
        table[0] = (char)lbl_820E7368[fn_82BD34B0(pSrc, 0)];
        table[1] = (char)lbl_820E7368[fn_82BD34B0(pSrc, 1)];
        table[2] = (char)lbl_820E7368[fn_82BD34B0(pSrc, 2)];
        table[3] = (char)lbl_820E7368[fn_82BD34B0(pSrc, 3)];
    }
    if (replicate) {
        for (i = 0; i < 4; i++) {
            int value = fn_82BB2C20(&swizzle, i);

            if (table[i] == 1) {
                value = 1;
            }
            pIRI->vtbl->setSourceSwizzle(pIRI, 0, i, value);
        }
    } else {
        for (i = 0; i < 4; i++) {
            int value = fn_82BB2C20(&swizzle, i);

            if (value == 0) {
                value = table[i];
            }
            pIRI->vtbl->setSourceSwizzle(pIRI, 0, i, value);
        }
    }
}
