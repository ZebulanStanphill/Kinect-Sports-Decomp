unsigned long _byteswap_ulong(unsigned long value);
#pragma intrinsic(_byteswap_ulong)

typedef struct OpInfo_82BACE10 {
    unsigned int pad0 : 29;
    unsigned int is_scalar : 1;
    unsigned int pad30 : 2;
    char pad4[0x30];
} OpInfo_82BACE10;

typedef union Swizzle_82BACE10 {
    struct {
        unsigned char X;
        unsigned char Y;
        unsigned char Z;
        unsigned char W;
    } bits;

    unsigned int all;
} Swizzle_82BACE10;

typedef struct Word0_82BACE10 {
    unsigned int opcode : 6;
    unsigned int pad6 : 10;
    unsigned int serialize : 1;
    unsigned int pad17 : 15;
} Word0_82BACE10;

typedef struct Word1_82BACE10 {
    unsigned int pad0 : 3;
    unsigned int pred_sel : 2;
    unsigned int pad5 : 3;
    unsigned int swizzle_a : 8;
    unsigned int swizzle_b : 8;
    unsigned int swizzle_c : 8;
} Word1_82BACE10;

typedef struct Word2_82BACE10 {
    unsigned int pad0 : 3;
    unsigned int vector_op : 5;
    unsigned int pad8 : 24;
} Word2_82BACE10;

typedef struct Microcode_82BACE10 {
    Word0_82BACE10 w0;
    Word1_82BACE10 w1;
    Word2_82BACE10 w2;
} Microcode_82BACE10;

typedef struct Instr_82BACE10 Instr_82BACE10;

typedef struct InstrVtbl_82BACE10 {
    void *slot0;
    int (*SourceCount)(Instr_82BACE10 *self); /* 0x4 */
} InstrVtbl_82BACE10;

struct Instr_82BACE10 {
    InstrVtbl_82BACE10 *vt;
    char pad4[0x14];
    int opcode; /* 0x18 */
    char pad1c[0x18];
    unsigned int next_pred; /* 0x34 */
    char pad38[0x48];
    Swizzle_82BACE10 aModifiers[2]; /* 0x80 */
};

typedef struct Owner_82BACE10 {
    Instr_82BACE10 *first;
    Instr_82BACE10 *second;
} Owner_82BACE10;

typedef struct Program_82BACE10 {
    int pad0;
    Microcode_82BACE10 *code; /* 0x4 */
    char pad8[0x2c];
    Owner_82BACE10 *owners; /* 0x34 */
} Program_82BACE10;

#define ASM_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\asm\\asm.cpp"

extern OpInfo_82BACE10 lbl_8316FF50[];
extern unsigned int lbl_820E2FB8[];

extern void fn_82AB15D0(int, const char *, const char *, const char *, int);
extern void fn_82BAAC50(Instr_82BACE10 *self, Microcode_82BACE10 *code, int operand, int slot);
extern void fn_82BAB1C8(Instr_82BACE10 *self, Microcode_82BACE10 *code);

static __forceinline int WrapComponent(int value)
{
    if (value < 0) {
        value += 4;
    }
    return value;
}

void fn_82BACE10(Instr_82BACE10 *self, Program_82BACE10 *program, Microcode_82BACE10 *code)
{
    Owner_82BACE10 *owner = &program->owners[code - program->code];
    unsigned int swizzle;
    Swizzle_82BACE10 modifier;

    if (owner->first == 0) {
        owner->first = self;
    } else {
        owner->second = self;
    }
    if ((unsigned char)lbl_8316FF50[self->opcode].is_scalar) {
        code->w0.opcode = lbl_820E2FB8[60];
        if (self->vt->SourceCount(self) >= 1) {
            fn_82BAAC50(self, code, 1, 3);
            code->w1.swizzle_c = 0;
            if (self->aModifiers[1].bits.X != self->aModifiers[1].bits.Y ||
                self->aModifiers[1].bits.X != self->aModifiers[1].bits.Z ||
                self->aModifiers[1].bits.X != self->aModifiers[1].bits.W) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                            "( aModifiers[1].bits.X == aModifiers[1].bits.Y && "
                            "aModifiers[1].bits.X == aModifiers[1].bits.Z && "
                            "aModifiers[1].bits.X == aModifiers[1].bits.W )",
                            ASM_FILE, 0xa3d);
            }
            code->w1.swizzle_c = (WrapComponent(self->aModifiers[1].bits.X - 3) << 6) | code->w1.swizzle_c;
            code->w1.swizzle_c = code->w1.swizzle_c | WrapComponent(self->aModifiers[1].bits.X);
        }
    } else {
        code->w2.vector_op = lbl_820E2FB8[23];
        if (self->vt->SourceCount(self) >= 1) {
            fn_82BAAC50(self, code, 1, 1);
            fn_82BAAC50(self, code, 1, 2);
            modifier = self->aModifiers[1];
            swizzle = _byteswap_ulong(modifier.all);
            code->w1.swizzle_a = (((swizzle - 0x03000000) >> 18) & 0xc0) |
                                 (((swizzle - 0x00000100) >> 6) & 0x0c) |
                                 (((swizzle - 0x00020000) >> 12) & 0x30) | (swizzle & 0x03);
            code->w1.swizzle_b = code->w1.swizzle_a;
        }
    }
    fn_82BAB1C8(self, code);
    if (code->w1.pred_sel != 0 && code->w1.pred_sel != self->next_pred) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "p->pred_sel == next_pred", ASM_FILE, 0xa58);
    }
    code->w1.pred_sel = self->next_pred;
    code->w0.serialize = 1;
}
