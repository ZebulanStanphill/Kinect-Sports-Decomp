#include "xdk/ucode_ir.h"

typedef void (*Logger_82BA13E0)(void *, const char *, ...);
extern void fn_82AB15D0(int level, const char *fmt, ...);
extern void fn_82B7C800(void *self, const char *fmt, ...);
extern int fn_82B9ADF0(void *, int, void *, Logger_82BA13E0, XdkIRContext *);
extern int fn_82B9AF08(void *, int, void *, Logger_82BA13E0, XdkIRContext *);
extern int fn_82B9B018(void *, int, void *, Logger_82BA13E0, XdkIRContext *);
extern int fn_82B9B130(void *, int, void *, Logger_82BA13E0, XdkIRContext *);
extern void fn_82BA0C40(XdkCFG *, XdkIRInst *);
extern XdkVRegInfo *fn_82BAFE48(XdkVRegTable *, int kind, int index);
extern XdkIRInst *fn_82BC24F0(int op, XdkIRContext *);
extern unsigned char fn_82BC2580(XdkIRInst *);
extern void fn_82BC2958(XdkIRInst *, int index, XdkVRegInfo *);
extern void fn_82BC34D8(XdkIRInst *, XdkCFG *, int index, float, float, float, float);
extern XdkIRInst *fn_82BC4478(int op, XdkIRContext *);
extern XdkIRInst *fn_82BC49F8(int op, XdkIRContext *);
extern void fn_82BC5538(XdkBasicBlock *, XdkIRInst *);
extern int fn_82BC5AC0(XdkBasicBlock *);

static __forceinline unsigned char Next(XdkPtrList *list, unsigned int index,
                                       unsigned int offset, XdkBasicBlock **out)
{
    if (index > list->count) {
        return 0;
    }
    *out = (XdkBasicBlock *)list->items[offset];
    return 1;
}

#define QUERY(fn) fn(self->state, 0, ctx->device->vt->getStates(ctx->device), fn_82B7C800, ctx)
#define READ_FLOAT(fn, out) fn(self->state, 0, &(out), fn_82B7C800, self->ctx)
#define CHECK(test, message, line) \
    do { \
        if (!(test)) { \
            fn_82AB15D0(0, format, message, file, line); \
        } \
    } while (0)

extern int fn_82B9DEF0(void *, int, float *, Logger_82BA13E0, XdkIRContext *);
extern int fn_82B9DFF8(void *, int, float *, Logger_82BA13E0, XdkIRContext *);
extern int fn_82B9E1F8(void *, int, float *, Logger_82BA13E0, XdkIRContext *);
extern int fn_82B9E158(void *, int, float *, Logger_82BA13E0, XdkIRContext *);
extern XdkIRInst *fn_82BC4370(int op, XdkIRContext *);

/* Consecutive four-byte masks and source selectors in the CFG constant pool. */
static const struct {
    XdkSwizzleConst x, y, replicate4;
} s_masks = { {{0, 1, 1, 1}}, {{1, 0, 1, 1}}, {{4, 4, 4, 4}} };
static const XdkSwizzleConst s_x = {{0, 0, 0, 0}};
static const XdkSwizzleConst lbl_820DEB2C = {{2, 2, 2, 2}};
static const XdkSwizzleConst s_w = {{3, 3, 3, 3}};

