#include "xdk/ucode_ir.h"

#define OPT_FILE "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\" \
                 "compiler\\opt\\opt.cpp"

extern void fn_82AB15D0(int, const char *, ...);
extern void fn_82B7BEB0(void *, void *);
extern void fn_82BA02A8(XdkIRContext *, const char *, ...);
extern void fn_82BA03B8(XdkPtrList *, void *);
extern XdkIRInst **fn_82BC0088(XdkPtrList *, unsigned int);

static __forceinline unsigned char NextRoot(XdkPtrList *list, unsigned int index, XdkIRInst **root)
{
    if (index + 1 > list->count)
        return 0;
    *root = list->items[index];
    return 1;
}

typedef struct OptVtbl {
    void *slots[9];
    unsigned char (*test9)(XdkIRInst *);
    unsigned char (*test10)(XdkIRInst *);
    void *slot11;
    unsigned int (*isInterpolated)(XdkIRInst *);
} OptVtbl;

extern unsigned char fn_82BA1048(XdkCFG *);
extern void fn_82BBC8E8(XdkLinkageInfo *, XdkCFG *, int, int);
extern unsigned char fn_82BC2E48(XdkIRInst *);
extern XdkIRInst *fn_82BC7368(XdkPtrList *);

static __forceinline void CountUse(XdkIRInst *inst, XdkCFG *cfg)
{
    int base = cfg->instStamp;
    inst->cfgStamp = inst->cfgStamp <= base ? base + 1 : inst->cfgStamp + 1;
}

void fn_82BBB7D8(XdkCFG *cfg)
{
    XdkPtrList work;
    XdkBasicBlock *block;
    XdkIRInst *inst, *root;
    unsigned int index;
    int removed, phis;

    cfg->stamp++;
    cfg->instStamp++;
    fn_82BA03B8(&work, cfg->ctx->scratchArena);

    for (block = cfg->blockList[2]; (int)block->next; block = block->next) {
        for (inst = block->instList[2]; (int)inst->next; inst = inst->next) {
            if ((inst->flags & 1) && (((OptVtbl *)inst->vt)->test9(inst) ||
                                      ((OptVtbl *)inst->vt)->test10(inst))) {
                inst->stamp = cfg->stamp;
                CountUse(inst, cfg);
            }
        }
    }

    /* Walk each root's input graph, counting uses even for previously visited inputs. */
    root = 0;
    for (index = 0; NextRoot(cfg->list814, index, &root); index++) {
        if (!(root->flags & 1))
            continue;
        root->stamp = cfg->stamp;
        CountUse(root, cfg);
        *fn_82BC0088(&work, work.count) = root;
        do {
            int i;
            inst = fn_82BC7368(&work);
            for (i = 1; i <= inst->srcCount; i++) {
                XdkIRInst *input = inst->inputs[i];
                while (input && fn_82BC2E48(input))
                    input = input->inputs[1];
                if (input) {
                    CountUse(input, cfg);
                    if (input->stamp != cfg->stamp) {
                        input->stamp = cfg->stamp;
                        *fn_82BC0088(&work, work.count) = input;
                    }
                }
            }
        } while ((int)work.count);
    }

    /* Remove unmarked instructions and release unused linkage assignments. */
    removed = 0;
    phis = 0;
    for (block = cfg->blockList[2]; (int)block->next; block = block->next) {
        for (inst = block->instList[2]; (int)inst->next; inst = inst->next) {
            if ((inst->flags & 1) && inst->stamp != cfg->stamp) {
                if (((OptVtbl *)inst->vt)->isInterpolated(inst) &&
                    !cfg->hasInterpArray)
                    fn_82BBC8E8(&cfg->linkage, cfg, inst->type[0], inst->operand[0]);
                inst->vt->remove(inst);
                if (inst->opcode == 0x89)
                    phis++;
                else
                    removed++;
            }
        }
    }
    if (!fn_82BA1048(cfg))
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "Validate()", OPT_FILE, 0x9a);
    if (removed)
        fn_82BA02A8(cfg->ctx, "Optimization : Dead code elimination -> %d instruction(s) removed\n", removed);
    if (phis)
        fn_82BA02A8(cfg->ctx, "Optimization : Dead code elimination -> %d phi node(s) removed\n", phis);
    fn_82B7BEB0(work.heap, work.items);
}
