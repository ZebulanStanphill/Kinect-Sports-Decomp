typedef struct Ref_82B43380 {
    void *target;
    unsigned int bits;
} Ref_82B43380;

typedef struct Node_82B43380 Node_82B43380;

typedef struct Use_82B43380 {
    unsigned int high : 19;
    unsigned int swizzle : 8;
    unsigned int mask : 5;
    unsigned int pad04;
    struct Use_82B43380 *next; /* 0x08 */
    Node_82B43380 *owner;      /* 0x0c */
    Node_82B43380 *def;        /* 0x10 */
} Use_82B43380;

struct Node_82B43380 {
    struct Node_82B43380 *source;
    Use_82B43380 *uses;      /* 0x04 */
    unsigned int pad08 : 18; /* 0x08 */
    unsigned int op : 7;
    unsigned int pad08b : 7;
    unsigned char pad0c[0x1c];
    unsigned int next; /* 0x28 */
};

typedef struct Bits_82B43380 {
    unsigned int word;
} Bits_82B43380;

typedef struct Block_82B43380 {
    unsigned int pad00;
    unsigned int next; /* 0x04 */
    unsigned char pad08[0x0c];
    unsigned int nodes; /* 0x14 */
    unsigned char pad18[0x10];
    unsigned int *live; /* 0x28 */
    unsigned char pad2c[4];
    unsigned int pad30 : 12; /* 0x30 */
    unsigned int marked : 1;
    unsigned int index : 19;
    unsigned char pad34[0x1c];
    unsigned __int64 **values; /* 0x50 */
    Bits_82B43380 regs;        /* 0x54 */
} Block_82B43380;

typedef struct Input_82B43380 {
    unsigned int pad0 : 15;
    unsigned int count : 14;
    unsigned int pad1 : 3;
    unsigned int flags; /* 0x04 */
    unsigned int kind;  /* 0x08 */
    unsigned char pad0c[0x1c];
} Input_82B43380;

typedef struct Ctx_82B43380 {
    unsigned int pad00;
    unsigned int blocks; /* 0x04 */
    unsigned int pad08;
    Input_82B43380 *inputs;   /* 0x0c */
    unsigned int inputCount;  /* 0x10 */
    unsigned int outputCount; /* 0x14 */
    unsigned char pad18[0x48];
    unsigned int *envs; /* 0x60 */
    void *pending;      /* 0x64 */
} Ctx_82B43380;

extern int fn_82ABDD90(Ctx_82B43380 *ctx, int op, int a, int b);
extern unsigned int fn_82B41E50(Bits_82B43380 *bits, unsigned int start);
extern unsigned char fn_82B41F20(Ctx_82B43380 *ctx, unsigned __int64 value, unsigned int input,
                                 unsigned int component, Block_82B43380 *block, int flags);
extern void fn_82B426A8(Ctx_82B43380 *ctx, void *node);
extern void fn_82B42A78(Ctx_82B43380 *ctx, Block_82B43380 *block, unsigned int input, unsigned int component);
extern Ref_82B43380 *fn_82B85298(Ref_82B43380 *out, Ctx_82B43380 *ctx, unsigned int env, unsigned int input,
                                 unsigned int component);

static unsigned char IsMarked(Block_82B43380 *block)
{
    return (unsigned char)block->marked;
}

static unsigned char IsCopy(Node_82B43380 *node)
{
    return node->op == 0x7d || node->op == 0x7c;
}

static int NotNull(void *p)
{
    if (p) {
        return 1;
    }
    return 0;
}

static Block_82B43380 *AsBlock(unsigned int handle)
{
    return (handle & 1) ? 0 : (Block_82B43380 *)handle;
}

static Block_82B43380 *NextBlock(Block_82B43380 *block)
{
    unsigned int next = ((Block_82B43380 *)((unsigned int)block & 0xfffffffe))->next;

    if (next & 1) {
        return 0;
    }
    return (Block_82B43380 *)next;
}

static Node_82B43380 *AsNode(unsigned int handle)
{
    return (handle & 1) ? 0 : (Node_82B43380 *)handle;
}

static Node_82B43380 *NextNode(Node_82B43380 *node)
{
    unsigned int next = ((Node_82B43380 *)((unsigned int)node & 0xfffffffe))->next;

    if (next & 1) {
        return 0;
    }
    return (Node_82B43380 *)next;
}

static unsigned int BitsLast(Bits_82B43380 *bits)
{
    if (!(~bits->word & 1)) {
        return 31;
    }
    return *(unsigned int *)bits->word * 32 - 1;
}

static unsigned int SwizzleCompose(unsigned int outer, unsigned int inner)
{
    return (((((outer >> ((inner >> 5) & 6)) & 3) << 2 | (outer >> ((inner >> 3) & 6)) & 3) << 2 |
             (outer >> ((inner >> 1) & 6)) & 3)
            << 2) |
           (outer >> ((inner & 3) << 1)) & 3;
}

