#include "xdk/ucode_ir.h"

typedef struct OutputReg {
    XdkVRegInfo base;
    char pad30[8];
    XdkIRInst *output;
    XdkVRegInfo *outputReg;
} OutputReg;

extern void fn_82AB15D0(int, const char *, const char *, const char *, int);
extern void **fn_82B7BD28(void *, unsigned int);
extern XdkVRegInfo *fn_82BAF560(XdkVRegTable *, int, int);
extern XdkIRInst *fn_82BC3738(void *, XdkIRContext *);
extern void fn_82BC2958(XdkIRInst *, int, XdkVRegInfo *);
extern void fn_82BA0C40(XdkCFG *, XdkIRInst *);
extern XdkIRInst **fn_82BC0088(XdkPtrList *, unsigned int);
extern const unsigned int lbl_820E33A0[];
extern const unsigned int lbl_820E3424[];
extern void fn_82BC5538(XdkBasicBlock *, XdkIRInst *);
extern unsigned char fn_82BA0310(XdkCFG *);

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

XdkVRegInfo *fn_82BC10C0(OutputReg *self, XdkSwizzle mask, XdkCFG *graph,
                         XdkIRContext *compiler)
{
    XdkVRegInfo *reg;
    XdkIRInst *node;
    void *arena;
    void **memory;

    if (!self->outputReg)
        self->outputReg = fn_82BAF560(graph->regs, 0, --compiler->nextTemp);
    if (fn_82BA0310(graph)) {
        reg = self->outputReg;
        arena = compiler->heap;
        memory = fn_82B7BD28(arena, sizeof(*memory) + sizeof(*node));
        *memory = arena;
        node = memory + 1 ? fn_82BC3738(memory + 1, graph->ctx) : 0;
        self->output = node;
        fn_82BC2958(node, 0, &self->base);
        fn_82BC2958(self->output, 1, reg);
        fn_82BA0C40(graph, self->output);
        fn_82BC5538(graph->exitBlock, self->output);
        node = self->output;
        *fn_82BC0088(graph->exports, graph->exports->count) = node;
        self->output->swizzle[0] = ConvertMask(mask);
        return reg;
    }
    return &self->base;
}
