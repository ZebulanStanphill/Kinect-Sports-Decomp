#include "game/Node_82ABE0E8.h"

struct Instr_82B29610;
struct Block_82B29610;

struct Use_82B29610 {
    int unknown0;
    int unknown4;
    Use_82B29610 *next;   // 0x08
    Instr_82B29610 *def;  // 0x0c
    Instr_82B29610 *user; // 0x10
};

struct Instr_82B29610 {
    int unknown0;
    Use_82B29610 *uses; // 0x04
    unsigned int bits;  // 0x08
    char padC[0x28 - 0xc];
    unsigned int next;         // 0x28: tagged
    Use_82B29610 *operands[2]; // 0x2c
};

struct Edge_82B29610 {
    int unknown0;
    Block_82B29610 *pred; // 0x04
    int unknown8;
    Edge_82B29610 *next; // 0x0c
};

struct Succ_82B29610 {
    Block_82B29610 *block; // 0x00
    int unknown4;
    Succ_82B29610 *next; // 0x08
};

struct Member_82B29610 {
    Block_82B29610 *block;
    Member_82B29610 *next;
};

struct Loop_82B29610 {
    char pad0[0x10];
    Member_82B29610 members; // 0x10
};

struct Nest_82B29610 {
    Loop_82B29610 *loop;       // 0x74
    unsigned int unknown : 29; // 0x78
    unsigned int depth : 3;
};

struct Block_82B29610 {
    int unknown0;
    unsigned int next;    // 0x04: tagged
    Edge_82B29610 *preds; // 0x08
    Succ_82B29610 *succs; // 0x0c
    int pad10[3];
    unsigned int instrs; // 0x1c: tagged
    unsigned int last;   // 0x20: tagged link
    unsigned int empty;  // 0x24
    unsigned int *live;  // 0x28
    int pad2c;
    unsigned int flags;     // 0x30
    Block_82B29610 *parent; // 0x34
    char pad38[0x74 - 0x38];
    Nest_82B29610 nest; // 0x74
};

struct Program_82B29610 {
    int unknown0;
    unsigned int blocks; // 0x04: tagged
    char pad8[0x20];
    unsigned int flags;  // 0x28
    unsigned int flags2; // 0x2c
};

struct Slot_82B29610 {
    int unknown0;
    unsigned int use;   // 0x04: tagged
    unsigned int flags; // 0x08
    int unknownC;
};

struct List_82B29610 {
    int unknown0;
    unsigned int count;
    Use_82B29610 *items[1];
};

