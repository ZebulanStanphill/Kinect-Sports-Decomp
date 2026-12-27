#include "xdk/ucode_ir.h"

typedef struct AsmInstruction {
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

    unsigned int const0_base_rel : 1;
    unsigned int const1_base_rel : 1;
    unsigned int rel_add_sel : 1;
    unsigned int predSelect : 2;
    unsigned int negate1 : 1;
    unsigned int negate2 : 1;
    unsigned int negate3 : 1;
    unsigned int swizzles : 24;

    unsigned int select1 : 1;
    unsigned int select2 : 1;
    unsigned int select3 : 1;
    unsigned int vectorOp : 5;
    unsigned int src1 : 8;
    unsigned int src2 : 8;
    unsigned int src3 : 8;
} AsmInstruction;

typedef struct AsmCFG {
    char pad00[0x840];
    int vertexBase;
    char pad844[0x10];
    int interpBase;
} AsmCFG;

typedef struct RegisterInfo {
    char pad00[6];
    unsigned char constantType;
    unsigned char addressing;
    char pad08[4];
} RegisterInfo;

typedef struct OpcodeInfo {
    unsigned int pad00 : 29;
    unsigned int scalar : 1;
    unsigned int pad1e : 2;
    char pad04[0x30];
} OpcodeInfo;

extern "C" OpcodeInfo lbl_8316FF50[];
extern "C" const char lbl_82196F10[];
extern "C" int fn_82BC27A0(XdkIRInst *, int);
extern "C" int fn_82BD09F0(XdkCFG *, XdkIRInst *);

extern "C" RegisterInfo lbl_820E7F98[];
extern "C" unsigned char fn_82BA0310(XdkCFG *);
extern "C" void fn_82BAAB88(XdkIRInst *, int);

#define ASM_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics"                                     \
    "\\ucode\\compiler\\asm\\asm.cpp"
#define ASM_ERROR(expr, line) fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr, ASM_FILE, line)

extern "C" void fn_82AB15D0(int, const char *, ...);

static __forceinline unsigned char IsConstant(int type)
{
    unsigned char kind = lbl_820E7F98[type].constantType;
    return kind != 0 && kind <= 4;
}

struct AsmInst : XdkIRInst {
    void EmitSource(AsmInstruction *p, int operand, int slot);
};

void AsmInst::EmitSource(AsmInstruction *p, int operand, int slot)
{
    XdkIRInst *parm = inputs[operand];
    int number, mode, relative;
    unsigned char temp;

    if (!parm)
        ASM_ERROR("parm", 0x88c);
    number = fn_82BD09F0(ctx->cfg, parm);
    if (number < 0)
        ASM_ERROR("number >= 0", 0x88e);

    temp = !IsConstant(parm->type[0]);
    mode = fn_82BC27A0(this, operand);
    relative = interp[operand];
    if (temp && mode == 1) {
        if (fn_82BA0310(ctx->cfg))
            relative += ((AsmCFG *)ctx->cfg)->vertexBase;
        else
            relative += ((AsmCFG *)ctx->cfg)->interpBase;
    }

    /* Scalar operations use the third source regardless of the requested slot. */
    if ((unsigned char)lbl_8316FF50[opcode].scalar) {
        p->select3 = temp;
        p->src3 = mode == 0 ? number : relative;
        if (negate[operand])
            p->negate3 = 1;
    } else if (slot == 1) {
        p->select1 = temp;
        p->src1 = mode == 0 ? number : relative;
        if (negate[operand])
            p->negate1 = 1;
    } else if (slot == 2) {
        p->select2 = temp;
        p->src2 = mode == 0 ? number : relative;
        if (negate[operand])
            p->negate2 = 1;
    } else {
        p->select3 = temp;
        p->src3 = mode == 0 ? number : relative;
        if (negate[operand])
            p->negate3 = 1;
    }

    if (temp) {
        if (mode == 2)
            ASM_ERROR(lbl_82196F10, 0x8b4);
        if ((unsigned char)lbl_8316FF50[opcode].scalar) {
            if (mode == 1)
                p->src3 |= 0x40;
            if (modifier[operand])
                p->src3 |= 0x80;
        } else if (slot == 1) {
            if (mode == 1)
                p->src1 |= 0x40;
            if (modifier[operand])
                p->src1 |= 0x80;
        } else if (slot == 2) {
            if (mode == 1)
                p->src2 |= 0x40;
            if (modifier[operand])
                p->src2 |= 0x80;
        } else {
            if (mode == 1)
                p->src3 |= 0x40;
            if (modifier[operand])
                p->src3 |= 0x80;
        }
    } else {
        /* Constant operands share the absolute modifier and relative address selector. */
        int num_consts = 3 - p->select1 - p->select2 - p->select3;
        if (num_consts <= 0)
            ASM_ERROR("num_consts > 0", 0x8db);

        if (modifier[operand]) {
            if (num_consts == 1)
                p->abs_on_const = 1;
            else if (p->abs_on_const != 1)
                ASM_ERROR("p->abs_on_const == 1", 0x8e1);
        }
        if (num_consts > 1) {
            if (parm->type[0] == 11) {
                if (!(p->rel_add_sel == 1 && p->const0_base_rel == 0 && p->const1_base_rel == 0))
                    ASM_ERROR("p->rel_add_sel == 1 && p->const0_base_rel == 0 && p->const1_base_rel == 0",
                              0x8e9);
            } else {
                if (p->rel_add_sel == 1 && p->const0_base_rel == 0 && p->const1_base_rel == 0)
                    ASM_ERROR("! (p->rel_add_sel == 1 && p->const0_base_rel == 0 && p->const1_base_rel == 0)",
                              0x8ed);
            }
        }

        if (mode == 2) {
            if (num_consts == 1) {
                p->const0_base_rel = 1;
                p->rel_add_sel = 1;
            } else if (num_consts == 2) {
                if (!(p->rel_add_sel == 1 || p->const0_base_rel == 0))
                    ASM_ERROR("p->rel_add_sel == 1 || p->const0_base_rel == 0", 0x8f4);
                p->const1_base_rel = 1;
                p->rel_add_sel = 1;
            } else if (!(p->rel_add_sel == 1 && p->const1_base_rel == 1)) {
                ASM_ERROR("p->rel_add_sel == 1 && p->const1_base_rel == 1", 0x8f8);
            }
        } else if (mode == 1) {
            if (num_consts == 1) {
                p->const0_base_rel = 1;
                p->rel_add_sel = 0;
            } else if (num_consts == 2) {
                if (!(p->rel_add_sel == 0 || p->const0_base_rel == 0))
                    ASM_ERROR("p->rel_add_sel == 0 || p->const0_base_rel == 0", 0x8ff);
                p->const1_base_rel = 1;
                p->rel_add_sel = 0;
            } else if (!(p->rel_add_sel == 0 || p->const1_base_rel == 1)) {
                ASM_ERROR("p->rel_add_sel == 0 || p->const1_base_rel == 1", 0x903);
            }
        } else if (parm->type[0] == 11) {
            if (num_consts == 1) {
                p->const0_base_rel = 0;
                p->const1_base_rel = 0;
                p->rel_add_sel = 1;
            }
        } else {
            if (num_consts == 1) {
                p->const0_base_rel = 0;
                p->const1_base_rel = 0;
                p->rel_add_sel = 0;
            } else if (num_consts == 2) {
                p->const1_base_rel = 0;
            } else if (p->const1_base_rel != 0) {
                ASM_ERROR("p->const1_base_rel == 0", 0x915);
            }
        }
    }
    fn_82BAAB88(this, operand);
}
