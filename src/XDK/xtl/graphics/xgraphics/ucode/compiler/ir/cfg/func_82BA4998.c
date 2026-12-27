#include "xdk/ucode_ir.h"

typedef void (*Logger_82BA4998)(void *, const char *, ...);
extern void fn_82AB15D0(int level, const char *fmt, ...);
extern void fn_82B7C800(void *self, const char *fmt, ...);
extern int fn_82B9ADF0(void *, int, void *, Logger_82BA4998, XdkIRContext *);
extern int fn_82B9AF08(void *, int, void *, Logger_82BA4998, XdkIRContext *);
extern int fn_82B9B018(void *, int, void *, Logger_82BA4998, XdkIRContext *);
extern int fn_82B9B130(void *, int, void *, Logger_82BA4998, XdkIRContext *);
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

typedef struct InstAllocation_82BA4998 {
    void *heap;
    XdkIRInst inst;
} InstAllocation_82BA4998;

extern int fn_82B9CB58(void *, int, void *, Logger_82BA4998, XdkIRContext *);
extern int fn_82B9B248(void *, int, void *, Logger_82BA4998, XdkIRContext *);
extern int fn_82B9B360(void *, int, void *, Logger_82BA4998, XdkIRContext *);
extern int fn_82B9B478(void *, int, void *, Logger_82BA4998, XdkIRContext *);
extern int fn_82B9A7F0(void *, int, void *, Logger_82BA4998, XdkIRContext *);
extern int fn_82B9E4E0(void *, int, float *, Logger_82BA4998, XdkIRContext *);
extern int fn_82B9E580(void *, int, float *, Logger_82BA4998, XdkIRContext *);
extern int fn_82B9E620(void *, int, float *, Logger_82BA4998, XdkIRContext *);
extern int fn_82B9DA38(void *, int, float *, Logger_82BA4998, XdkIRContext *);
extern int fn_82B9DAD8(void *, int, float *, Logger_82BA4998, XdkIRContext *);
extern int fn_82B9DB78(void *, int, float *, Logger_82BA4998, XdkIRContext *);
extern int fn_82B9DC18(void *, int, float *, Logger_82BA4998, XdkIRContext *);
extern unsigned int fn_82B7BC58(XdkIRContext *);
extern double fn_82F65E20(double);
extern void *fn_82B7BD28(void *, unsigned int size);
extern XdkIRInst *fn_82BC3EF8(XdkIRInst *, XdkIRContext *);
extern void fn_82BC0DD8(XdkVRegInfo *, XdkIRInst *, XdkIRInst *);
extern void fn_82BC2E10(XdkIRInst *);
extern XdkIRInst **fn_82BC0088(XdkPtrList *, unsigned int);
extern void fn_82BC5628(XdkBasicBlock *, XdkIRInst *, XdkIRInst *);
/* The scalar constants have individual addresses outside the swizzle pool. */
extern const float fogOne;
extern const double fogLogBase;
extern const double lbl_820DEEB0;

static const XdkSwizzleConst s_four = {{4, 4, 4, 4}};
static const XdkSwizzleConst lbl_820DEB28 = {{0, 0, 0, 0}};

#define EMIT(line) \
    do { \
        fn_82BA0C40(self, inst); \
        fn_82BC5538(predecessor, inst); \
        CHECK(fn_82BC2580(inst), "pIRI->Validate()", line); \
    } while (0)

