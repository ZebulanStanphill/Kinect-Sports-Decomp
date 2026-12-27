#include "xdk/ucode_ir.h"
#include "xdk/ucode_ssm.h"

typedef struct RegType {
    int word00;
    int irType;
} RegType;

typedef struct ExpansionCFG {
    char pad00[0xc];
    XdkIRContext *ctx;
    XdkASObject *state;
    char pad14[0x48];
    RegType *regTypes;
    char pad60[0x4c];
    XdkVRegTable *regs;
    char padB0[0x838 - 0xb0];
    int minInput;
    int endInput;
} ExpansionCFG;

extern const XdkSwizzle lbl_820E4F48[4];
/* The identity, mask and splat tables occupy 3, 6 and 4 consecutive swizzle words. */
#define IDENTITY_SWIZZLES ((const XdkSwizzle *)((unsigned int)lbl_820E4F48 - 9 * sizeof(XdkSwizzle)))

extern void fn_82B7C800(void *ctx, const char *fmt, ...);
extern void fn_82AB15D0(int level, const char *fmt, ...);
extern XdkVRegInfo *fn_82BAFE48(XdkVRegTable *regs, int type, int index);
extern int fn_82B9D5A8(XdkASObject *state, int index, unsigned int *count, XdkSsmRegistry *table,
                       XdkSsmPrintFn cb, void *ctx);
extern int fn_82B9CA30(XdkASObject *state, int index, void *target, XdkSsmPrintFn cb, void *ctx);
extern int fn_82B9E420(XdkASObject *state, int index, float *scale, XdkSsmPrintFn cb, void *ctx);
extern int fn_82B9D1D8(XdkASObject *states, int index, int fetch, const char **mask, XdkSsmRegistry *table,
                       XdkSsmPrintFn cb, void *ctx);
extern XdkIRInst *fn_82BC24F0(int opcode, XdkIRContext *ctx);
extern void fn_82BC2958(XdkIRInst *instr, int slot, XdkVRegInfo *reg);
extern void fn_82BC34D8(XdkIRInst *instr, ExpansionCFG *self, int count, float x, float y, float z, float w);
extern void fn_82BA0C40(ExpansionCFG *self, XdkIRInst *instr);
extern void fn_82BC5538(void *list, XdkIRInst *instr);
extern unsigned char fn_82BC2580(XdkIRInst *instr);
extern XdkIRInst *fn_82BC4A68(int opcode, XdkIRContext *ctx, int index, int i);
extern void fn_82BC6E18(ExpansionCFG *self, XdkSwizzle *swizzle, unsigned int *operand, int number,
                        XdkIRInst *instr);
extern unsigned int fn_82BC6820(char c);

#define EXPANSION_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\" \
    "ucode\\compiler\\ir\\expansion.cpp"

static __forceinline void RemapLanes(const char **mask, XdkSwizzle *swz)
{
    unsigned char map[4];
    int j;
    for (j = 0; j < 4; j++) {
        map[j] = fn_82BC6820((*mask)[j]);
    }
    for (j = 0; j < 4; j++) {
        int lane = swz->channel[j];
        if (lane >= 4 && lane <= 7) {
            lane = map[lane - 4];
            if (lane < 4 || lane > 7) {
                swz->channel[j] = map[j];
            } else {
                swz->channel[j] = lane;
            }
        }
    }
}

void fn_82BC8C78(ExpansionCFG *self, int index, unsigned int *dst, unsigned int swizzle, void *list,
                 unsigned char useConstant, unsigned int *src)
{
    int status;
    unsigned int count;
    float scale;
    const char *mask;
    int i;
    XdkVRegInfo *dstReg;
    XdkVRegInfo *srcReg;
    XdkIRInst *instr;
    int reg = (short)*dst;
    int type = self->regTypes[(*dst >> 16) & 0x3f].irType;
    XdkSwizzle swz;

    if (type == 0x19) {
        self->minInput = self->minInput < reg ? self->minInput : reg;
        self->endInput = self->endInput > reg ? self->endInput : reg + 1;
    }
    dstReg = fn_82BAFE48(self->regs, type, reg);
    if (useConstant) {
        srcReg = fn_82BAFE48(self->regs, 0x1e, 0);
    } else {
        srcReg = fn_82BAFE48(self->regs, self->regTypes[(*src >> 16) & 0x3f].irType, (short)*src);
    }
    status = fn_82B9D5A8(self->state, index, &count, self->ctx->registry, fn_82B7C800, self->ctx);
    if (status != 1) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "status == SSM_CWR_TRUE", EXPANSION_FILE, 0x435);
    }
    if (index != -1) {
        XdkIRContext *ctx = self->ctx;
        if (fn_82B9CA30(self->state, index, ctx->device->vt->getStates(ctx->device), fn_82B7C800, ctx) == 1) {
            XdkIRInst *mul;
            XdkIRInst *floor;
            int temp;
            XdkIRContext *tempContext;
            float inv;

            fn_82B9E420(self->state, index, &scale, fn_82B7C800, self->ctx);
            mul = fn_82BC24F0(0x13, self->ctx);
            tempContext = self->ctx;
            temp = --tempContext->nextTemp;
            mul->operand[0] = temp;
            mul->type[0] = 0;
            fn_82BC2958(mul, 1, srcReg);
            inv = 1.0f / scale;
            fn_82BC34D8(mul, self, 2, inv, inv, inv, inv);
            fn_82BA0C40(self, mul);
            fn_82BC5538(list, mul);
            if (!fn_82BC2580(mul)) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "mul->Validate()", EXPANSION_FILE, 0x44e);
            }
            floor = fn_82BC24F0(0x15, self->ctx);
            floor->operand[0] = temp;
            floor->type[0] = 0;
            floor->operand[1] = temp;
            floor->type[1] = 0;
            fn_82BA0C40(self, floor);
            fn_82BC5538(list, floor);
            if (!fn_82BC2580(floor)) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "floor->Validate()", EXPANSION_FILE, 0x459);
            }
            srcReg = floor->reg[0];
        }
    }
    for (i = 0; i < (int)count; i++) {
        const XdkSwizzle *defaults = IDENTITY_SWIZZLES;
        XdkIRContext *ctx;
        instr = fn_82BC4A68(0x68, self->ctx, index, i);
        fn_82BC2958(instr, 0, dstReg);
        fn_82BC2958(instr, 1, srcReg);
        if (!useConstant) {
            XdkSwizzle operand;
            operand.word = defaults[0].word;
            fn_82BC6E18(self, &operand, src, 1, instr);
        } else {
            instr->swizzle[1].word = lbl_820E4F48[0].word;
        }
        ctx = self->ctx;
        {
            XdkASObject *constants = ctx->states;
            status = fn_82B9D1D8(constants, index, i, &mask, ctx->registry, fn_82B7C800, ctx);
        }
        if (status != 1) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "status == SSM_CWR_TRUE", EXPANSION_FILE, 0x47a);
        }
        swz.word = swizzle;
        RemapLanes(&mask, &swz);
        instr->swizzle[0].word = swz.word;
        fn_82BA0C40(self, instr);
        fn_82BC5538(list, instr);
    }
    srcReg->flag1d = 1;
}
