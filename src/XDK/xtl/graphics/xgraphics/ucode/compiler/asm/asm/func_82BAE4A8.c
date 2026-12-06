typedef struct Stack_82BAE4A8 {
    int pad0;
    unsigned int size; /* 0x4 */
    int *items;        /* 0x8 */
} Stack_82BAE4A8;

typedef struct Swizzle_82BAE4A8 {
    unsigned char c[4];
} Swizzle_82BAE4A8;

typedef struct Node_82BAE4A8 Node_82BAE4A8;

typedef struct NodeVtbl_82BAE4A8 {
    void *slots[22];
    void (*SetSource)(Node_82BAE4A8 *self, int operand, int component, int lane); /* 0x58 */
} NodeVtbl_82BAE4A8;

struct Node_82BAE4A8 {
    NodeVtbl_82BAE4A8 *vt;
    char pad4[0x38 - 4];
    int f38; /* 0x38 */
    char pad3c[0x50 - 0x3c];
    int f50; /* 0x50 */
    char pad54[0x80 - 0x54];
    Swizzle_82BAE4A8 swizzle; /* 0x80 */
};

typedef struct Assembler_82BAE4A8 {
    char pad0[0x64];
    Stack_82BAE4A8 *prd_stack;  /* 0x64 */
    Stack_82BAE4A8 *loop_stack; /* 0x68 */
} Assembler_82BAE4A8;

typedef struct Options_82BAE4A8 {
    char pad0[0x8c];
    unsigned char f8c; /* 0x8c */
    unsigned char f8d; /* 0x8d */
} Options_82BAE4A8;

typedef struct Instr_82BAE4A8 {
    char pad0[0xc];
    int fc;                /* 0x0c */
    unsigned char *f10;    /* 0x10 */
    char f14[0x7c - 0x14]; /* 0x14 */
    unsigned char f7c;     /* 0x7c */
    char pad7d[0x88 - 0x7d];
    Options_82BAE4A8 *options; /* 0x88 */
} Instr_82BAE4A8;

#define ASM_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\asm\\asm.cpp"

extern char lbl_82196F10[];
extern Swizzle_82BAE4A8 lbl_820DF0C4;

extern void fn_82AB15D0(int, const char *, const char *, const char *, int);
extern int fn_82BC7368(Stack_82BAE4A8 *stack);
extern Node_82BAE4A8 *fn_82BA92B0(Assembler_82BAE4A8 *assembler);
extern Node_82BAE4A8 *fn_82BC24F0(int kind, int arg);
extern void fn_82BA05E8(Node_82BAE4A8 *node, int n, int arg);
extern void fn_82BC5580(Instr_82BAE4A8 *self, Node_82BAE4A8 *node);
extern void fn_82BABEF0(Assembler_82BAE4A8 *assembler, void *operands, unsigned char count);

static __forceinline int *Top(Stack_82BAE4A8 *stack)
{
    unsigned int index = stack->size - 1;

    return index < stack->size ? &stack->items[index] : 0;
}

static __forceinline Node_82BAE4A8 *MakeLoopNode(int f38, int loop, int arg)
{
    Node_82BAE4A8 *node = fn_82BC24F0(0x5a, arg);

    node->f38 = f38;
    node->f50 = 0;
    node->swizzle = lbl_820DF0C4;
    fn_82BA05E8(node, 1, loop);
    return node;
}

/* The original falls off the end on the assert path; its result there is a stack slot that
   was never written. */
static __forceinline int LoopLane(int depth)
{
    int lane;

    if (depth < 3) {
        lane = depth;
    } else if (depth < 7) {
        lane = depth - 3;
    } else {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, ASM_FILE, 0x333);
    }
    return lane;
}

void fn_82BAE4A8(Instr_82BAE4A8 *self, Assembler_82BAE4A8 *assembler)
{
    if (self->options->f8c || self->options->f8d) {
        int cur_prd = fn_82BC7368(assembler->prd_stack);

        if (cur_prd != 3) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "cur_prd == PREDICATE_ZERO_ONE", ASM_FILE, 0x318);
        }
        if (*self->f10 == 0) {
            Stack_82BAE4A8 *loops = assembler->loop_stack;
            int count = loops->size;

            if (count > 0) {
                int depth = count - 1;
                int loop = fn_82BC7368(loops);
                Node_82BAE4A8 *current = fn_82BA92B0(assembler);
                Node_82BAE4A8 *node = MakeLoopNode(current->f38, loop, self->fc);
                int lane;

                lane = LoopLane(depth);
                node->vt->SetSource(node, 1, 0, lane);
                node->vt->SetSource(node, 1, 1, lane);
                node->vt->SetSource(node, 1, 2, lane);
                node->vt->SetSource(node, 1, 3, lane);
                fn_82BC5580(self, node);
            } else if (assembler->prd_stack->size != 1 || *Top(assembler->prd_stack) != 0) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                            "assembler.prd_stack->Size() == 1 && assembler.prd_stack->Top() == NO_PREDICATE",
                            ASM_FILE, 0x33c);
            }
        }
    }
    fn_82BABEF0(assembler, self->f14, self->f7c);
}
