#include "xdk/ucode_ir.h"

typedef struct ScalarOptVtbl {
    void *slot0;
    int (*operationInputs)(XdkIRInst *);
    void *slots2[18];
    int (*getChannel)(XdkIRInst *, int, int);
} ScalarOptVtbl;

typedef struct OpcodeInfo_82BBA0B0 {
    unsigned int reserved : 30;
    unsigned int vector : 1;
    unsigned int alu : 1;
    int scalarOp;
    char pad08[0x2c];
} OpcodeInfo_82BBA0B0;

typedef struct CtxExt_82BBA0B0 {
    char pad00[0xaa4];
    int scalarizeLimit;
} CtxExt_82BBA0B0;

extern OpcodeInfo_82BBA0B0 lbl_8316FF50[];
extern const char lbl_820E0908[];
extern void fn_82BC31C8(XdkIRInst *inst, int ch1, int ch2, int negateFlag);
extern void fn_82BA02A8(XdkIRContext *ctx, const char *fmt, ...);

static __forceinline unsigned char CanScalarize(XdkIRInst *inst, unsigned char *isSpecial)
{
    int op = inst->opcode;
    if ((unsigned char)lbl_8316FF50[op].vector && lbl_8316FF50[op].scalarOp != 0) {
        *isSpecial = (op == 0x12);
        return 1;
    }
    return 0;
}

void fn_82BBA0B0(XdkCFG *cfg)
{
    XdkBasicBlock *block;
    int count = 0;

    for (block = (XdkBasicBlock *)cfg->blockList[2]; (int)block->next != 0; block = block->next) {
        XdkIRInst *scan;
        XdkIRInst *inst;
        XdkIRInst **nextPtr;
        for (scan = ((XdkIRInst *)block->instList[2])->next; (int)scan != 0; scan = scan->next) {
        }
        inst = (XdkIRInst *)block->instList[2];
        nextPtr = &inst->next;
        while ((int)*nextPtr != 0) {
            if ((inst->flags & 1) && count < ((CtxExt_82BBA0B0 *)cfg->ctx)->scalarizeLimit) {
                int srcCount = ((ScalarOptVtbl *)inst->vt)->operationInputs(inst);
                unsigned char isSpecial = 0;
                int negateFlag = 0;
                if (CanScalarize(inst, &isSpecial) && !(unsigned char)((inst->flags >> 1) & 1)) {
                    unsigned int mask = 0;
                    int ch1 = -1;
                    int ch2 = -1;
                    unsigned char ok;
                    int i;

                    for (i = 0; i < 4; i++) {
                        if (((ScalarOptVtbl *)inst->vt)->getChannel(inst, 0, i) == 0) {
                            mask |= (1 << i);
                        }
                    }

                    ok = 1;
                    for (i = 0; i < 4; i++) {
                        if (mask & (1 << i)) {
                            if (ch1 >= 0 && ch1 != ((ScalarOptVtbl *)inst->vt)->getChannel(inst, 1, i)) {
                                ok = 0;
                                break;
                            }
                            ch1 = ((ScalarOptVtbl *)inst->vt)->getChannel(inst, 1, i);
                            if (srcCount == 2) {
                                if (ch2 >= 0 && ch2 != ((ScalarOptVtbl *)inst->vt)->getChannel(inst, 2, i)) {
                                    ok = 0;
                                    break;
                                }
                                ch2 = ((ScalarOptVtbl *)inst->vt)->getChannel(inst, 2, i);
                            }
                        }
                    }

                    if (ok) {
                        if (srcCount == 2) {
                            int in2 = (int)inst->inputs[2];
                            int in1 = (int)inst->inputs[1];
                            if (in1 != in2 || inst->negate[1] != inst->negate[2] ||
                                inst->modifier[1] != inst->modifier[2]) {
                                if (!isSpecial || in1 != in2 || inst->modifier[1] != inst->modifier[2]) {
                                    goto next_inst;
                                }
                                negateFlag = 1;
                            }
                        }
                        count++;
                        fn_82BC31C8(inst, ch1, ch2, negateFlag);
                    }
                }
            }
        next_inst:
            inst = *nextPtr;
            nextPtr = &inst->next;
        }
    }

    if (count > 0) {
        fn_82BA02A8(cfg->ctx, lbl_820E0908, count);
    }
}
