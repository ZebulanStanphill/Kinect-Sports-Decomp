#include "xdk/ucode_ir.h"

typedef struct Context_82AD2020 {
    char pad00[0x28];
    unsigned int flags;
} Context_82AD2020;

typedef struct Block_82AD2020 {
    char pad00[0x18];
    XdkUcodeLinks first;
    XdkUcodeLinks second;
} Block_82AD2020;

XdkUcodeInstr *fn_82AD2020(Context_82AD2020 *ctx, Block_82AD2020 *block)
{
    XdkUcodeInstr *inst;
    if (!(ctx->flags & 0x80000)) {
        if (block->second.prev & 1)
            return 0;
        inst = (XdkUcodeInstr *)((block->second.next & ~1u) - 0x28);
    } else {
        if (block->first.prev & 1)
            return 0;
        inst = (XdkUcodeInstr *)((block->first.next & ~1u) - 0x28);
    }
    if (inst) {
        unsigned int op = inst->flags.opcode;
        unsigned char valid =
            op == 0x56 || op == 0x57 || op == 0x59 || op == 0x5a || op == 0x54 || op == 0x55;
        if (!valid)
            inst = 0;
    }
    return inst;
}