void fn_82BA4998(XdkCFG *self)
{
    const char *file = "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode"
                       "\\compiler\\ir\\cfg.cpp";
    const char *format = "Assertion failed: %s (%s:%u)";
    XdkIRContext *ctx;
    XdkVRegInfo *temp;
    XdkBasicBlock *exitBlock, *item, *predecessor;
    unsigned int index, offset;
    XdkIRInst *inst;

    ctx = self->ctx;
    temp = fn_82BAFE48(self->regs, 0, --ctx->nextTemp);
    ctx = self->ctx;
    QUERY(fn_82B9CB58);
    ctx = self->ctx;
    QUERY(fn_82B9ADF0);
    ctx = self->ctx;
    QUERY(fn_82B9AF08);
    ctx = self->ctx;
    QUERY(fn_82B9B018);

    CHECK(fn_82BC5AC0(self->exitBlock) == 1, "exitBlock->NumPredecessors() == 1", 0x5e1);
    exitBlock = self->exitBlock;
    item = 0;
    offset = 0;
    index = 1;
    while (Next(exitBlock->predecessors, index, offset, &item)) {
        predecessor = item;
        index++;
        offset++;
    }

    ctx = self->ctx;
    if (!QUERY(fn_82B9B130)) {
        inst = fn_82BC24F0(0x69, self->ctx);
        fn_82BC2958(inst, 0, temp);
        inst->operand[1] = 0;
        inst->type[1] = 0x17;
        inst->swizzle[0] = s_four.swizzle;
        inst->swizzle[1] = lbl_820DEB28.swizzle;
        inst->info.condition = fn_82B7BC58(self->ctx);
        EMIT(0x5f7);
    } else {
        int linear, exponential, squared;
        ctx = self->ctx;
        linear = QUERY(fn_82B9B248);
        ctx = self->ctx;
        exponential = QUERY(fn_82B9B360);
        ctx = self->ctx;
        squared = QUERY(fn_82B9B478);

        if (linear == 1) {
            float start, end, scale;
            CHECK(READ_FLOAT(fn_82B9E4E0, start) == 1, "result == SSM_CWR_TRUE", 0x612);
            CHECK(READ_FLOAT(fn_82B9E580, end) == 1, "result == SSM_CWR_TRUE", 0x616);
            scale = fogOne / (end - start);

            inst = fn_82BC24F0(0x12, self->ctx);
            fn_82BC2958(inst, 0, temp);
            fn_82BC34D8(inst, self, 1, end, end, end, end);
            inst->operand[2] = 0;
            inst->negate[2] = 1;
            inst->type[2] = 0x17;
            inst->swizzle[2] = lbl_820DEB28.swizzle;
            EMIT(0x622);

            inst = fn_82BC24F0(0x13, self->ctx);
            fn_82BC2958(inst, 0, temp);
            inst->saturate = 1;
            fn_82BC2958(inst, 1, temp);
            fn_82BC34D8(inst, self, 2, scale, scale, scale, scale);
            EMIT(0x62b);
        } else if (exponential == 1 || squared == 1) {
            float density, factor;
            CHECK(READ_FLOAT(fn_82B9E620, density) == 1, "result == SSM_CWR_TRUE", 0x634);
            inst = fn_82BC24F0(0x13, self->ctx);
            fn_82BC2958(inst, 0, temp);
            inst->operand[1] = 0;
            inst->type[1] = 0x17;
            inst->swizzle[1] = lbl_820DEB28.swizzle;
            fn_82BC34D8(inst, self, 2, density, density, density, density);
            EMIT(0x63c);

            if (squared == 1) {
                inst = fn_82BC24F0(0x13, self->ctx);
                fn_82BC2958(inst, 0, temp);
                fn_82BC2958(inst, 1, temp);
                fn_82BC2958(inst, 2, temp);
                EMIT(0x645);
            }

            factor = (float)(fn_82F65E20(lbl_820DEEB0) / fn_82F65E20(fogLogBase));
            inst = fn_82BC24F0(0x13, self->ctx);
            fn_82BC2958(inst, 0, temp);
            fn_82BC2958(inst, 1, temp);
            fn_82BC34D8(inst, self, 2, factor, factor, factor, factor);
            EMIT(0x662);

            inst = fn_82BC24F0(0x37, self->ctx);
            fn_82BC2958(inst, 0, temp);
            fn_82BC2958(inst, 1, temp);
            EMIT(0x66a);

            inst = fn_82BC24F0(0x40, self->ctx);
            fn_82BC2958(inst, 0, temp);
            fn_82BC2958(inst, 1, temp);
            EMIT(0x671);
        }
    }

    ctx = self->ctx;
    if (QUERY(fn_82B9A7F0) == 1) {
        XdkVRegInfo *dest = self->colorExport->reg[0];
        XdkVRegInfo *color = self->colorExport->reg[1];
        void *heap = self->ctx->heap;
        InstAllocation_82BA4998 *allocation = fn_82B7BD28(heap, sizeof(*allocation));
        XdkIRInst *replacement;
        allocation->heap = heap;
        if (&allocation->inst != 0) {
            replacement = fn_82BC3EF8(&allocation->inst, self->ctx);
        } else {
            replacement = 0;
        }
        fn_82BC2958(replacement, 0, dest);
        fn_82BC2958(replacement, 1, color);
        fn_82BC2958(replacement, 2, temp);
        fn_82BC0DD8(color, self->colorExport, replacement);
        fn_82BC2E10(self->colorExport);
        self->colorExport->vt->remove(self->colorExport);
        fn_82BA0C40(self, replacement);
        fn_82BC5538(self->exitBlock, replacement);
        /* The original validates the last fog instruction here, before replacing the export. */
        CHECK(fn_82BC2580(inst), "pIRI->Validate()", 0x688);
        self->colorExport = replacement;
        *fn_82BC0088(self->exports, self->exports->count) = replacement;
    } else {
        float r, g, b, a;
        XdkVRegInfo *color;
        XdkIRInst *add, *muladd, *exportInst;

        READ_FLOAT(fn_82B9DA38, r);
        READ_FLOAT(fn_82B9DAD8, g);
        READ_FLOAT(fn_82B9DB78, b);
        READ_FLOAT(fn_82B9DC18, a);
        color = self->colorExport->reg[1];

        add = fn_82BC49F8(0x12, self->ctx);
        fn_82BC2958(add, 0, color);
        fn_82BC2958(add, 1, color);
        fn_82BC34D8(add, self, 2, r, g, b, a);
        add->vt->setDestSwizzle(add, 0, 3, 1);
        add->negate[2] = 1;
        fn_82BA0C40(self, add);
        exportInst = self->colorExport;
        fn_82BC5628(exportInst->owningBlock, exportInst, add);
        CHECK(fn_82BC2580(add), "add->Validate()", 0x6aa);

        muladd = fn_82BC4478(0x14, self->ctx);
        fn_82BC2958(muladd, 0, color);
        fn_82BC2958(muladd, 1, temp);
        fn_82BC2958(muladd, 2, color);
        fn_82BC34D8(muladd, self, 3, r, g, b, a);
        muladd->vt->setDestSwizzle(muladd, 0, 3, 1);
        fn_82BA0C40(self, muladd);
        exportInst = self->colorExport;
        fn_82BC5628(exportInst->owningBlock, exportInst, muladd);
        CHECK(fn_82BC2580(muladd), "muladd->Validate()", 0x6b8);
    }
}
