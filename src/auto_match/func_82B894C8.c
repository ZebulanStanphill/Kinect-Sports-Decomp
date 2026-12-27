#include "xdk/ucode_ir.h"

typedef XdkUcodeInstr Instr;
typedef XdkUcodeUse Use;
typedef XdkUcodeBlock Block;

typedef struct Compiler {
    char pad00[0x28];
    unsigned flags;
} Compiler;

extern Use *fn_82ACA920(Compiler *, Use *, Instr *);
extern void fn_82AD1B28(Instr *);
extern Instr *fn_82AD35E8(Compiler *, Block *, int, Use *, Use *);
extern void fn_82AE93B0(Instr *);
extern void fn_82B83FE0(Compiler *, Instr *, unsigned);
extern unsigned char fn_82B89410(Compiler *, Instr *, unsigned);
unsigned _CountLeadingZeros(unsigned);
#pragma intrinsic(_CountLeadingZeros)

static __forceinline int hasUse(Use *use)
{
    if (use)
        return 1;
    return 0;
}

static __forceinline int inRange(unsigned index, unsigned count)
{
    if (index < count)
        return 1;
    return 0;
}

static __forceinline Instr *findVector(Instr *value)
{
    Use *use;
    for (use = value->users; hasUse(use); use = use->nextUser) {
        Instr *user = use->user;
        if (user && user->flags.opcode == 0x6e && use->flags.kind)
            return user;
    }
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

static __forceinline unsigned compose(unsigned a, unsigned b)
{
    return ((((a >> ((b >> 5) & 6) & 3) << 2 | (a >> ((b >> 3) & 6) & 3)) << 2 | (a >> ((b >> 1) & 6) & 3))
            << 2) |
           (a >> ((b & 3) * 2) & 3);
}

static __forceinline unsigned setChannel(unsigned sw, unsigned i, unsigned channel)
{
    return (sw & ~(3u << (2 * i))) | (channel << (2 * i));
}

static __forceinline unsigned channelMask(Use *use)
{
    unsigned i, mask = 0;
    for (i = 0; i < use->flags.kind; ++i)
        mask |= 1u << (use->flags.swizzle >> (2 * i) & 3);
    return mask;
}

void fn_82B894C8(Compiler *ctx, Block *block, unsigned link, Use *use)
{
    Use *copy = fn_82ACA920(ctx, use, use->value);
    unsigned mask;
    unsigned i, sw, inverse;
    Instr *value;
    Instr *move;
    mask = channelMask(use);
    /* Three bits per mask encode the number of selected channels. */
    copy->flags.kind = (unsigned)(0x8da691691448ui64 >> mask >> mask >> mask);
    sw = 0;
    inverse = 0;
    for (i = 0; mask; ++i) {
        unsigned bit = mask & ~(mask - 1);
        unsigned channel = 31 - _CountLeadingZeros(bit);
        mask -= bit;
        sw = setChannel(sw, i, channel);
        inverse = setChannel(inverse, channel, i);
    }
    value = use->value;
    if ((ctx->flags & 0x80000) && value->block == block) {
        Instr *vec = findVector(value);
        if (vec && fn_82B89410(ctx, vec, link)) {
            for (i = 0; i < copy->flags.kind; ++i) {
                unsigned j, count = vec->flags.operandCount;
                Use **args = (Use **)(vec + 1);
                for (j = 0; inRange(j, count); ++j) {
                    Use *arg = args[j];
                    if (arg->value == value && ((sw >> (2 * i)) & 3) == (arg->flags.swizzle & 3)) {
                        sw = setChannel(sw, i, j);
                        break;
                    }
                }
            }
            retarget(copy, vec);
            copy->flags.modifiers &= ~1u;
        }
    }
    copy->flags.swizzle = sw;
    move = fn_82AD35E8(ctx, block, 0, copy, copy);
    fn_82B83FE0(ctx, move, link);
    use->flags.modifiers = 0;
    use->flags.swizzle = compose(inverse, use->flags.swizzle);
    retarget(use, move);
    if (value->flags.pad0 & 0x1e)
        fn_82AD1B28(move);
    if (*(unsigned char *)&value->flags & 1) {
        fn_82AE93B0(move);
        move->flags.pad22 |= 4;
    }
}
