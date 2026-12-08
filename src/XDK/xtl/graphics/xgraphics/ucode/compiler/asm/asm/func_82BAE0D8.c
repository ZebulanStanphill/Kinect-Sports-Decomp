typedef struct Stack_82BAE0D8 {
    int pad0;
    unsigned int size; /* 0x4 */
    int *items;        /* 0x8 */
} Stack_82BAE0D8;

typedef struct Swizzle_82BAE0D8 {
    unsigned char c[4];
} Swizzle_82BAE0D8;

typedef struct NodeFlags_82BAE0D8 {
    unsigned int pad0 : 29;
    unsigned int b2 : 1;
    unsigned int pad30 : 2;
} NodeFlags_82BAE0D8;

typedef struct Node_82BAE0D8 Node_82BAE0D8;

typedef struct NodeVtbl_82BAE0D8 {
    void *slots[21];
    void (*SetLane)(Node_82BAE0D8 *self, int operand, int lane, int arg); /* 0x54 */
} NodeVtbl_82BAE0D8;

struct Node_82BAE0D8 {
    NodeVtbl_82BAE0D8 *vt;
    char pad4[0x38 - 4];
    int f38; /* 0x38 */
    char pad3c[0x50 - 0x3c];
    int f50; /* 0x50 */
    char pad54[0x80 - 0x54];
    Swizzle_82BAE0D8 swizzle; /* 0x80 */
    Swizzle_82BAE0D8 f84;     /* 0x84 */
    char pad88[0xe4 - 0x88];
    NodeFlags_82BAE0D8 flags; /* 0xe4 */
};

typedef struct Assembler_82BAE0D8 {
    char pad0[0x64];
    Stack_82BAE0D8 *prd_stack;  /* 0x64 */
    Stack_82BAE0D8 *loop_stack; /* 0x68 */
} Assembler_82BAE0D8;

typedef struct Options_82BAE0D8 Options_82BAE0D8;

typedef struct Instr_82BAE0D8 {
    char pad0[0xc];
    int fc;                /* 0x0c */
    unsigned char *f10;    /* 0x10 */
    char f14[0x7c - 0x14]; /* 0x14 */
    unsigned char f7c;     /* 0x7c */
    char pad7d[0x88 - 0x7d];
    Options_82BAE0D8 *options; /* 0x88 */
    unsigned char f8c;         /* 0x8c */
    unsigned char f8d;         /* 0x8d */
} Instr_82BAE0D8;

#define ASM_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\asm\\asm.cpp"

extern char lbl_82196F10[];
extern Swizzle_82BAE0D8 lbl_820DF0C0;
extern Swizzle_82BAE0D8 lbl_820DF0C4;
extern Swizzle_82BAE0D8 lbl_820DF0D0;

extern void fn_82AB15D0(int, const char *, const char *, const char *, int);
extern Node_82BAE0D8 *fn_82BA92B0(Assembler_82BAE0D8 *assembler);
extern Node_82BAE0D8 *fn_82BC24F0(int kind, int arg);
extern Node_82BAE0D8 *fn_82BC43D8(int kind, int arg);
extern void fn_82BC34D8(Node_82BAE0D8 *node, unsigned char *source, int count, float x, float y, float z,
                        float w);
extern int fn_82BB1DA0(unsigned char *context);
extern void fn_82BA05E8(Node_82BAE0D8 *node, int n, Node_82BAE0D8 *arg);
extern void fn_82BC5538(Instr_82BAE0D8 *self, Node_82BAE0D8 *node);
extern int *fn_82BC0088(Stack_82BAE0D8 *stack, unsigned int index);
extern void fn_82BABEF0(Assembler_82BAE0D8 *assembler, void *operands, unsigned char count);
extern void fn_82BAC818(Assembler_82BAE0D8 *assembler, Options_82BAE0D8 *options);

static __forceinline int *Top(Stack_82BAE0D8 *stack)
{
    unsigned int index = stack->size - 1;

    return index < stack->size ? &stack->items[index] : 0;
}

static __forceinline void Push(Stack_82BAE0D8 *stack, int value)
{
    *fn_82BC0088(stack, stack->size) = value;
}

/* The original falls off the end on the assert path; its results there are a stack slot that
   was never written. */
static __forceinline int LoopRegister(unsigned char *context, int depth, int reg, int *lane)
{
    int result;

    if (depth < 3) {
        result = reg;
        *lane = depth;
    } else if (depth < 7) {
        result = fn_82BB1DA0(context);
        *lane = depth - 3;
    } else {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, ASM_FILE, 0x2bf);
    }
    return result;
}

void fn_82BAE0D8(Instr_82BAE0D8 *self, Assembler_82BAE0D8 *assembler)
{
    if (self->f8c || self->f8d) {
        Node_82BAE0D8 *current = fn_82BA92B0(assembler);
        int reg = current->f38;
        Node_82BAE0D8 *node;

        if (*Top(assembler->prd_stack) == 0) {
            if (assembler->prd_stack->size != 1) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "assembler.prd_stack->Size() == 1", ASM_FILE,
                            0x2a8);
            }
            if (*self->f10 == 0) {
                node = fn_82BC24F0(0x53, self->fc);
                node->f38 = reg;
                node->f50 = 0;
                node->swizzle = lbl_820DF0C4;
                fn_82BC34D8(node, self->f10, 1, 0.0f, 0.0f, 0.0f, 0.0f);
                node->flags.b2 = 0;
                fn_82BC5538(self, node);
            }
        } else if (*self->f10 == 0) {
            int depth = assembler->loop_stack->size;
            int lane;

            reg = LoopRegister(self->f10, depth, reg, &lane);
            node = fn_82BC43D8(0x66, self->fc);
            node->f38 = reg;
            node->f50 = 0;
            node->swizzle = lbl_820DF0C0;
            node->vt->SetLane(node, 0, lane, 0);
            fn_82BA05E8(node, 1, current);
            node->f84 = lbl_820DF0D0;
            node->flags.b2 = 0;
            fn_82BC5538(self, node);
            Push(assembler->loop_stack, (int)node);
        }
        Push(assembler->prd_stack, 3);
    }
    fn_82BABEF0(assembler, self->f14, self->f7c);
    fn_82BAC818(assembler, self->options);
}
