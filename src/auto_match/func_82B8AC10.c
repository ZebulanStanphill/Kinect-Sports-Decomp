#include "xdk/ucode_ir.h"

/* Deletes an instruction: drops its operand uses and pending component references,
   unlinks it from its block and either recycles it or hands it to the release routine. */
typedef struct ContextFlags28_82B8AC10 {
    unsigned int pad13 : 19;
    unsigned int recycle : 1;
    unsigned int pad0 : 12;
} ContextFlags28_82B8AC10;

typedef struct ContextFlags2c_82B8AC10 {
    unsigned int pad20 : 12;
    unsigned int keepConstants : 1;
    unsigned int pad0 : 19;
} ContextFlags2c_82B8AC10;

typedef struct Context_82B8AC10 {
    char pad0[0x28];
    ContextFlags28_82B8AC10 flags28; /* 0x28 */
    ContextFlags2c_82B8AC10 flags2c; /* 0x2c */
    char pad30[0x1ec];
    XdkUcodeInstr *freeList;        /* 0x21c */
} Context_82B8AC10;

static __inline int IsValidUse(XdkUcodeUse *use)
{
    if (use != 0) {
        return 1;
    }
    return 0;
}

static __inline unsigned char IsPlainUse(XdkUcodeUse *use)
{
    return !use->flags.temp && use->flags.kind == 0;
}

static __inline unsigned char IsComponentUse(XdkUcodeUse *use)
{
    return IsPlainUse(use) && use->flags.component != 0;
}

static __inline XdkUcodeInstr *FindVectorUser(XdkUcodeUse *users)
{
    XdkUcodeUse *user;

    for (user = users; IsValidUse(user); user = user->nextUser) {
        XdkUcodeInstr *instr = user->user;

        if (instr != 0 && instr->flags.opcode == 0x6e && user->flags.kind != 0) {
            return instr;
        }
    }
    return 0;
}

extern void fn_82AF04D0(XdkUcodeInstr *instr, Context_82B8AC10 *ctx);
extern void fn_82B83298(Context_82B8AC10 *ctx, XdkUcodeInstr *instr);
extern void fn_82B8F3D8(XdkUcodeBlock *block, int component, XdkUcodeInstr *instr, Context_82B8AC10 *ctx);
extern void fn_82B25248(Context_82B8AC10 *ctx, XdkUcodeInstr *value, void *arg);
extern void fn_82AD20C0(XdkUcodeInstr *instr, XdkUcodeUse *use, Context_82B8AC10 *ctx);
extern int fn_82ABDD90(Context_82B8AC10 *ctx, int opcode, int operandCount, unsigned int extraCount);
extern void fn_82ABE5F8(Context_82B8AC10 *ctx, XdkUcodeInstr *instr, unsigned int size, unsigned int tag);

void fn_82B8AC10(Context_82B8AC10 *ctx, XdkUcodeInstr *instr, void *arg, unsigned char unlink)
{
    XdkUcodeUse *use;
    int op;

    if (instr->flags.opcode == 0x7d && ctx->flags2c.keepConstants) {
        return;
    }
    if ((int)instr->users != 0) {
        fn_82AF04D0(instr, ctx);
        fn_82B83298(ctx, instr);
    }
    if ((unsigned char)instr->flags.pending) {
        XdkUcodeInstr **slot;
        int i;

    restart:
        for (use = instr->uses; IsValidUse(use); use = use->next) {
            if (IsComponentUse(use)) {
                fn_82B8F3D8(instr->block, use->flags.component - 1, instr, ctx);
                goto restart;
            }
        }
        slot = instr->block->pending;
        for (i = 0; i < 4; i++, slot++) {
            if (*slot == instr) {
                *slot = 0;
            }
        }
        instr->flags.pending = 0;
    }
    while ((use = instr->uses) != 0) {
        XdkUcodeInstr *value = use->value;

        if (arg != 0) {
            fn_82B25248(ctx, value, arg);
        }
        fn_82AD20C0(instr, use, ctx);
        if (arg != 0 && instr->flags.opcode == 0x6e) {
            XdkUcodeUse *users = value->users;

            if (FindVectorUser(users) == 0) {
                for (; IsValidUse(users); users = users->nextUser) {
                    if (users->user != 0) {
                        fn_82B25248(ctx, users->user, arg);
                    }
                }
            }
        }
    }
    if (unlink) {
        XdkUcodeLinks *link = &((XdkUcodeInstr *)((unsigned int)instr & ~1))->links;
        ((XdkUcodeInstr *)(link->prev & ~1))->links.next = link->next;
        *(unsigned int *)(link->next & ~1) = link->prev;
    }
    op = instr->flags.opcode;
    if (op >= 0x70 && (op <= 0x71 || op == 0x7d)) {
        instr->flags.opcode = 0x73;
    } else if (ctx->flags28.recycle) {
        instr->flags.opcode = 0x73;
        instr->nextFree = ctx->freeList;
        ctx->freeList = instr;
    } else {
        fn_82ABE5F8(ctx, instr,
                    fn_82ABDD90(ctx, op, instr->flags.operandCount, instr->flags.extraCount), 0x23);
    }
}
