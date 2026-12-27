#include "xdk/ucode_ir.h"

unsigned long _byteswap_ulong(unsigned long value);
#pragma intrinsic(_byteswap_ulong)

typedef struct AsmDest {
    unsigned int scalarOp : 6;
    unsigned int scalarClamp : 1;
    unsigned int vectorClamp : 1;
    unsigned int scalarMask : 4;
    unsigned int vectorMask : 4;
    unsigned int exportData : 1;
    unsigned int scalarDestRel : 1;
    unsigned int scalarDest : 6;
    unsigned int abs_on_const : 1;
    unsigned int vectorDestRel : 1;
    unsigned int vectorDest : 6;
} AsmDest;

typedef struct OpcodeInfo {
    unsigned int pad00 : 29;
    unsigned int scalar : 1;
    unsigned int pad1e : 2;
    char pad04[0x30];
} OpcodeInfo;

extern OpcodeInfo lbl_8316FF50[];
extern const char lbl_82196F10[];
extern int fn_82BC27A0(XdkIRInst *, int);
extern int fn_82BD09F0(XdkCFG *, XdkIRInst *);

extern int fn_82BC2EF0(int, XdkIRContext *);

#define ASM_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics"                                     \
    "\\ucode\\compiler\\asm\\asm.cpp"
#define ASM_ERROR(expr, line) fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr, ASM_FILE, line)

extern void fn_82AB15D0(int, const char *, ...);

static __forceinline unsigned int ConvertMask(const XdkSwizzle *modifier)
{
    unsigned int mask = _byteswap_ulong(modifier->word);
    return ((mask >> 21) & 8) | ((mask >> 14) & 4) | ((mask >> 7) & 2) | (mask & 1);
}

typedef struct AsmCFG {
    char pad00[0x854];
    int interpBase;
} AsmCFG;

typedef struct RelativeDest {
    int offset;
    int base;
} RelativeDest;

void fn_82BAB1C8(XdkIRInst *inst, AsmDest *p)
{
    int type, number, relative, i, mode;

    if ((unsigned char)lbl_8316FF50[inst->opcode].scalar)
        p->scalarClamp = inst->saturate != 0;
    else
        p->vectorClamp = inst->saturate != 0;

    /* Export swizzles also encode masked channels and default values. */
    if ((unsigned char)((inst->flags >> 1) & 1)) {
        unsigned char hasMask = 0;
        unsigned char hasZeroDefault = 0;
        p->exportData = 1;
        for (i = 0; i < 4; i++) {
            switch (inst->swizzle[0].channel[i]) {
            case 0:
                if ((unsigned char)lbl_8316FF50[inst->opcode].scalar)
                    p->scalarMask |= 1 << i;
                else
                    p->vectorMask |= 1 << i;
                break;
            case 1:
                if (hasZeroDefault)
                    ASM_ERROR("has_zero_default == false", 0x934);
                hasMask = 1;
                p->scalarDestRel = 0;
                break;
            case 2:
                if (hasMask)
                    ASM_ERROR("has_mask == false", 0x939);
                hasZeroDefault = 1;
                p->scalarDestRel = 1;
                break;
            case 3:
                p->scalarMask |= 1 << i;
                p->vectorMask |= 1 << i;
                break;
            default:
                ASM_ERROR(lbl_82196F10, 0x942);
            }
        }
    } else {
        unsigned int mask = ~ConvertMask(&inst->swizzle[0]);
        if ((unsigned char)lbl_8316FF50[inst->opcode].scalar)
            p->scalarMask = mask;
        else
            p->vectorMask = mask;
    }

    type = fn_82BC2EF0(inst->type[0], inst->ctx);
    number = fn_82BD09F0(inst->ctx->cfg, inst);
    {
        RelativeDest dest;
        dest.offset = inst->interp[0];
        dest.base = ((AsmCFG *)inst->ctx->cfg)->interpBase;
        relative = dest.offset + dest.base;
    }

    if (type != 48) {
        if (type == 5)
            p->vectorDest = 62;
        else if (type == 6)
            p->vectorDest = 63;
        else if (type == 7)
            p->vectorDest = 61;
        else if (type == 43)
            p->vectorDest = 32;
        else if (type == 44)
            p->vectorDest = 33;
        else {
            mode = fn_82BC27A0(inst, 0);
            if (mode == 0) {
                p->vectorDest = number;
            } else if (mode == 1) {
                p->vectorDest = relative;
                p->vectorDestRel = 1;
            } else {
                ASM_ERROR(lbl_82196F10, 0x97a);
            }
        }
    } else if ((unsigned char)lbl_8316FF50[inst->opcode].scalar) {
        mode = fn_82BC27A0(inst, 0);
        if (mode == 0) {
            p->scalarDest = number;
        } else if (mode == 1) {
            p->scalarDest = relative;
            p->scalarDestRel = 1;
        } else {
            ASM_ERROR(lbl_82196F10, 0x987);
        }
    } else {
        mode = fn_82BC27A0(inst, 0);
        if (mode == 0) {
            p->vectorDest = number;
        } else if (mode == 1) {
            p->vectorDest = relative;
            p->vectorDestRel = 1;
        } else {
            ASM_ERROR(lbl_82196F10, 0x993);
        }
    }
}
