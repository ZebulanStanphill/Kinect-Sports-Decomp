typedef struct Stack_82BADEF0 {
    int unk0;               /* 0x00 */
    unsigned int size;      /* 0x04 */
    int *data;              /* 0x08 */
} Stack_82BADEF0;

typedef struct Instr_82BADEF0 {
    char pad0[0x38];
    int reg;                /* 0x38 */
    char pad3c[0x50 - 0x3c];
    int f50;                /* 0x50 */
    char pad54[0x80 - 0x54];
    int swizzle0;           /* 0x80 */
    int swizzle1;           /* 0x84 */
} Instr_82BADEF0;

typedef struct Context_82BADEF0 {
    char pad0[0x64];
    Stack_82BADEF0 *prdStack; /* 0x64 */
} Context_82BADEF0;

typedef struct Assembler_82BADEF0 {
    char pad0[0xc];
    void *pool;             /* 0x0C */
    char *disabled;         /* 0x10 */
    char f14[0x68];         /* 0x14 */
    unsigned char flag;     /* 0x7C */
} Assembler_82BADEF0;

extern int lbl_820DF0C4;
extern int lbl_820DF0D0;

extern void fn_82AB15D0(int level, const char *format, const char *expr, const char *file, unsigned int line);
extern unsigned int fn_82BC7368(Stack_82BADEF0 *stack);
extern Instr_82BADEF0 *fn_82BC24F0(int kind, void *pool);
extern Instr_82BADEF0 *fn_82BA92B0(Context_82BADEF0 *context);
extern void fn_82BA05E8(Instr_82BADEF0 *instr, int count, Instr_82BADEF0 *source);
extern void fn_82BC5580(Assembler_82BADEF0 *self, Instr_82BADEF0 *instr);
extern void fn_82BABEF0(Context_82BADEF0 *context, void *a, unsigned char flag);

void fn_82BADEF0(Assembler_82BADEF0 *self, Context_82BADEF0 *context)
{
    Stack_82BADEF0 *stack;
    int *top;
    unsigned int index;
    unsigned char emit;
    Instr_82BADEF0 *instr;
    Instr_82BADEF0 *stkRegLd;

    fn_82BC7368(context->prdStack);
    if (*self->disabled == 0) {
        stack = context->prdStack;
        index = stack->size - 1;
        if (index < stack->size) {
            top = &stack->data[index];
        } else {
            top = 0;
        }
        emit = 1;
        if (*top == 0) {
            emit = 0;
            if (!(stack->size == 1)) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "assembler.prd_stack->Size() == 1",
                            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler"
                            "\\asm\\asm.cpp",
                            0x27b);
            }
        }
        if (emit) {
            instr = fn_82BC24F0(0x58, self->pool);
            stkRegLd = fn_82BA92B0(context);
            if (!(stkRegLd != 0)) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "stk_reg_ld != 0",
                            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler"
                            "\\asm\\asm.cpp",
                            0x282);
            }
            instr->f50 = 0;
            instr->reg = stkRegLd->reg;
            instr->swizzle0 = lbl_820DF0C4;
            fn_82BA05E8(instr, 1, stkRegLd);
            instr->swizzle1 = lbl_820DF0D0;
            fn_82BC5580(self, instr);
        }
    }
    fn_82BABEF0(context, self->f14, self->flag);
}
