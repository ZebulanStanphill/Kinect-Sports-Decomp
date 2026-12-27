#include "xdk/ucode_ir.h"

__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);

static __forceinline int HasUse(XdkUcodeUse *use)
{
    if (use)
        return 1;
    return 0;
}

static __forceinline int Dominates(XdkUcodeBlock *block, XdkUcodeBlock *at)
{
    unsigned int index = block->index;
    return at->bits[1 + (index >> 5)] & (1u << (index & 31));
}

XdkUcodeUse *fn_82B41D68(void *ctx, XdkUcodeInstr *inst, XdkUcodeBlock *at, XdkUcodeUse *preferred)
{
    XdkUcodeUse *use;
    XdkUcodeUse *best = 0;
    XdkUcodeBlock *bestBlock = 0;

    for (use = inst->uses; HasUse(use); use = use->next) {
        XdkUcodeBlock *block = use->value->block;
        if (Dominates(block, at) && (!bestBlock || Dominates(bestBlock, block))) {
            if (bestBlock == block) {
                if (use == preferred) {
                    best = preferred;
                    continue;
                }
                if (best != preferred)
                    fn_82AA66A8(ctx, 0x12c0);
            }
            best = use;
            bestBlock = block;
        }
    }

    return best;
}
