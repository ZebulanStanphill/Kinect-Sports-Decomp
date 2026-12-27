#include "xdk/ucode_ir.h"

typedef struct InputReg {
    XdkVRegInfo base;
    XdkIRInst *input;
    XdkVRegInfo *inputReg;
} InputReg;

extern void fn_82AB15D0(int, const char *, const char *, const char *, int);
extern void **fn_82B7BD28(void *, unsigned int);
extern XdkVRegInfo *fn_82BAF560(XdkVRegTable *, int, int);
extern XdkIRInst *fn_82BC3738(void *, XdkIRContext *);
extern void fn_82BC2958(XdkIRInst *, int, XdkVRegInfo *);
extern void fn_82BA0C40(XdkCFG *, XdkIRInst *);
extern XdkIRInst **fn_82BC0088(XdkPtrList *, unsigned int);
extern const unsigned int lbl_820E33A0[];
extern const unsigned int lbl_820E3424[];
extern void fn_82BC5580(XdkBasicBlock *, XdkIRInst *);

static __forceinline XdkSwizzle ConvertMask(XdkSwizzle mask)
{
    XdkSwizzle result;
    int i;

    result.word = lbl_820E33A0[0];
    for (i = 0; i < 4; i++) {
        if (mask.channel[i] >= 8) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "mask.u8[i] < LAST_DEST_CHANNEL",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                        "compiler\\ir\\vreginfo.cpp", 0x169);
        }
        result.channel[i] = (unsigned char)lbl_820E3424[mask.channel[i]];
    }
    return result;
}

XdkVRegInfo *fn_82BC0F08(InputReg *self, XdkSwizzle mask, XdkCFG *graph,
                         XdkIRContext *compiler)
{
    XdkVRegInfo *reg;
    XdkIRInst *node;
    void *arena;
    void **memory;

    if (!self->inputReg)
        self->inputReg = fn_82BAF560(graph->regs, 0, --compiler->nextTemp);
    reg = self->inputReg;
    arena = compiler->heap;
    memory = fn_82B7BD28(arena, sizeof(*memory) + sizeof(*node));
    *memory = arena;
    node = memory + 1 ? fn_82BC3738(memory + 1, graph->ctx) : 0;
    fn_82BC2958(node, 0, &self->base);
    self->input = node;
    if (self->base.type == 5)
        graph->positionExport = node;
    if (self->base.type == 6) {
        graph->pointSizeExport = node;
        graph->hasPointSize = 1;
    }
    if (self->base.type == 7) {
        node->swizzle[1].word = lbl_820E33A0[1];
        graph->depthExport = node;
        *fn_82BC0088(graph->exports, graph->exports->count) = node;
    }
    if (self->base.type == 8) {
        graph->colorExport = node;
        *fn_82BC0088(graph->exports, graph->exports->count) = node;
    }
    fn_82BC2958(node, 1, reg);
    fn_82BA0C40(graph, node);
    fn_82BC5580(graph->exitBlock, node);
    node->swizzle[0] = ConvertMask(mask);
    return reg;
}