void fn_82BA13E0(XdkCFG *self)
{
    const char *file = "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode"
                       "\\compiler\\ir\\cfg.cpp";
    const char *format = "Assertion failed: %s (%s:%u)";
    XdkIRContext *ctx;
    int fogIndex, useDepth, useW;
    XdkVRegInfo *temp, *position;
    XdkBasicBlock *exitBlock, *item, *predecessor;
    unsigned int index, offset;
    XdkIRInst *add, *mul, *mov, *muladd;

    ctx = self->ctx;
    fogIndex = QUERY(fn_82B9ADF0);
    ctx = self->ctx;
    useDepth = QUERY(fn_82B9AF08);
    ctx = self->ctx;
    useW = QUERY(fn_82B9B018);
    ctx = self->ctx;
    temp = fn_82BAFE48(self->regs, 0, --ctx->nextTemp);
    CHECK(fn_82BC5AC0(self->exitBlock) == 1, "exitBlock->NumPredecessors() == 1", 0x53a);
    exitBlock = self->exitBlock;
    item = 0;
    offset = 0;
    index = 1;
    while (Next(exitBlock->predecessors, index, offset, &item)) {
        predecessor = item;
        index++;
        offset++;
    }

    position = self->positionExport->reg[1];
    if (useW == 1) {
        ctx = self->ctx;
        if (!QUERY(fn_82B9B130)) {
            float bias, scale;
            READ_FLOAT(fn_82B9DEF0, bias);
            READ_FLOAT(fn_82B9DFF8, scale);
            add = fn_82BC49F8(0x12, self->ctx);
            fn_82BC2958(add, 0, temp);
            add->swizzle[0] = s_masks.x.swizzle;
            fn_82BC34D8(add, self, 1, bias, bias, bias, bias);
            add->negate[1] = 1;
            fn_82BC2958(add, 2, position);
            add->swizzle[2] = s_w.swizzle;
            fn_82BA0C40(self, add);
            fn_82BC5538(predecessor, add);
            CHECK(fn_82BC2580(add), "add->Validate()", 0x55c);

            mul = fn_82BC49F8(0x13, self->ctx);
            mul->operand[0] = 0;
            mul->type[0] = 0x17;
            mul->swizzle[0] = s_masks.x.swizzle;
            fn_82BC2958(mul, 1, temp);
            mul->swizzle[1] = s_x.swizzle;
            fn_82BC34D8(mul, self, 2, scale, scale, scale, scale);
            fn_82BA0C40(self, mul);
            fn_82BC5538(predecessor, mul);
            CHECK(fn_82BC2580(mul), "mul->Validate()", 0x567);
        } else {
            mov = fn_82BC24F0(0x31, self->ctx);
            mov->operand[0] = 0;
            mov->type[0] = 0x17;
            mov->swizzle[0] = s_masks.x.swizzle;
            fn_82BC2958(mov, 1, position);
            mov->swizzle[1] = s_w.swizzle;
            fn_82BA0C40(self, mov);
            fn_82BC2580(mov);
            fn_82BC5538(predecessor, mov);
            CHECK(fn_82BC2580(mov), "mov->Validate()", 0x572);
        }
    } else if (useDepth) {
        float bias, scale;
        READ_FLOAT(fn_82B9E1F8, bias);
        READ_FLOAT(fn_82B9E158, scale);
        mov = fn_82BC4370(0x40, self->ctx);
        mov->operand[0] = 0;
        mov->type[0] = 0x17;
        fn_82BC2958(mov, 1, position);
        mov->swizzle[1] = s_w.swizzle;
        fn_82BA0C40(self, mov);
        fn_82BC5538(predecessor, mov);
        CHECK(fn_82BC2580(mov), "mul->Validate()", 0x584);

        mul = fn_82BC49F8(0x13, self->ctx);
        mul->operand[0] = 0;
        mul->type[0] = 0x17;
        mul->operand[1] = 0;
        mul->type[1] = 0x17;
        fn_82BC34D8(mul, self, 2, scale, scale, scale, scale);
        fn_82BA0C40(self, mul);
        fn_82BC5538(predecessor, mul);
        CHECK(fn_82BC2580(mul), "mul->Validate()", 0x58c);

        muladd = fn_82BC4478(0x14, self->ctx);
        muladd->operand[0] = 0;
        muladd->type[0] = 0x17;
        muladd->operand[1] = 0;
        muladd->type[1] = 0x17;
        fn_82BC2958(muladd, 2, position);
        muladd->swizzle[2] = lbl_820DEB2C.swizzle;
        fn_82BC34D8(muladd, self, 3, bias, bias, bias, bias);
        fn_82BA0C40(self, muladd);
        fn_82BC5538(predecessor, muladd);
        CHECK(fn_82BC2580(muladd), "mul->Validate()", 0x596);
    } else {
        CHECK(fogIndex, "fog_idx_ofog", 0x598);
    }
}
