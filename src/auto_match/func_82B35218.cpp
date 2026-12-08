// Two clean-up passes over a shader program's blocks. The first folds blocks whose
// predecessor branches are trivial; the second rewrites operands that read through
// a swizzle-free move (opcode 0x180) or a select (0x3b00) to read the source directly.
#include "game/Node_82ABE0E8.h"

struct Instr_82B35218;
struct Block_82B35218;

struct Use_82B35218 {
    unsigned int unknown13 : 19; // 0x00
    unsigned int swizzle : 8;
    unsigned int flags : 5;
    int unknown4;               // 0x04
    Use_82B35218 *next;         // 0x08
    Instr_82B35218 *def;        // 0x0c
};

struct Link_82B35218 {
    unsigned int prev; // tagged
    unsigned int next; // tagged
};

struct Instr_82B35218 {
    int unknown0;
    Use_82B35218 *uses;            // 0x04
    unsigned int bits;             // 0x08
    unsigned int unknownC : 16;    // 0x0c
    unsigned int line : 16;
    int pad10[3];
    Block_82B35218 *block;         // 0x1c
    int pad20;
    Link_82B35218 link;            // 0x24
    Use_82B35218 *operands[2];     // 0x2c
};

struct Edge_82B35218 {
    int unknown0;
    Block_82B35218 *pred; // 0x04
    int unknown8;
    Edge_82B35218 *next;  // 0x0c
};

struct Succ_82B35218 {
    Block_82B35218 *block; // 0x00
    int unknown4;
    Succ_82B35218 *next;   // 0x08
};

struct Block_82B35218 {
    int unknown0;
    unsigned int next;      // 0x04: tagged
    Edge_82B35218 *preds;   // 0x08
    Succ_82B35218 *succs;   // 0x0c
    int pad10[3];
    unsigned int instrs;    // 0x1c: tagged
    unsigned int last;      // 0x20: tagged link
    unsigned int empty;     // 0x24
    int pad28[2];
    unsigned int unknown20 : 12; // 0x30
    unsigned int fold : 1;
    unsigned int unknown30 : 19;
};

struct Program_82B35218 {
    int unknown0;
    unsigned int blocks; // 0x04: tagged
    char pad8[0x20];
    unsigned int flags;  // 0x28
};

