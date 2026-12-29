#include "xdk/ucode_ir.h"

typedef struct Value_82B85298 {
    XdkUcodeInstr *instr;
    unsigned int bits;
} Value_82B85298;

typedef struct Component_82B85298 {
    unsigned int high : 12;
    unsigned int mode : 2;
    unsigned int low : 18;
    unsigned int extra;
} Component_82B85298;

typedef struct Register_82B85298 {
    unsigned int kind;
    unsigned int flags;
    char pad08[0x14];
    Component_82B85298 *components;
    int pad20[2];
} Register_82B85298;

typedef struct Context_82B85298 {
    unsigned int pad00;
    unsigned int entry;
    unsigned int pad08;
    Register_82B85298 *regs;
} Context_82B85298;

typedef struct Block_82B85298 {
    char pad00[0x10];
    XdkUcodeLinks list;
} Block_82B85298;

typedef struct Attribute_82B85298 {
    unsigned int flags : 3;
    unsigned int component : 14;
    unsigned int reg : 15;
} Attribute_82B85298;

extern int fn_82ABDD90(Context_82B85298 *, int, int, int);
extern void fn_82AE7308(Context_82B85298 *, unsigned int);
extern Value_82B85298 *fn_82B4A218(Block_82B85298 *, unsigned int, Context_82B85298 *);
extern XdkUcodeInstr *fn_82B841E8(Context_82B85298 *, Block_82B85298 *, int, int, int, int);
extern XdkUcodeInstr *fn_82B84290(Context_82B85298 *, Block_82B85298 *);

static __forceinline void Prepend(unsigned int *head, XdkUcodeLinks *link)
{
    link->prev = *head;
    ((XdkUcodeInstr *)(*head & ~1u))->links.next = (unsigned int)&link->prev;
    link->next = (unsigned int)head | 1;
    *head = (unsigned int)link - 0x24;
}

static __forceinline void SetValue(Value_82B85298 *value, XdkUcodeInstr *instr)
{
    value->instr = instr;
    value->bits = (value->bits & 0x10000) | 1;
}

Value_82B85298 *fn_82B85298(Value_82B85298 *out, Context_82B85298 *ctx, Block_82B85298 *block,
                            unsigned int reg, unsigned int component)
{
    Value_82B85298 *table = fn_82B4A218(block, reg, ctx);
    Value_82B85298 *slot = &table[component];
    XdkUcodeInstr *instr;
    Attribute_82B85298 *attr;
    unsigned int *head;
    XdkUcodeLinks *list;

    *out = table[component];
    if ((int)(out->bits & 3) == 1) {
        instr = out->instr;
        if (instr->flags.opcode == 0x70) {
            attr = (Attribute_82B85298 *)(fn_82ABDD90(ctx, 0x70, 0, 1) + ((char *)instr - 8));
            if (reg == attr->reg && component == attr->component) {
                return out;
            }
        }
    }
    list = &block->list;
    head = &list->prev;
    instr = (XdkUcodeInstr *)list->prev;
    if (((unsigned int)instr & 1) == 0 && instr != 0)
        do {
            if (instr->flags.opcode == 0x70) {
                attr = (Attribute_82B85298 *)(fn_82ABDD90(ctx, 0x70, 0, 1) + ((char *)instr - 8));
                if (attr->reg == reg && attr->component == component) {
                    goto found;
                }
            }
            instr = (XdkUcodeInstr *)((XdkUcodeInstr *)((unsigned int)instr & ~1u))->links.prev;
        } while (((unsigned int)instr & 1) == 0 && instr != 0);
    if (block == (Block_82B85298 *)((ctx->entry & 1) ? 0 : ctx->entry)) {
        instr = fn_82B841E8(ctx, block, 0, 0x74, 0, 1);
        Prepend(head, &((XdkUcodeInstr *)((unsigned int)instr & ~1u))->links);
        attr = (Attribute_82B85298 *)(fn_82ABDD90(ctx, 0x74, 0, 1) + ((char *)instr - 4));
        attr->component = component;
        attr->reg = reg;
    } else {
        unsigned int *word;
        Component_82B85298 *components;

        instr = fn_82B84290(ctx, block);
        word = (unsigned int *)(fn_82ABDD90(ctx, 0x70, 0, 1) + ((char *)instr - 8));
        *word = ((component << 15) & 0x1fff8000) | 0x20000000 | (*word & 0xe0000000) | (reg & 0x7fff);
        if (!ctx->regs[reg].components && (ctx->regs[reg].flags & 0x4000000)) {
            fn_82AE7308(ctx, reg);
        }
        components = ctx->regs[reg].components;
        if (components) {
            unsigned int type = components[component].mode;
            unsigned int flags;
            switch (type) {
            case 2:
                flags = instr->pad0c[0];
                if ((flags & 4) == 4) {
                    goto found;
                }
                flags |= 4;
                break;
            case 3:
                flags = instr->pad0c[0];
                if ((flags & 6) == 6) {
                    goto found;
                }
                flags |= 6;
                break;
            default:
                goto found;
            }
            ((unsigned short *)instr->pad0c)[1] = (unsigned short)flags;
        }
    }
found:
    if (!out->instr || (out->bits & 3) == 0) {
        SetValue(slot, instr);
    }
    SetValue(out, instr);
    return out;
}
