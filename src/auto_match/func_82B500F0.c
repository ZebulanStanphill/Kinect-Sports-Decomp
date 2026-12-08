typedef struct Slot_82B500F0 {
    void *def;
    unsigned int mask;
} Slot_82B500F0;

typedef struct Ref_82B500F0 {
    Slot_82B500F0 *slot;   /* 0x00 */
    unsigned int reg : 15; /* 0x04 */
    unsigned int indirect : 1;
    unsigned int comp : 14;
    unsigned int kind : 2;
} Ref_82B500F0;

typedef struct Reg_82B500F0 {
    unsigned int type;  /* 0x00: kind in bits 0-2 */
    unsigned int flags; /* 0x04 */
    char pad08[0x20];
} Reg_82B500F0;

typedef struct Link_82B500F0 {
    unsigned int next;  /* 0x0: tagged pointer, bit 0 = end */
    unsigned int flags; /* 0x4 */
} Link_82B500F0;

typedef struct Iter_82B500F0 {
    Link_82B500F0 *link; /* 0x0 */
    unsigned int item;   /* 0x4 */
    unsigned int count;  /* 0x8 */
} Iter_82B500F0;

typedef struct Node_82B500F0 {
    int kind;           /* 0x0 */
    unsigned int item;  /* 0x4 */
    unsigned int count; /* 0x8 */
    void *scope;        /* 0xc */
} Node_82B500F0;

typedef struct Target_82B500F0 {
    char pad00[0x10];
    unsigned int reg; /* 0x10 */
    void *valid;      /* 0x14 */
} Target_82B500F0;

typedef struct Instr_82B500F0 {
    char pad00[0x4];
    int op; /* 0x04 */
    char pad08[0x8];
    int count; /* 0x10 */
    char pad14[0x4];
    Target_82B500F0 *target; /* 0x18 */
} Instr_82B500F0;

typedef struct Use_82B500F0 {
    char pad00[0x4];
    Instr_82B500F0 *instr; /* 0x4 */
} Use_82B500F0;

typedef struct Ctx_82B500F0 {
    char pad000[0xc];
    Reg_82B500F0 *regs; /* 0x00c */
    char pad010[0x1c];
    unsigned int flags; /* 0x02c */
    char pad030[0x204];
    void *scope; /* 0x234 */
    char pad238[0x10];
    Link_82B500F0 *defs; /* 0x248 */
    Link_82B500F0 *uses; /* 0x24c */
} Ctx_82B500F0;

__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);
extern void fn_82B24700(Iter_82B500F0 *it, Link_82B500F0 *link);
extern Node_82B500F0 *fn_82B4B2A0(Iter_82B500F0 *it);
extern Use_82B500F0 *fn_82B4B248(Iter_82B500F0 *it);
extern int *fn_82AF8780(Iter_82B500F0 *it);
extern Slot_82B500F0 *fn_82B4A218(void *scope, unsigned int reg, Ctx_82B500F0 *ctx);
extern void fn_82B42098(Ctx_82B500F0 *ctx, void *scope, unsigned int reg, unsigned int comp, int create);
extern void fn_82B4F178(Ctx_82B500F0 *ctx, Slot_82B500F0 *slot, Slot_82B500F0 old, int flags,
                        Slot_82B500F0 value);

static __forceinline unsigned int endItem_82B500F0(Link_82B500F0 *link)
{
    return (link->flags & 1) ? 0 : link->flags;
}

static unsigned int firstItem_82B500F0(Link_82B500F0 *link)
{
    if (link->flags & 1) {
        return 0;
    }
    return (link->next & ~1u) - 4;
}

static __forceinline unsigned char atEnd_82B500F0(Iter_82B500F0 *it)
{
    if (it->count == 0 && it->item == endItem_82B500F0(it->link)) {
        return 1;
    }
    return 0;
}

void fn_82B500F0(Ctx_82B500F0 *ctx, Ref_82B500F0 *ref, Slot_82B500F0 value)
{
    unsigned int reg = ref->reg;
    unsigned int comp = ref->comp;

    if ((ctx->regs[reg].flags & 4) == 0) {
        fn_82AA66A8(ctx, 0x12c0);
    }
    if ((ctx->flags & 2) != 0) {
        Iter_82B500F0 it;
        Node_82B500F0 *node;
        unsigned char found;

        fn_82B24700(&it, ctx->defs);
        it.item = firstItem_82B500F0(it.link);
        found = 0;
        if (it.item != 0) {
            it.count = ((unsigned int *)it.item)[2];
        } else {
            it.count = 0;
        }
        do {
            node = fn_82B4B2A0(&it);
        } while (node->kind != 0);
        if ((ctx->regs[reg].type & 7) != 1) {
            fn_82B24700(&it, ctx->uses);
            {
                unsigned int item = node->item;
                unsigned int count = node->count;
                it.count = count;
                it.item = item;
            }
            for (;;) {
                Instr_82B500F0 *instr;

                if (atEnd_82B500F0(&it)) {
                    goto done;
                }
                instr = fn_82B4B248(&it)->instr;
                if (*fn_82AF8780(&it) != 3 || instr == 0 || instr->op != 6) {
                    continue;
                }
                if (instr->count != 1) {
                    fn_82AA66A8(ctx, 0x12c0);
                }
                if (instr->target->valid != 0 && instr->target->reg == reg) {
                    break;
                }
            }
        }
        found = 1;
    done:
        if (found) {
            Slot_82B500F0 *slots = fn_82B4A218(node->scope, reg, ctx);
            if (slots[comp].def == 0) {
                fn_82B42098(ctx, node->scope, reg, comp, 1);
            }
        }
    }
    if (ref->kind == 0) {
        fn_82B4A218(ctx->scope, reg, ctx)[comp] = value;
        ctx->regs[reg].flags |= 2;
    } else if (!(unsigned char)ref->indirect) {
        *ref->slot = value;
    } else {
        fn_82B4F178(ctx, ref->slot, *ref->slot, 0, value);
    }
}
