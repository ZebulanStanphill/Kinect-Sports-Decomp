#include "xdk/ucode_ir.h"

typedef XdkUcodeInstr Instr;
typedef XdkUcodeUse Use;
typedef XdkUcodeBlock Block;
typedef XdkUcodeLinks Queue;

typedef struct Compiler {
    XdkUcodeLinks blocks;
} Compiler;

typedef struct BlockLinks {
    XdkUcodeLinks blocks;
    char pad08[8];
    XdkUcodeLinks instructions;
} BlockLinks;

extern __declspec(noreturn) void fn_82AA66A8(Compiler *, int);
extern unsigned char fn_82ABDA10(Instr *);
extern unsigned char fn_82ABE2E0(Instr *);
extern void fn_82AD20C0(Instr *, Use *, Compiler *);
extern void fn_82B25248(Compiler *, Instr *, Queue *);
extern unsigned char fn_82B837F8(Compiler *, Instr *, Use *, Instr *, unsigned, unsigned);
extern void fn_82B8AC10(Compiler *, Instr *, int, int);

static __forceinline int hasUse(Use *use)
{
    if (use)
        return 1;
    return 0;
}

static __forceinline void retarget(Use *use, Instr *value)
{
    Use **link = &use->value->users;
    Use *cur;
    cur = *link;
    while (cur != use) {
        link = &cur->nextUser;
        cur = *link;
    }
    *link = use->nextUser;
    use->nextUser = value->users;
    value->users = use;
    use->value = value;
}

static __forceinline unsigned char isSpecial(Instr *value)
{
    unsigned op;
    if (!(value->flags.pad0 & 0x40))
        return 0;
    op = value->flags.opcode;
    return op == 0x1e || op == 0x37 || op == 0x38;
}

static __forceinline unsigned char accepts(Compiler *ctx, unsigned component, Instr *value)
{
    switch (component) {
    case 0:
        if (!(value->flags.pad0 & 0x40))
            break;
        return value->flags.opcode == 0x1e || value->flags.opcode == 0x37 || value->flags.opcode == 0x38;
    case 4:
        break;
    case 1:
        return value->flags.opcode == 0x62;
    case 2:
        return value->flags.opcode == 0x65;
    case 3:
        return value->flags.opcode == 0x66;
    case 6:
        return value->flags.opcode >= 0x20 && value->flags.opcode <= 0x52;
    case 7:
        return fn_82ABDA10(value);
    default:
        fn_82AA66A8(ctx, 0x12c0);
    }
    return 0;
}

static __forceinline unsigned char isTemp(Use *use)
{
    return use->flags.temp && !use->flags.kind;
}

static __forceinline unsigned char isRegular(Instr *value)
{
    return value->flags.opcode >= 1 && value->flags.opcode <= 0x66;
}

static __forceinline void queueIndirect(Compiler *ctx, Instr *value, Queue *queue)
{
    Use *use;
    for (use = value->users; hasUse(use); use = use->nextUser) {
        Instr *user = use->user;
        if (user && isTemp(use)) {
            Use *other;
            for (other = user->users; hasUse(other); other = other->nextUser) {
                if (other->user)
                    fn_82B25248(ctx, other->user, queue);
            }
        }
    }
}

static __forceinline int inRange(unsigned i, unsigned count)
{
    if (i < count)
        return 1;
    return 0;
}

static __forceinline unsigned char isPlain(Use *use)
{
    return !use->flags.temp && !use->flags.kind;
}

static __forceinline Block *firstBlock(Compiler *ctx)
{
    if (ctx->blocks.prev & 1)
        return 0;
    return (Block *)ctx->blocks.prev;
}

static __forceinline Block *nextBlock(Block *block)
{
    unsigned link = ((BlockLinks *)((unsigned)block & ~1u))->blocks.prev;
    if (link & 1)
        return 0;
    return (Block *)link;
}

static __forceinline Instr *firstInstr(Block *block)
{
    BlockLinks *links = (BlockLinks *)block;
    if (links->instructions.prev & 1)
        return 0;
    return (Instr *)links->instructions.prev;
}

static __forceinline Instr *nextInstr(Instr *value)
{
    unsigned link = ((Instr *)((unsigned)value & ~1u))->links.prev;
    if (link & 1)
        return 0;
    return (Instr *)link;
}

static __forceinline void queueBlocks(Compiler *ctx, Block *owner, Queue *queue)
{
    Block *block;
    Instr *value;
    for (block = firstBlock(ctx); block; block = nextBlock(block)) {
        unsigned index = owner->index;
        if (block->bits[(index >> 5) + 1] & (1u << (index & 31))) {
            for (value = firstInstr(block); value; value = nextInstr(value)) {
                if (value->flags.opcode == 0x70)
                    fn_82B25248(ctx, value, queue);
            }
        }
    }
}

unsigned char fn_82B8CB58(Compiler *ctx, Instr *old, Instr *value, unsigned mask, unsigned flags,
                          Queue *queue)
{
    unsigned char changed = 0;
    Use **link = &old->users;
    Use *use;
    while (hasUse(use = *link)) {
        Instr *user = use->user;
        if (user) {
            if (!use->flags.kind) {
                if ((int)user->block != (int)old->block)
                    goto advance;
                if (isTemp(use)) {
                    if (!accepts(ctx, use->flags.component, value))
                        goto advance;
                } else if (isPlain(use) && !isRegular(value) &&
                           !(user->flags.opcode == 0x75 && value->flags.opcode == 0x71)) {
                    fn_82AD20C0(user, use, ctx);
                    goto advance;
                }
                retarget(use, value);
            } else if (!fn_82B837F8(ctx, old, use, value, mask, flags)) {
                goto advance;
            }
            changed = 1;
            if (queue)
                fn_82B25248(ctx, user, queue);
            else
                user->flags.queued = 0;
        }
    advance:
        if (*link == use)
            link = &use->nextUser;
    }
    if (queue && changed) {
        if (fn_82ABE2E0(value)) {
            fn_82B8AC10(ctx, value, 0, 1);
        } else {
            if (isSpecial(value)) {
                queueIndirect(ctx, value, queue);
                queueIndirect(ctx, old, queue);
            }
            if (fn_82ABDA10(value))
                queueBlocks(ctx, value->block, queue);
            fn_82B25248(ctx, value, queue);
            if (fn_82ABE2E0(old)) {
                unsigned i;
                for (i = 0; inRange(i, old->flags.operandCount); ++i)
                    fn_82B25248(ctx, ((Use **)(old + 1))[i]->value, queue);
            }
        }
    }
    return changed;
}