extern "C" {
__declspec(noreturn) void fn_82AA66A8(void *ctx, int code, ...);
unsigned char fn_82ABDBE8(Use_82B35218 *use, Use_82B35218 *other);
void *fn_82AC9F80(Program_82B35218 *ctx, Instr_82B35218 *instr, int flags);
Use_82B35218 *fn_82AD1978(Instr_82B35218 *instr, void *value);
unsigned char fn_82B170D8(Instr_82B35218 *instr);
unsigned char fn_82B175C8(Program_82B35218 *ctx, Instr_82B35218 *instr, Instr_82B35218 *def, int flag);
void fn_82B1EB50(Program_82B35218 *ctx);
void fn_82B23950(Program_82B35218 *ctx);
void fn_82B26E08(Program_82B35218 *ctx, Block_82B35218 *pred, Block_82B35218 *block, Instr_82B35218 *branch,
                 Block_82B35218 *target, int flags);
void fn_82B29D20(Program_82B35218 *ctx, Block_82B35218 *pred, Block_82B35218 *block, Instr_82B35218 *branch);
void fn_82B330F8(Program_82B35218 *ctx, int flags);
Instr_82B35218 *fn_82B843F0(Program_82B35218 *ctx, Instr_82B35218 *instr);
void fn_82B8E778(Use_82B35218 *use, Instr_82B35218 **def, unsigned int *component, unsigned int *extra, int flags);

static __forceinline Block_82B35218 *Block_82B35218_At(unsigned int tagged)
{
    return (tagged & 1) ? 0 : (Block_82B35218 *)tagged;
}

static int Valid_82B35218(unsigned int tagged)
{
    if ((tagged & 1) == 0 && tagged != 0)
        return 1;
    return 0;
}

static int NotNull_82B35218(void *p)
{
    if (p != 0)
        return 1;
    return 0;
}

void fn_82B35218(Program_82B35218 *ctx)
{
    unsigned int removed = 0;
    unsigned int next;
    Block_82B35218 *block;

    fn_82B1EB50(ctx);
restart:
    for (block = Block_82B35218_At(ctx->blocks); block != 0;
         block = Block_82B35218_At(((Block_82B35218 *)((unsigned int)block & ~1u))->next)) {
        if (block->fold) {
            unsigned int count = 0;
            unsigned int changed = 0;
            unsigned int i;
            Edge_82B35218 *edge;
            Block_82B35218 *pred;
            Instr_82B35218 *branch;
            for (edge = block->preds; NotNull_82B35218(edge); edge = edge->next)
                count++;
            for (i = 1;; i++) {
                for (edge = block->preds; NotNull_82B35218(edge); edge = edge->next) {
                    pred = edge->pred;
                    branch = (pred->empty & 1) ? 0 : (Instr_82B35218 *)((pred->last & ~1u) - 0x28);
                    if ((branch->bits & 0x3f80) != 0x2b80) {
                        int value = ((Node_82ABE0E8 *)branch)->GetValue(ctx);
                        if (value != 5)
                            break;
                    }
                    removed++;
                }
                if (edge == 0)
                    break;
                changed++;
                if (i == count) {
                    Succ_82B35218 *succ;
                    Block_82B35218 *target;
                    for (succ = pred->succs; NotNull_82B35218(succ); succ = succ->next) {
                        target = succ->block;
                        if (target != block)
                            goto found;
                    }
                    target = 0;
                found:
                    fn_82B26E08(ctx, pred, block, branch, target, 0);
                    break;
                }
                fn_82B29D20(ctx, pred, block, branch);
            }
            if (changed != 0) {
                fn_82B23950(ctx);
                fn_82B330F8(ctx, 1);
                goto restart;
            }
        }
    }
    if (ctx->flags & 0x80) {
        unsigned int b;
        for (b = ctx->blocks; Valid_82B35218(b); b = ((Block_82B35218 *)(b & ~1u))->next) {
            unsigned int n;
            block = (Block_82B35218 *)b;
            for (n = block->instrs; Valid_82B35218(n); n = ((Instr_82B35218 *)(n & ~1u))->link.next) {
                Instr_82B35218 *instr = (Instr_82B35218 *)n;
                unsigned char select;
                Use_82B35218 *use;
                Instr_82B35218 *def;
                unsigned int extra;
                unsigned int component;
                int swizzle;
                unsigned int flags;
                if (!fn_82B170D8(instr))
                    continue;
                if ((instr->bits & 0x3f80) == 0x3000 && (instr->bits & 0x380000) > 0x80000)
                    select = 1;
                else
                    select = 0;
                use = instr->operands[select != 0];
                fn_82B8E778(use, &def, &component, &extra, 0);
                swizzle = component & 3;
                flags = extra;
                if (flags == 0 && (def->bits & 0x3f80) == 0x180) {
                    Use_82B35218 *src = def->operands[0];
                    if (fn_82ABDBE8(src, def->operands[1]) && src->flags == 8) {
                        def = src->def;
                        swizzle = src->swizzle >> (swizzle * 2) & 3;
                    }
                }
                if (swizzle != 0 || (flags & ~8u) != 0 || !fn_82B175C8(ctx, instr, def, 1))
                    fn_82AA66A8(ctx, 0x12c0);
                if (use->def != def) {
                    Use_82B35218 **prev;
                    Use_82B35218 *p;
                    if ((def->bits & 0x3f80) == 0x3b00) {
                        if (def->block != block) {
                            Instr_82B35218 *cond = def->operands[1]->def;
                            Instr_82B35218 *copy;
                            Instr_82B35218 *sel;
                            Link_82B35218 *link;
                            Link_82B35218 *at;
                            if ((cond->bits & 0x3f80) != 0x1b80)
                                fn_82AA66A8(ctx, 0x12c0);
                            copy = fn_82B843F0(ctx, cond);
                            copy->operands[0] = fn_82AD1978(copy, cond->operands[0]);
                            copy->block = block;
                            copy->line = cond->line;
                            at = &((Instr_82B35218 *)((unsigned int)instr & ~1u))->link;
                            link = &((Instr_82B35218 *)((unsigned int)copy & ~1u))->link;
                            link->prev = at->prev;
                            *(unsigned int *)(at->prev & ~1u) = (unsigned int)link - 0x24;
                            link->next = (unsigned int)at - 0x24;
                            at->prev = (unsigned int)&link->next;
                            sel = fn_82B843F0(ctx, def);
                            sel->operands[0] = fn_82AD1978(sel, def->operands[0]);
                            sel->operands[1] = fn_82AD1978(sel, fn_82AC9F80(ctx, copy, 0));
                            sel->block = block;
                            sel->line = def->line;
                            link = &((Instr_82B35218 *)((unsigned int)sel & ~1u))->link;
                            link->prev = at->prev;
                            *(unsigned int *)(at->prev & ~1u) = (unsigned int)link - 0x24;
                            link->next = (unsigned int)at - 0x24;
                            at->prev = (unsigned int)&link->next;
                            def = sel;
                        }
                        for (prev = &use->def->uses, p = *prev; p != use; p = *prev)
                            prev = &p->next;
                        *prev = use->next;
                        use->next = def->uses;
                        def->uses = use;
                        use->flags = 8;
                    } else {
                        for (prev = &use->def->uses, p = *prev; p != use; p = *prev)
                            prev = &p->next;
                        *prev = use->next;
                        use->next = def->uses;
                        def->uses = use;
                    }
                    use->def = def;
                }
            }
        }
    }
    if (removed == 0)
        ctx->flags -= 0x400;
}
}
