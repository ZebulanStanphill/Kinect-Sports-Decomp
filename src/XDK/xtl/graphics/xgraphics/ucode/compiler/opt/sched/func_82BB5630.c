#include "xdk/ucode_ir.h"

typedef struct Scheduler_82BB5630 {
    XdkIRContext *context;
    XdkCFG *cfg;
    char pad08[0x84];
    int badConstants;
    int fixupMoves;
} Scheduler_82BB5630;

typedef struct VRegProps_82BB5630 {
    char pad00[6];
    unsigned char constType;
    char pad07[5];
} VRegProps_82BB5630;

typedef struct InstVtbl_82BB5630 {
    void *slot0;
    int (*operationInputs)(XdkIRInst *);
} InstVtbl_82BB5630;

extern const VRegProps_82BB5630 lbl_820E7F98[];
extern void fn_82BA02A8(XdkIRContext *, const char *, ...);
extern void fn_82BA05E8(XdkIRInst *, int, XdkIRInst *);
extern XdkIRInst *fn_82BC24F0(int, XdkIRContext *);
extern void fn_82BC31C8(XdkIRInst *, int, int, int);
extern void fn_82BC5628(XdkBasicBlock *, XdkIRInst *, XdkIRInst *);
extern int fn_82BD2C30(XdkIRInst *, unsigned char *);
extern void fn_82AB15D0(void *, const char *, const char *, const char *, int);
#define SCHED_FILE                                                                                           \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics"                                                \
    "\\xgraphics\\ucode\\compiler\\opt\\sched.cpp"
#define SCHED_ASSERT(test, expr, line)                                                                       \
    do {                                                                                                     \
        if (!(test))                                                                                         \
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr, SCHED_FILE, line);                          \
    } while (0)

static __forceinline int OperationInputs(XdkIRInst *inst)
{
    return ((InstVtbl_82BB5630 *)inst->vt)->operationInputs(inst);
}

static __forceinline XdkIRInst *NewMove(Scheduler_82BB5630 *self)
{
    XdkIRInst *move = fn_82BC24F0(49, self->context);
    move->type[0] = 0;
    move->operand[0] = move->id;
    return move;
}

static __forceinline void CopySplat(XdkIRInst *move, XdkSwizzle s)
{
    if (s.channel[0] == s.channel[1] && s.channel[1] == s.channel[2] && s.channel[2] == s.channel[3]) {
        move->swizzle[1] = s;
        fn_82BC31C8(move, s.channel[0], s.channel[0], 0);
    }
}

#define CHECK_CONSTANT(parm, line)                                                                           \
    SCHED_ASSERT(parm, "orig_parm", line);                                                                   \
    SCHED_ASSERT(lbl_820E7F98[parm->type[0]].constType,                                                      \
                 "vreg_props_table[orig_parm->GetOperandType(0)].const_type != 0", line + 1)

void fn_82BB5630(Scheduler_82BB5630 *self)
{
    XdkBasicBlock *block;
    XdkIRInst *inst;
    unsigned char absOnConst;
    for (block = self->cfg->blockList[2]; (int)block->next; block = block->next) {
        for (inst = block->instList[2]; (int)inst->next; inst = inst->next) {
            XdkIRInst *move, *parm;
            int i;
            unsigned char fixed;
            XdkSwizzle s;

            if (!(inst->flags & 1) || fn_82BD2C30(inst, &absOnConst) != -1)
                continue;

            ++self->badConstants;
            fixed = 0;
            move = NewMove(self);
            for (i = 1; i <= OperationInputs(inst) && !fixed; ++i) {
                parm = inst->inputs[i];
                if (lbl_820E7F98[parm->type[0]].constType) {
                    fn_82BA05E8(inst, i, move);
                    if (fn_82BD2C30(inst, &absOnConst) != -1) {
                        fn_82BA05E8(move, 1, parm);
                        CopySplat(move, inst->swizzle[i]);
                        fn_82BC5628(block, inst, move);
                        fixed = 1;
                    } else {
                        fn_82BA05E8(inst, i, parm);
                    }
                }
            }

            if (fixed) {
                ++self->fixupMoves;
                continue;
            }

            self->fixupMoves += 2;
            SCHED_ASSERT(OperationInputs(inst) > 2, "inst->OperationInputs() > 2", 614);
            parm = inst->inputs[1];
            CHECK_CONSTANT(parm, 617);
            fn_82BA05E8(inst, 1, move);
            fn_82BA05E8(move, 1, parm);
            CopySplat(move, inst->swizzle[1]);
            fn_82BC5628(block, inst, move);

            move = NewMove(self);
            parm = inst->inputs[2];
            CHECK_CONSTANT(parm, 634);
            fn_82BA05E8(inst, 2, move);
            fn_82BA05E8(move, 1, parm);
            s = inst->swizzle[2];
            if (s.channel[0] == s.channel[1] && s.channel[0] == s.channel[2] &&
                s.channel[0] == s.channel[3]) {
                move->swizzle[1] = s;
                fn_82BC31C8(move, s.channel[0], s.channel[0], 0);
            }
            fn_82BC5628(block, inst, move);
            SCHED_ASSERT(fn_82BD2C30(inst, &absOnConst) != -1,
                         "R400ConstantModel::InstConstantState(inst, abs_on_const) != -1", 645);
        }
    }
    fn_82BA02A8(self->context, "Scheduler : Bad constant combinations %d fix-up moves %d\n",
                self->badConstants, self->fixupMoves);
}
