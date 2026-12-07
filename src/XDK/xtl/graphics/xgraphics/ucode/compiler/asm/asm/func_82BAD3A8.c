unsigned long _byteswap_ulong(unsigned long value);
#pragma intrinsic(_byteswap_ulong)

typedef struct OpInfo_82BAD3A8 {
    unsigned int pad0 : 29;
    unsigned int is_scalar : 1;
    unsigned int pad30 : 2;
    char pad4[0x30];
} OpInfo_82BAD3A8;

typedef union Swizzle_82BAD3A8 {
    struct {
        unsigned char X;
        unsigned char Y;
        unsigned char Z;
        unsigned char W;
    } bits;

    unsigned int all;
} Swizzle_82BAD3A8;

typedef struct Word0_82BAD3A8 {
    unsigned int opcode : 6;
    unsigned int pad6 : 26;
} Word0_82BAD3A8;

typedef struct Word1_82BAD3A8 {
    unsigned int pad0 : 3;
    unsigned int pred_sel : 2;
    unsigned int pad5 : 3;
    unsigned int swizzle_a : 8;
    unsigned int swizzle_b : 8;
    unsigned int swizzle_c : 8;
} Word1_82BAD3A8;

typedef struct Word2_82BAD3A8 {
    unsigned int pad0 : 3;
    unsigned int vector_op : 5;
    unsigned int pad8 : 24;
} Word2_82BAD3A8;

typedef struct Microcode_82BAD3A8 {
    Word0_82BAD3A8 w0;
    Word1_82BAD3A8 w1;
    Word2_82BAD3A8 w2;
} Microcode_82BAD3A8;

typedef struct Instr_82BAD3A8 {
    void *vt;
    char pad4[0x14];
    int opcode; /* 0x18 */
    char pad1c[0x18];
    int next_pred; /* 0x34 */
    char pad38[0x48];
    Swizzle_82BAD3A8 aModifiers[2]; /* 0x80 */
    char pad88[0x64];
    int constant; /* 0xec */
} Instr_82BAD3A8;

typedef struct Owner_82BAD3A8 {
    Instr_82BAD3A8 *first;
    Instr_82BAD3A8 *second;
} Owner_82BAD3A8;

typedef struct Program_82BAD3A8 {
    int pad0;
    Microcode_82BAD3A8 *code; /* 0x4 */
    char pad8[0x2c];
    Owner_82BAD3A8 *owners; /* 0x34 */
} Program_82BAD3A8;

typedef struct Compiler_82BAD3A8 {
    char pad0[0xab0];
    void *constants; /* 0xab0 */
} Compiler_82BAD3A8;

#define ASM_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\asm\\asm.cpp"

extern OpInfo_82BAD3A8 lbl_8316FF50[];
extern unsigned int lbl_820E2FB8[];
extern char lbl_82196F10[]; /* "false" */

extern void fn_82AB15D0(int, const char *, const char *, const char *, int);
extern void fn_82BAAC50(Instr_82BAD3A8 *self, Microcode_82BAD3A8 *code, int operand, int slot);
extern void fn_82BAB1C8(Instr_82BAD3A8 *self, Microcode_82BAD3A8 *code);
extern int fn_82BD09F0(void *constants, int constant);

static __forceinline unsigned int ConvertSwizzle(Swizzle_82BAD3A8 modifier)
{
    unsigned int swizzle = _byteswap_ulong(modifier.all);
    return (((swizzle - 0x03000000) >> 18) & 0xc0) | (((swizzle - 0x00000100) >> 6) & 0x0c) |
           (((swizzle - 0x00020000) >> 12) & 0x30) | (swizzle & 0x03);
}

void fn_82BAD3A8(Instr_82BAD3A8 *self, Program_82BAD3A8 *program, Microcode_82BAD3A8 *code,
                 Compiler_82BAD3A8 *compiler)
{
    Owner_82BAD3A8 *owner = &program->owners[code - program->code];
    void *constants;

    if (owner->first == 0) {
        owner->first = self;
    } else {
        owner->second = self;
    }
    if ((unsigned char)lbl_8316FF50[self->opcode].is_scalar) {
        fn_82BAAC50(self, code, 1, 1);
        code->w0.opcode = lbl_820E2FB8[60];
        if (self->aModifiers[1].bits.X != self->aModifiers[1].bits.Y ||
            self->aModifiers[1].bits.X != self->aModifiers[1].bits.Z ||
            self->aModifiers[1].bits.X != self->aModifiers[1].bits.W) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                        "( aModifiers[1].bits.X == aModifiers[1].bits.Y && "
                        "aModifiers[1].bits.X == aModifiers[1].bits.Z && "
                        "aModifiers[1].bits.X == aModifiers[1].bits.W )",
                        ASM_FILE, 0xac3);
        }
        code->w1.swizzle_c = ConvertSwizzle(self->aModifiers[1]);
    } else {
        fn_82BAAC50(self, code, 1, 1);
        fn_82BAAC50(self, code, 1, 2);
        code->w2.vector_op = lbl_820E2FB8[23];
        constants = compiler->constants;
        if (fn_82BD09F0(constants, self->constant) >= 0) {
            code->w1.swizzle_a = ConvertSwizzle(self->aModifiers[1]);
            code->w1.swizzle_b = code->w1.swizzle_a;
        }
    }
    fn_82BAB1C8(self, code);
    switch (self->next_pred) {
    default:
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, ASM_FILE, 0xae0);
        break;
    case 3:
        if (code->w1.pred_sel != 0 && code->w1.pred_sel != 3) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "p->pred_sel == 0 || p->pred_sel == 3", ASM_FILE,
                        0xadc);
        }
        code->w1.pred_sel = 3;
        break;
    case 2:
        if (code->w1.pred_sel != 0 && code->w1.pred_sel != 2) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "p->pred_sel == 0 || p->pred_sel == 2", ASM_FILE,
                        0xad8);
        }
        code->w1.pred_sel = 2;
        break;
    case 0:
        if (code->w1.pred_sel != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "p->pred_sel == 0", ASM_FILE, 0xad4);
        }
        code->w1.pred_sel = 0;
        break;
    }
}
