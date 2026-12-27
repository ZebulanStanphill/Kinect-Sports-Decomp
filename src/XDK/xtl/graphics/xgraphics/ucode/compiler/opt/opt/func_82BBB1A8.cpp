#include "xdk/ucode_ir.h"

#define OPT_FILE "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\" \
                 "compiler\\opt\\opt.cpp"

extern "C" void fn_82AB15D0(int, const char *, ...);
extern "C" void fn_82B7BEB0(void *, void *);
extern "C" void fn_82BA02A8(XdkIRContext *, const char *, ...);
extern "C" void fn_82BA03B8(XdkPtrList *, void *);
extern "C" XdkIRInst **fn_82BC0088(XdkPtrList *, unsigned int);

static __forceinline unsigned char NextRoot(XdkPtrList *list, unsigned int index, XdkIRInst **root)
{
    if (index + 1 > list->count)
        return 0;
    *root = (XdkIRInst *)list->items[index];
    return 1;
}

/* The second virtual slot excludes the partial-write input from the count. */
struct OptInst {
    virtual void unused();
    virtual int operationInputs();
};

typedef struct ChannelMasks {
    unsigned int component[4];
    XdkSwizzle identity;
    XdkSwizzle all;
    XdkSwizzle none;
} ChannelMasks;

extern "C" const ChannelMasks lbl_820E0814;
extern "C" XdkIRInst *fn_82BA0450(XdkIRInst *);
extern "C" void fn_82BA04B8(XdkIRInst *);
extern "C" void fn_82BA05E8(XdkIRInst *, int, XdkIRInst *);
extern "C" XdkSwizzle fn_82BB9EC0(XdkSwizzle, XdkSwizzle);
extern "C" XdkSwizzle fn_82BB9F48(XdkSwizzle, XdkSwizzle);
extern "C" XdkSwizzle fn_82BBA368(XdkIRInst *, int, XdkCFG *);
extern "C" void fn_82BBA760(XdkIRInst *);
extern "C" void fn_82BBFFC8(XdkPtrList *, unsigned int);

static __forceinline unsigned int WrittenMask(XdkSwizzle dest)
{
    XdkSwizzle written;
    written.word = 0;
    written.channel[0] = dest.channel[0] != 1;
    written.channel[1] = dest.channel[1] != 1;
    written.channel[2] = dest.channel[2] != 1;
    written.channel[3] = dest.channel[3] != 1;
    return written.word;
}

static __forceinline unsigned int ReadMask(XdkSwizzle src, int count)
{
    unsigned int mask = 0;
    int i;
    for (i = 0; i < count; i++)
        mask |= lbl_820E0814.component[src.channel[i]];
    return mask;
}

static __forceinline XdkIRInst **At(XdkPtrList *list, unsigned int index)
{
    if (index < list->count)
        return (XdkIRInst **)&list->items[index];
    return fn_82BC0088(list, index);
}

static __forceinline void Require(XdkPtrList *work, XdkIRInst *input, unsigned int mask)
{
    unsigned int combined = input->tempMask | mask;
    if (combined != input->tempMask) {
        input->tempMask = combined;
        *At(work, work->count) = input;
    }
}

static __forceinline unsigned int PartialMask(XdkIRInst *inst, unsigned int line)
{
    XdkSwizzle mask, req, need;
    mask.word = WrittenMask(inst->swizzle[0]);
    req.word = inst->tempMask;
    need = fn_82BB9EC0(mask, req);
    if (need.word != fn_82BB9F48(mask, req).word)
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                    "need._u32All == SubtractMarkedMaskFromReqTable( mask, req )._u32All", OPT_FILE, line);
    return need.word;
}

#define PARTIAL(inst) ((unsigned char)(((inst)->flags >> 9) & 1))

extern "C" void fn_82BBB1A8(XdkCFG *cfg)
{
    XdkPtrList work;
    XdkBasicBlock *block;
    XdkIRInst *inst;
    XdkIRInst **rootSlot = &inst;
    unsigned int index;
    int i;

    fn_82BA03B8(&work, cfg->ctx->scratchArena);
    fn_82BA02A8(cfg->ctx, "Optimization : RemoveUnnecessaryDependencies() called\n");
    inst = 0;
    for (index = 0; NextRoot(cfg->list814, index, rootSlot); index++) {
        if (inst->flags & 1) {
            inst->tempMask = WrittenMask(inst->swizzle[0]);
            *At(&work, work.count) = inst;
        }
    }

    /* Propagate required channels back through the input graph. */
    while (work.count) {
        int count;
        inst = *At(&work, 0);
        fn_82BBFFC8(&work, 0);
        fn_82BBA760(inst);
        count = PARTIAL(inst) ? inst->srcCount - 1 : inst->srcCount;
        for (i = 1; i <= count; i++) {
            XdkIRInst *input = inst->inputs[i];
            XdkSwizzle required = fn_82BBA368(inst, i, cfg);
            Require(&work, input, required.word);
        }
        if (PARTIAL(inst)) {
            XdkIRInst *previous = fn_82BA0450(inst);
            unsigned int need = PartialMask(inst, 0x34b);
            Require(&work, previous, need);
        }
    }

    /* Disable writes to channels with no remaining consumers. */
    for (block = (XdkBasicBlock *)cfg->blockList[2]; (int)block->next; block = block->next) {
        for (inst = (XdkIRInst *)block->instList[2]; (int)inst->next; inst = inst->next) {
            if (inst->flags & 1) {
                XdkSwizzle req, dest;
                req.word = inst->tempMask;
                dest = inst->swizzle[0];
                for (i = 0; i < 4; i++)
                    dest.channel[i] = req.channel[i] == 1 ? dest.channel[i] : 1;
                inst->swizzle[0] = dest;
            }
        }
    }

    /* Bypass redundant definitions and drop unused partial-write dependencies. */
    for (block = (XdkBasicBlock *)cfg->blockList[2]; (int)block->next; block = block->next) {
        for (inst = (XdkIRInst *)block->instList[2]; (int)inst->next; inst = inst->next) {
            if (!(inst->flags & 1))
                continue;
            if (inst->swizzle[0].word != lbl_820E0814.none.word) {
                for (i = 1; i <= ((OptInst *)inst)->operationInputs(); i++) {
                    XdkIRInst *input = inst->inputs[i];
                    unsigned int mask = WrittenMask(input->swizzle[0]);
                    unsigned int required = ReadMask(inst->swizzle[i], 4);
                    while (!mask || !required) {
                        input = fn_82BA0450(input);
                        mask = WrittenMask(input->swizzle[0]);
                    }
                    fn_82BA05E8(inst, i, input);
                }
                if (PARTIAL(inst)) {
                    fn_82BA0450(inst);
                    if (!PartialMask(inst, 0x381))
                        fn_82BA04B8(inst);
                }
            }
            inst->tempMask = 0;
        }
    }
    fn_82B7BEB0(work.heap, work.items);
}
