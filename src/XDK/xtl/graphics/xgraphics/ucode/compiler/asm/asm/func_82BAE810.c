#include <stddef.h>
#include "xdk/ucode_ir.h"

/* The assembler's swizzle table is addressed from the replicated W selector. */
typedef struct AsmSwizzles {
    XdkSwizzle writeW;
    XdkSwizzle y;
    XdkSwizzle z;
    XdkSwizzle w;
} AsmSwizzles;

extern const XdkSwizzle lbl_820DF0D0;
#define SWIZZLES ((const AsmSwizzles *)((const char *)&lbl_820DF0D0 - offsetof(AsmSwizzles, w)))

typedef struct PredicateStack {
    unsigned int capacity;
    unsigned int count;
    int *items;
} PredicateStack;

typedef struct Assembler {
    XdkIRContext *ctx;
    char pad04[0x34];
    int address;
    char pad3c[0x28];
    PredicateStack *predicates;
    XdkPtrList *loops;
    char pad6c[0x20];
    XdkCFG *cfg;
} Assembler;

typedef struct Branch Branch;
typedef struct BranchVtbl {
    void *slots[12];
    unsigned char (*needsRegister)(Branch *);
} BranchVtbl;

struct Branch {
    BranchVtbl *vt;
    char pad04[0x88];
    unsigned char flag8c;
    char pad8d[7];
    XdkBasicBlock *elseBlock;
    XdkBasicBlock *joinBlock;
};

#define ASM_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\asm\\asm.cpp"
extern void fn_82AB15D0(int level, const char *format, ...);
extern int fn_82BC7368(PredicateStack *stack);
extern int *fn_82BC0088(void *stack, unsigned int index);
extern XdkIRInst *fn_82BA92B0(Assembler *assembler);
extern XdkIRInst *fn_82BC24F0(int opcode, XdkIRContext *ctx);
extern void fn_82BA05E8(XdkIRInst *inst, int input, XdkIRInst *source);
extern void fn_82BC5580(XdkBasicBlock *block, XdkIRInst *inst);
extern int fn_82BBFE28(void *list);
extern unsigned char fn_82BC5AD0(XdkBasicBlock *block);
extern void fn_82BAC5A0(Assembler *assembler, int address);
extern void fn_82BAC750(Assembler *assembler, int a, int b, int c);

#define ASM_ASSERT(expr, line) \
    if (!(expr)) \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #expr, ASM_FILE, line)

enum { PREDICATE_ZERO_ONE = 3 };

void fn_82BAE810(Assembler *assembler, Branch *branch)
{
    XdkBasicBlock *else_blk = branch->elseBlock;
    ASM_ASSERT(else_blk, 0x65c);
    if (fn_82BBFE28(else_blk->instList) <= 2 && fn_82BC5AD0(else_blk)) {
        XdkPtrList *edges = else_blk->successors;
        void **first = edges->count > 0 ? edges->items : 0;
        if (*first == branch->joinBlock) {
            return;
        }
    }
    if (branch->vt->needsRegister(branch)) {
        fn_82BAC5A0(assembler, assembler->address + 1);
        fn_82BAC750(assembler, 1, 0, 1);
    } else if (branch->flag8c && assembler->predicates->count == 2) {
        int cur_prd = fn_82BC7368(assembler->predicates);
        ASM_ASSERT(cur_prd == PREDICATE_ZERO_ONE, 0x670);
        *fn_82BC0088(assembler->predicates, assembler->predicates->count) = 2;
    } else {
        PredicateStack *stack = assembler->predicates;
        unsigned int last = stack->count - 1;
        int cur_prd = *(last < stack->count ? &stack->items[last] : 0);
        ASM_ASSERT(cur_prd == PREDICATE_ZERO_ONE, 0x675);
        if (!assembler->cfg->flag00) {
            XdkIRInst *inst = fn_82BC24F0(0x57, assembler->ctx);
            XdkIRInst *stk_reg_ld = fn_82BA92B0(assembler);
            int reg;
            ASM_ASSERT(stk_reg_ld != 0, 0x67a);
            reg = stk_reg_ld->operand[0];
            inst->type[0] = 0;
            inst->operand[0] = reg;
            inst->swizzle[0] = SWIZZLES->writeW;
            fn_82BA05E8(inst, 1, stk_reg_ld);
            inst->swizzle[1] = lbl_820DF0D0;
            {
                unsigned int *predicate = &inst->pad34;
                *predicate = 0;
            }
            fn_82BC5580(else_blk, inst);
        }
    }
}
