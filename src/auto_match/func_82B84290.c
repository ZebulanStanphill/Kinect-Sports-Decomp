#include "xdk/ucode_ir.h"

typedef struct Context_82B84290 {
    char pad00[0x68];
    XdkUcodeInstr **tail;
} Context_82B84290;

typedef struct Block_82B84290 {
    char pad00[0x10];
    XdkUcodeLinks list;
} Block_82B84290;

extern int fn_82ABDD90(Context_82B84290 *ctx, int opcode, int operands, int extra);
extern void *fn_82AC6560(Context_82B84290 *ctx, int size, int tag);
extern void fn_82B83B68(XdkUcodeInstr *inst, Context_82B84290 *ctx, Block_82B84290 *block, int opcode,
                        int operands, int extra);

XdkUcodeInstr *fn_82B84290(Context_82B84290 *ctx, Block_82B84290 *block)
{
    XdkUcodeInstr *inst = 0;
    int size = fn_82ABDD90(ctx, 0x70, 0, 1);
    char *storage = fn_82AC6560(ctx, size + 4, 0x23);
    XdkUcodeLinks *link;
    unsigned int *tail;

    inst = (XdkUcodeInstr *)(storage + 4);
    fn_82B83B68(inst, ctx, block, 0x70, 0, 1);
    link = &((XdkUcodeInstr *)((unsigned int)inst & ~1u))->links;
    tail = &block->list.next;
    link->next = *tail;
    *(unsigned int *)(*tail & ~1u) = (unsigned int)link - 0x24;
    link->prev = ((unsigned int)tail - 0x24) | 1u;
    *tail = (unsigned int)&link->prev;
    inst->flags.pad22 |= 2;
    *ctx->tail = inst;
    ctx->tail = (XdkUcodeInstr **)((char *)inst + size) - 1;
    return inst;
}
