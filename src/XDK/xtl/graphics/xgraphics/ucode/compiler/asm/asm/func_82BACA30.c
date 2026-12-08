unsigned long _byteswap_ulong(unsigned long value);
#pragma intrinsic(_byteswap_ulong)

typedef struct OpInfo_82BACA30 {
    unsigned int pad0 : 29;
    unsigned int is_scalar : 1;
    unsigned int pad30 : 2;
    char pad4[0x30];
} OpInfo_82BACA30;

typedef union Swizzle_82BACA30 {
    struct {
        unsigned char X;
        unsigned char Y;
        unsigned char Z;
        unsigned char W;
    } bits;

    unsigned int all;
} Swizzle_82BACA30;

typedef struct Word0_82BACA30 {
    unsigned int opcode : 6;
    unsigned int pad6 : 10;
    unsigned int serialize : 1;
    unsigned int pad17 : 15;
} Word0_82BACA30;

typedef struct Word1_82BACA30 {
    unsigned int pad0 : 3;
    unsigned int pred_sel : 2;
    unsigned int pad5 : 3;
    unsigned int swizzle_a : 8;
    unsigned int swizzle_b : 8;
    unsigned int swizzle_c : 8;
} Word1_82BACA30;

typedef struct Word2_82BACA30 {
    unsigned int pad0 : 3;
    unsigned int vector_op : 5;
    unsigned int pad8 : 24;
} Word2_82BACA30;

typedef struct Microcode_82BACA30 {
    Word0_82BACA30 w0;
    Word1_82BACA30 w1;
    Word2_82BACA30 w2;
} Microcode_82BACA30;

typedef struct Instr_82BACA30 Instr_82BACA30;

typedef struct InstrVtbl_82BACA30 {
    void *slot0;
    int (*SourceCount)(Instr_82BACA30 *self); /* 0x4 */
} InstrVtbl_82BACA30;

struct Instr_82BACA30 {
    InstrVtbl_82BACA30 *vt;
    char pad4[0x14];
    int opcode; /* 0x18 */
    char pad1c[0x18];
    unsigned int next_pred; /* 0x34 */
    char pad38[0x48];
    Swizzle_82BACA30 aModifiers[4]; /* 0x80 */
    char pad90[0x58];
    void *parms[3]; /* 0xe8 */
};

typedef struct Owner_82BACA30 {
    Instr_82BACA30 *first;
    Instr_82BACA30 *second;
} Owner_82BACA30;

typedef struct Program_82BACA30 {
    int pad0;
    Microcode_82BACA30 *code; /* 0x4 */
    char pad8[0x2c];
    Owner_82BACA30 *owners; /* 0x34 */
} Program_82BACA30;

#define ASM_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\asm\\asm.cpp"

extern OpInfo_82BACA30 lbl_8316FF50[];
extern unsigned int lbl_820E2FB8[];

extern void fn_82AB15D0(int, const char *, const char *, const char *, int);
extern void fn_82BAAC50(Instr_82BACA30 *self, Microcode_82BACA30 *code, int operand, int slot);
extern void fn_82BAB1C8(Instr_82BACA30 *self, Microcode_82BACA30 *code);

static __forceinline int WrapComponent(int value)
{
    if (value < 0) {
        value += 4;
    }
    return value;
}

static __forceinline unsigned int PackSwizzle(Swizzle_82BACA30 modifier)
{
    unsigned int swizzle = _byteswap_ulong(modifier.all);

    return (((swizzle - 0x03000000) >> 18) & 0xc0) | (((swizzle - 0x00000100) >> 6) & 0x0c) |
           (((swizzle - 0x00020000) >> 12) & 0x30) | (swizzle & 0x03);
}

void fn_82BACA30(Instr_82BACA30 *self, Program_82BACA30 *program, Microcode_82BACA30 *code)
{
    Owner_82BACA30 *owner = &program->owners[code - program->code];

    if (owner->first == 0) {
        owner->first = self;
    } else {
        owner->second = self;
    }
    if ((unsigned char)lbl_8316FF50[self->opcode].is_scalar) {
        if (self->vt->SourceCount(self) > 1 && self->parms[1] != self->parms[2]) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "OperationInputs() <= 1 || parms[1] == parms[2]",
                        ASM_FILE, 0x9a6);
        }
        if (self->vt->SourceCount(self) >= 1) {
            fn_82BAAC50(self, code, 1, 3);
            if (self->aModifiers[1].bits.X != self->aModifiers[1].bits.Y ||
                self->aModifiers[1].bits.X != self->aModifiers[1].bits.Z ||
                self->aModifiers[1].bits.X != self->aModifiers[1].bits.W) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                            "( aModifiers[1].bits.X == aModifiers[1].bits.Y && "
                            "aModifiers[1].bits.X == aModifiers[1].bits.Z && "
                            "aModifiers[1].bits.X == aModifiers[1].bits.W )",
                            ASM_FILE, 0x9ab);
            }
            code->w1.swizzle_c = WrapComponent(self->aModifiers[1].bits.X - 3) << 6;
            if (self->vt->SourceCount(self) > 1) {
                code->w1.swizzle_c = code->w1.swizzle_c | WrapComponent(self->aModifiers[2].bits.X);
                if (self->aModifiers[2].bits.X != self->aModifiers[2].bits.Y ||
                    self->aModifiers[2].bits.X != self->aModifiers[2].bits.Z ||
                    self->aModifiers[2].bits.X != self->aModifiers[2].bits.W) {
                    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                                "( aModifiers[2].bits.X == aModifiers[2].bits.Y && "
                                "aModifiers[2].bits.X == aModifiers[2].bits.Z && "
                                "aModifiers[2].bits.X == aModifiers[2].bits.W )",
                                ASM_FILE, 0x9b0);
                }
            } else if (self->opcode == 0x63 || self->opcode == 0x64) {
                code->w1.swizzle_c = code->w1.swizzle_c | WrapComponent(self->aModifiers[1].bits.X);
            }
        }
        code->w0.opcode = lbl_820E2FB8[self->opcode];
    } else {
        if (self->vt->SourceCount(self) >= 1) {
            fn_82BAAC50(self, code, 1, 1);
            code->w1.swizzle_a = PackSwizzle(self->aModifiers[1]);
        }
        if (self->vt->SourceCount(self) >= 2) {
            fn_82BAAC50(self, code, 2, 2);
            code->w1.swizzle_b = PackSwizzle(self->aModifiers[2]);
        }
        if (self->vt->SourceCount(self) >= 3) {
            fn_82BAAC50(self, code, 3, 3);
            code->w1.swizzle_c = PackSwizzle(self->aModifiers[3]);
        }
        code->w2.vector_op = lbl_820E2FB8[self->opcode];
    }
    fn_82BAB1C8(self, code);
    if (code->w1.pred_sel != 0 && code->w1.pred_sel != self->next_pred) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "p->pred_sel == next_pred", ASM_FILE, 0x9d7);
    }
    code->w1.pred_sel = self->next_pred;
}