extern "C" {
__declspec(noreturn) void fn_82AA66A8(Program_82B29610 *ctx, int code);
int fn_82ABDD90(Program_82B29610 *ctx, unsigned int op, unsigned int n, unsigned int m);
unsigned char fn_82B170D8(Instr_82B29610 *instr);
List_82B29610 *fn_82B17130(Instr_82B29610 *instr, Program_82B29610 *ctx);
void fn_82B17520(Program_82B29610 *ctx, Instr_82B29610 *instr);
unsigned char fn_82B175C8(Program_82B29610 *ctx, Instr_82B29610 *instr, Instr_82B29610 *def, int flag);
unsigned char fn_82B26678(Program_82B29610 *ctx, Instr_82B29610 *instr, Block_82B29610 *block);
unsigned char fn_82B268A0(Program_82B29610 *ctx, Instr_82B29610 *instr);
void fn_82B28C98(Program_82B29610 *ctx, Block_82B29610 *block, unsigned int bit);
void fn_82B8D5B0(Program_82B29610 *ctx, Use_82B29610 *use, int flag);
void fn_82B8DEE8(Program_82B29610 *ctx, Use_82B29610 *use);

static int NotNull(void *p)
{
    if (p != 0) {
        return 1;
    }
    return 0;
}

static int Below(unsigned int i, unsigned int n)
{
    if (i < n) {
        return 1;
    }
    return 0;
}

static __forceinline Block_82B29610 *FirstBlock(Program_82B29610 *ctx)
{
    if (ctx->blocks & 1) {
        return 0;
    }
    return (Block_82B29610 *)ctx->blocks;
}

static __forceinline Block_82B29610 *NextBlock(Block_82B29610 *block)
{
    unsigned int next = ((Block_82B29610 *)((unsigned int)block & ~1u))->next;

    if (next & 1) {
        return 0;
    }
    return (Block_82B29610 *)next;
}

static __forceinline Instr_82B29610 *FirstInstr(Block_82B29610 *block)
{
    if (block->instrs & 1) {
        return 0;
    }
    return (Instr_82B29610 *)block->instrs;
}

static __forceinline Instr_82B29610 *NextInstr(Instr_82B29610 *instr)
{
    unsigned int next = ((Instr_82B29610 *)((unsigned int)instr & ~1u))->next;

    if (next & 1) {
        return 0;
    }
    return (Instr_82B29610 *)next;
}

static __forceinline Instr_82B29610 *LastInstr(Block_82B29610 *block)
{
    return (block->empty & 1) ? 0 : (Instr_82B29610 *)((block->last & ~1u) - 0x28);
}

static __forceinline unsigned int Kind(Instr_82B29610 *instr)
{
    return instr->bits & 0x3f80;
}

static __forceinline unsigned int Opcode(Instr_82B29610 *instr)
{
    return (instr->bits >> 7) & 0x7f;
}

static __forceinline unsigned int NumSrcs(Instr_82B29610 *instr)
{
    return (instr->bits >> 19) & 7;
}

static __forceinline unsigned char IsHeader(Block_82B29610 *block)
{
    return (block->flags >> 19) & 1;
}

static __forceinline unsigned char IsLive(Block_82B29610 *from, Block_82B29610 *block)
{
    unsigned int index = block->flags & 0x7ffff;

    return (from->live[(index >> 5) + 1] & (1 << (index & 0x1f))) != 0;
}

unsigned char fn_82B29610(Program_82B29610 *ctx)
{
    unsigned char changed = 0;
    unsigned char found = 0;
    unsigned char again;
    Block_82B29610 *block;
    Block_82B29610 *other;
    Edge_82B29610 *edge;
    Succ_82B29610 *succ;
    Member_82B29610 *member;
    Instr_82B29610 *instr;
    Instr_82B29610 *last;
    Use_82B29610 *use;
    Use_82B29610 *src;
    List_82B29610 *list;
    unsigned int i;
    unsigned int depth;
    unsigned char special;
    unsigned char wide;
    unsigned int op;
    Slot_82B29610 *slot;
    Nest_82B29610 *nest;
    int *tail;
    int offset;
    int value;

    for (block = FirstBlock(ctx); block != 0; block = NextBlock(block)) {
        if (IsHeader(block)) {
            for (edge = block->preds; NotNull(edge); edge = edge->next) {
                last = LastInstr(edge->pred);
                if (Kind(last) == 0x2b80) {
                    continue;
                }
                changed |= fn_82B26678(ctx, last, edge->pred);
                member = &block->nest.loop->members;
                /* the original tests the embedded first member signed (cmpwi) */
                if ((int)member->block != 0) {
                    for (; NotNull(member); member = member->next) {
                        if (!(unsigned char)((member->block->flags >> 22) & 1) &&
                            (unsigned char)((member->block->flags >> 20) & 1)) {
                            changed |= fn_82B26678(ctx, last, member->block);
                        }
                    }
                }
            }
        }
        for (edge = block->preds; NotNull(edge); edge = edge->next) {
            if (IsLive(edge->pred, block)) {
                found = 1;
                break;
            }
        }
    }
    if (found || (ctx->flags & 0x102084) != 0 || (ctx->flags2 & 0x200) != 0) {
        for (block = FirstBlock(ctx); block != 0; block = NextBlock(block)) {
            for (instr = FirstInstr(block); instr != 0; instr = NextInstr(instr)) {
                if (Kind(instr) == 0x3b80) {
                    for (use = instr->uses; NotNull(use); use = use->next) {
                        Instr_82B29610 *user = use->user;

                        if (user == 0) {
                            continue;
                        }
                        if (Kind(user) != 0x3b00) {
                            fn_82B8DEE8(ctx, use);
                        } else {
                            Instr_82B29610 *def = user->operands[1]->def;

                            if (Kind(def) != 0x1b80) {
                                fn_82AA66A8(ctx, 0x12c0);
                            }
                            fn_82B8D5B0(ctx, def->operands[0], 0);
                        }
                    }
                    changed |= fn_82B268A0(ctx, instr);
                }
                op = Opcode(instr);
                special = op == 0x56 || op == 0x57 || op == 0x59 || op == 0x5a || op == 0x54 || op == 0x55;
                if (special) {
                    offset = fn_82ABDD90(ctx, (instr->bits >> 7) & 0x7f, (instr->bits >> 19) & 7,
                                         (instr->bits >> 14) & 7);
                    slot = (Slot_82B29610 *)((char *)instr + offset) - 1;
                    if ((slot->flags & 3) != 0) {
                        fn_82B8D5B0(ctx, (Use_82B29610 *)(slot->use & ~3u), 0);
                        changed |= fn_82B268A0(ctx, instr);
                    }
                }
                list = fn_82B17130(instr, ctx);
                if (list != 0) {
                    for (i = 0; i < list->count; i++) {
                        fn_82B8D5B0(ctx, list->items[i], 0);
                    }
                    changed |= fn_82B268A0(ctx, instr);
                }
                if (fn_82B170D8(instr)) {
                    wide = Kind(instr) == 0x3000 && (instr->bits & 0x380000) > 0x80000;
                    src = instr->operands[wide ? 1 : 0];
                    if (!fn_82B175C8(ctx, instr, src->def, 0)) {
                        fn_82B8D5B0(ctx, src, 0);
                        changed |= fn_82B268A0(ctx, instr);
                    }
                }
                if (Kind(instr) == 0x3380) {
                    offset = fn_82ABDD90(ctx, 0x67, (instr->bits >> 19) & 7, 0);
                    tail = (int *)((char *)instr + offset) - 1;
                    value = *tail;
                    if (value >= 6 && value <= 14) {
                        for (i = 0; Below(i, NumSrcs(instr)); i++) {
                            fn_82B8D5B0(ctx, instr->operands[i], 0);
                        }
                        changed |= fn_82B268A0(ctx, instr);
                    }
                }
            }
            if (found) {
                for (edge = block->preds; NotNull(edge); edge = edge->next) {
                    if (IsLive(edge->pred, block)) {
                        fn_82B28C98(ctx, block, 0x10);
                        ctx->flags |= 8;
                        for (other = FirstBlock(ctx); other != 0; other = NextBlock(other)) {
                            if (!(unsigned char)((other->flags >> 30) & 1)) {
                                continue;
                            }
                            for (succ = other->succs; NotNull(succ); succ = succ->next) {
                                if (!(unsigned char)((succ->block->flags >> 30) & 1)) {
                                    last = LastInstr(other);
                                    if (last != 0 && Kind(last) == 0x2d00) {
                                        fn_82B8D5B0(ctx, last->operands[0], 0);
                                        changed |= fn_82B268A0(ctx, last);
                                    }
                                    break;
                                }
                            }
                        }
                        for (other = FirstBlock(ctx); other != 0; other = NextBlock(other)) {
                            if ((unsigned char)((other->flags >> 30) & 1)) {
                                other->flags &= ~0x40000000;
                            }
                        }
                        ctx->flags -= 8;
                        break;
                    }
                }
            }
        }
    }
    do {
        again = 0;
        for (block = FirstBlock(ctx); block != 0; block = NextBlock(block)) {
            for (succ = block->succs; NotNull(succ); succ = succ->next) {
                Block_82B29610 *target = succ->block;
                Block_82B29610 *header;

                if (!IsHeader(target)) {
                    continue;
                }
                last = LastInstr(block);
                value = ((Node_82ABE0E8 *)last)->GetValue(ctx);
                if (value == 5) {
                    for (header = block; !IsHeader(header);) {
                        header = header->parent;
                        if (header == 0) {
                            break;
                        }
                    }
                    depth = 1;
                    if (header != 0) {
                        depth = header->nest.depth + 1;
                        if (depth > 4) {
                            fn_82B17520(ctx, last);
                            changed = 1;
                            depth = 4;
                        }
                    }
                    nest = &target->nest;
                    if (depth > nest->depth) {
                        nest->depth = depth;
                        again = 1;
                    }
                }
                break;
            }
        }
    } while (again);
    return changed;
}
}
