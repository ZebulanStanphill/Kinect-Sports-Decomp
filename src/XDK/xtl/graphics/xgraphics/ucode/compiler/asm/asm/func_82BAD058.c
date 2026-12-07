unsigned long _byteswap_ulong(unsigned long value);
#pragma intrinsic(_byteswap_ulong)

typedef union Swizzle_82BAD058 {
    struct {
        unsigned char X;
        unsigned char Y;
        unsigned char Z;
        unsigned char W;
    } bits;

    unsigned int all;
} Swizzle_82BAD058;

typedef struct Word0_82BAD058 {
    unsigned int opcode : 6;
    unsigned int scalar_clamp : 1;
    unsigned int vector_clamp : 1;
    unsigned int scalar_mask : 4;
    unsigned int vector_mask : 4;
    unsigned int export_data : 1;
    unsigned int scalar_dest_rel : 1;
    unsigned int scalar_dest : 6;
    unsigned int pad24 : 2;
    unsigned int vector_dest : 6;
} Word0_82BAD058;

typedef struct Word1_82BAD058 {
    unsigned int pad0 : 3;
    unsigned int pred_sel : 2;
    unsigned int pad5 : 3;
    unsigned int swizzle_a : 8;
    unsigned int swizzle_b : 8;
    unsigned int swizzle_c : 8;
} Word1_82BAD058;

typedef struct Word2_82BAD058 {
    unsigned int pad0 : 3;
    unsigned int vector_op : 5;
    unsigned int pad8 : 24;
} Word2_82BAD058;

typedef struct Microcode_82BAD058 {
    Word0_82BAD058 w0;
    Word1_82BAD058 w1;
    Word2_82BAD058 w2;
} Microcode_82BAD058;

typedef struct Instr_82BAD058 {
    void *vt;
    char pad4[0x30];
    int next_pred; /* 0x34 */
    char pad38[0x48];
    Swizzle_82BAD058 aModifiers[3]; /* 0x80 */
    char pad8c[0x60];
    void *constant;  /* 0xec */
    void *constant2; /* 0xf0 */
} Instr_82BAD058;

typedef struct Owner_82BAD058 {
    Instr_82BAD058 *first;
    Instr_82BAD058 *second;
} Owner_82BAD058;

typedef struct Program_82BAD058 {
    int pad0;
    Microcode_82BAD058 *code; /* 0x4 */
    char pad8[0x2c];
    Owner_82BAD058 *owners; /* 0x34 */
} Program_82BAD058;

typedef struct Compiler_82BAD058 {
    char pad0[0xab0];
    void *constants; /* 0xab0 */
} Compiler_82BAD058;

#define ASM_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\asm\\asm.cpp"

extern unsigned int lbl_820E2FB8[];
extern char lbl_82196F10[]; /* "false" */

extern void fn_82AB15D0(int, const char *, const char *, const char *, int);
extern void fn_82BAAC50(Instr_82BAD058 *self, Microcode_82BAD058 *code, int operand, int slot);
extern int fn_82BD09F0(void *constants, const void *key);

static __forceinline unsigned int ConvertSwizzle(Swizzle_82BAD058 modifier)
{
    unsigned int swizzle = _byteswap_ulong(modifier.all);
    return (((swizzle - 0x03000000) >> 18) & 0xc0) | (((swizzle - 0x00000100) >> 6) & 0x0c) |
           (((swizzle - 0x00020000) >> 12) & 0x30) | (swizzle & 0x03);
}

static __forceinline unsigned int ConvertMask(Swizzle_82BAD058 modifier)
{
    unsigned int mask = _byteswap_ulong(modifier.all);
    return ((mask >> 21) & 8) | ((mask >> 14) & 4) | ((mask >> 7) & 2) | (mask & 1);
}

void fn_82BAD058(Instr_82BAD058 *self, Program_82BAD058 *program, Microcode_82BAD058 *code,
                 Compiler_82BAD058 *compiler)
{
    Owner_82BAD058 *owner = &program->owners[code - program->code];
    int i;
    void *constants;

    if (owner->first == 0) {
        owner->first = self;
    } else {
        owner->second = self;
    }
    fn_82BAAC50(self, code, 1, 1);
    fn_82BAAC50(self, code, 1, 2);
    code->w2.vector_op = lbl_820E2FB8[23];
    code->w0.vector_mask = 0;
    for (i = 0; i < 4; i++) {
        code->w0.vector_mask |= 1 << i;
    }
    code->w1.swizzle_a = 0;
    code->w1.swizzle_b = 0;
    if (self->constant != 0 && fn_82BD09F0(compiler->constants, self->constant) >= 0) {
        code->w1.swizzle_a = ConvertSwizzle(self->aModifiers[1]);
        code->w1.swizzle_b = code->w1.swizzle_a;
    }
    code->w0.vector_mask = ~ConvertMask(self->aModifiers[0]);
    code->w0.vector_dest = fn_82BD09F0(compiler->constants, self) + 0x10;
    fn_82BAAC50(self, code, 2, 3);
    code->w0.opcode = lbl_820E2FB8[60];
    constants = compiler->constants;
    if (fn_82BD09F0(constants, self->constant2) >= 0) {
        code->w1.swizzle_c = ConvertSwizzle(self->aModifiers[2]);
    }
    code->w0.scalar_dest = 0x10;
    code->w0.scalar_mask = 0;
    code->w0.scalar_clamp = 1;
    switch (self->next_pred) {
    default:
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, ASM_FILE, 0xaa2);
        break;
    case 3:
        if (code->w1.pred_sel != 0 && code->w1.pred_sel != 3) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "p->pred_sel == 0 || p->pred_sel == 3", ASM_FILE,
                        0xa9e);
        }
        code->w1.pred_sel = 3;
        break;
    case 2:
        if (code->w1.pred_sel != 0 && code->w1.pred_sel != 2) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "p->pred_sel == 0 || p->pred_sel == 2", ASM_FILE,
                        0xa9a);
        }
        code->w1.pred_sel = 2;
        break;
    case 0:
        if (code->w1.pred_sel != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "p->pred_sel == 0", ASM_FILE, 0xa96);
        }
        code->w1.pred_sel = 0;
        break;
    }
    code->w0.export_data = 1;
}