static unsigned char MasksCompatible(unsigned int a, unsigned int b)
{
    if ((a & 0x18) && (b & 0x18)) {
        return 0;
    }
    if ((a & 2) && (b & 1)) {
        return 0;
    }
    if ((a & 4) && (b & 1)) {
        return 0;
    }
    return 1;
}

void fn_82B43380(Ctx_82B43380 *ctx)
{
    unsigned int input;
    Block_82B43380 *b;
    Block_82B43380 *o;
    unsigned int component;
    unsigned int count;
    unsigned __int64 *values;
    unsigned char found;
    void *pending;
    Node_82B43380 *n;

    for (input = 0; input < ctx->inputCount; input++) {
        Input_82B43380 *in = &ctx->inputs[input];

        if (!(in->flags & 2) || (in->kind & 0x380000)) {
            continue;
        }
        for (b = AsBlock(ctx->blocks); b != 0; b = NextBlock(b)) {
            if (!IsMarked(b)) {
                continue;
            }
            for (o = AsBlock(ctx->blocks); o != 0; o = NextBlock(o)) {
                unsigned int index = b->index;

                if (!(o->live[(index >> 5) + 1] & (1 << (index & 31)))) {
                    continue;
                }
                values = o->values != 0 ? o->values[input] : 0;
                if (values == 0) {
                    continue;
                }
                found = 0;
                count = ctx->inputs[input].count;
                for (component = 0; component < count; component++, values++) {
                    if (fn_82B41F20(ctx, *values, input, component, o, 0)) {
                        fn_82B42A78(ctx, b, input, component);
                        found = 1;
                    }
                }
                if (found) {
                    break;
                }
            }
        }
    }

    for (b = AsBlock(ctx->blocks); b != 0; b = NextBlock(b)) {
        for (input = 0; input < ctx->outputCount; input++) {
            values = b->values != 0 ? b->values[input] : 0;
            if (values == 0) {
                continue;
            }
            count = ctx->inputs[input].count;
            for (component = 0; component < count; component++, values++) {
                if (fn_82B41F20(ctx, *values, input, component, b, 0)) {
                    unsigned int reg;

                    for (reg = fn_82B41E50(&b->regs, 0); reg <= BitsLast(&b->regs) - 1;) {
                        Ref_82B43380 ref;

                        fn_82B85298(&ref, ctx, ctx->envs[reg - 1], input, component);
                        if (reg == BitsLast(&b->regs) - 1) {
                            reg = 0xffffffff;
                        } else {
                            reg = fn_82B41E50(&b->regs, reg + 1);
                        }
                    }
                }
            }
        }
    }

    pending = ctx->pending;
    if (pending != 0) {
        int offset = fn_82ABDD90(ctx, 0x70, 0, 1);

        do {
            fn_82B426A8(ctx, pending);
            pending = *(void **)((char *)pending + offset - 4);
        } while (pending != 0);
    }

    for (n = AsNode(AsBlock(ctx->blocks)->nodes); n != 0; n = NextNode(n)) {
        Use_82B43380 *use;

        if (!IsCopy(n)) {
            continue;
        }
    restart:
        for (use = n->uses; NotNull(use); use = use->next) {
            Node_82B43380 *def = use->def;
            unsigned char ready;
            unsigned int mask;
            unsigned char changed;
            Use_82B43380 **slot;
            Use_82B43380 *cur;

            if (def == 0 || def->op != 0x70) {
                continue;
            }
            ready = def->source != 0 && def->source->uses != 0;
            if (ready) {
                continue;
            }
            mask = use->mask;
            changed = 0;
            slot = &def->uses;
            while (NotNull(cur = *slot)) {
                if (cur->def != 0) {
                    unsigned int curMask = cur->mask;

                    if (MasksCompatible(mask, curMask)) {
                        Use_82B43380 **link = &cur->owner->uses;
                        Use_82B43380 *it;
                        unsigned int newMask;

                        for (it = cur->owner->uses; it != cur; it = it->next) {
                            link = &it->next;
                        }
                        *link = cur->next;
                        cur->next = n->uses;
                        n->uses = cur;
                        cur->owner = n;
                        cur->swizzle = SwizzleCompose(use->swizzle, cur->swizzle);
                        newMask = mask;
                        if ((mask & 4) && (curMask & 2)) {
                            newMask = mask - 4;
                        }
                        if (newMask & curMask & 4) {
                            newMask -= 4;
                            curMask -= 4;
                        }
                        if ((newMask & 1) && (curMask & 2)) {
                            curMask -= 2;
                        }
                        cur->mask = newMask | curMask;
                        changed = 1;
                    }
                }
                if (*slot == cur) {
                    slot = &cur->next;
                }
            }
            if (changed) {
                goto restart;
            }
        }
    }
}
