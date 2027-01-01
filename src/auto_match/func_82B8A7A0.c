typedef struct {
    unsigned prev, next;
} Link_82B8A7A0;

typedef struct {
    void *links[2];
    unsigned pad : 10, inputs : 3, extra : 2, outputs : 3, opcode : 7, other : 2, mask : 4, unused : 1;
    char padC[0x18];
    Link_82B8A7A0 link;
} Inst_82B8A7A0;

typedef struct {
    unsigned pad : 1, temp : 1, other : 5, reg : 8, count : 4, low : 13;
} Operand_82B8A7A0;

typedef struct {
    Inst_82B8A7A0 *value;
    unsigned high : 15, keep : 1, slot : 14, type : 2;
} Binding_82B8A7A0;

typedef struct {
    unsigned pad : 12, kind : 2, id : 14, mask : 4;
    unsigned extra;
} Mapping_82B8A7A0;

typedef struct {
    int pad, type;
    char data[0x10];
    void *name;
} Type_82B8A7A0;

typedef struct {
    int pad[5];
    Type_82B8A7A0 *type;
} Object_82B8A7A0;

typedef struct {
    int pad[4];
    Object_82B8A7A0 *object;
    Type_82B8A7A0 *type;
} Ref_82B8A7A0;

typedef struct {
    int pad[8];
    Ref_82B8A7A0 *ref;
} Decl_82B8A7A0;

typedef struct {
    unsigned pad : 15, count : 14, type : 3;
    unsigned special : 1, rest : 24, kind : 3, flags : 4;
    char pad8[16];
    Binding_82B8A7A0 *bindings;
    Mapping_82B8A7A0 *items;
    unsigned extra;
    Decl_82B8A7A0 *decl;
} Param_82B8A7A0;

typedef struct {
    unsigned pad, first, unused;
    Param_82B8A7A0 *params;
    char pad10[0x18];
    unsigned flags;
    char pad2c[0x208];
    char *env;
} Context_82B8A7A0;

typedef struct {
    unsigned high : 27, kind : 5;
    unsigned unused[2], flags;
    unsigned pad : 3, id : 14, index : 15;
} Extra_82B8A7A0;

extern unsigned _CountLeadingZeros(unsigned);
extern void fn_82B80940(Context_82B8A7A0 *, unsigned, unsigned, unsigned *, unsigned *, unsigned *,
                        unsigned *, int *);
extern void *fn_82AE60E8(void *, unsigned, int);
extern unsigned fn_82ABDD90(void *, unsigned, unsigned, unsigned);
extern Inst_82B8A7A0 *fn_82AC6560(void *, unsigned, int);
extern void fn_82B840F8(Inst_82B8A7A0 *, void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned,
                        int, unsigned);
extern void fn_82B80A80(void *, Param_82B8A7A0 *, unsigned, unsigned, unsigned, Inst_82B8A7A0 *);
__declspec(noreturn) extern void fn_82AA66A8(void *, int, ...);
extern Object_82B8A7A0 *fn_82B45478(void *, Object_82B8A7A0 *, int);
extern void fn_82AE4E18(void *, Type_82B8A7A0 *, int, unsigned *, unsigned *, unsigned char *);
extern Inst_82B8A7A0 *fn_82B841E8(void *, void *, void *, int, int, int);
extern Operand_82B8A7A0 *fn_82AD17B0(void *, Inst_82B8A7A0 *);
extern void *fn_82B86888(void *, unsigned, float *, unsigned);
extern Operand_82B8A7A0 *fn_82AD18C0(void *, void *, int);
extern Inst_82B8A7A0 *fn_82B85C68(void *, void *, void *, Operand_82B8A7A0 *, Operand_82B8A7A0 *);

static __forceinline unsigned firstBlock(Context_82B8A7A0 *ctx)
{
    return (ctx->first & 1) ? 0 : ctx->first;
}

static __forceinline void append(Link_82B8A7A0 *head, Inst_82B8A7A0 *inst)
{
    Link_82B8A7A0 *link = &((Inst_82B8A7A0 *)((unsigned)inst & ~1u))->link;
    link->prev = head->prev;
    *(unsigned *)(head->prev & ~1u) = (unsigned)link - 0x24;
    link->next = ((unsigned)head - 0x24) | 1;
    head->prev = (unsigned)&link->next;
}

Binding_82B8A7A0 *fn_82B8A7A0(Binding_82B8A7A0 *out, Context_82B8A7A0 *ctx, unsigned index, unsigned slot)
{
    Param_82B8A7A0 *p = &ctx->params[index];
    unsigned id, first, mask, end, total;
    int count;
    Inst_82B8A7A0 *inst;
    if (p->bindings) {
        *out = p->bindings[slot];
        if ((int)out->type == 1)
            return out;
    }
    fn_82B80940(ctx, index, slot, &id, &mask, &first, &end, &count);
    total = p->count;
    if (!p->bindings)
        p->bindings = fn_82AE60E8(ctx, total * 8, 0);
    if (!p->special) {
        int n = count;
        unsigned start, key;
        inst = fn_82AC6560(ctx, fn_82ABDD90(ctx, 124, 0, n), 35);
        start = first;
        key = id;
        fn_82B840F8(inst, ctx, 124, firstBlock(ctx), index, key, mask, start, n, p->items[slot].kind);
        append((Link_82B8A7A0 *)(firstBlock(ctx) + 16), inst);
        if (p->kind == 0)
            ctx->flags |= 0x20000;
        else if (p->kind == 1)
            ctx->flags |= 1;
        fn_82B80A80(ctx, p, key, start, end, inst);
        *out = p->bindings[slot];
    } else {
        Ref_82B8A7A0 *ref = p->decl->ref;
        Type_82B8A7A0 *type;
        unsigned char invalid;
        Operand_82B8A7A0 *a, *b;
        Extra_82B8A7A0 *extra;
        float values[4];
        unsigned key[4];
        if (!ref->object)
            fn_82AA66A8(ctx, 0xe23, ref->type->name);
        type = fn_82B45478(ctx, ref->object, 18)->type;
        if (type->type != 3)
            fn_82AA66A8(ctx, 0x12c1);
        invalid = 0;
        fn_82AE4E18(ctx, type, 3, &first, &end, &invalid);
        if (invalid)
            fn_82AA66A8(ctx, 0x119d, type->name);
        inst = fn_82B841E8(ctx, ctx->env, ctx->env + 16, 120, 0, 1);
        inst->mask = 1;
        a = fn_82AD17B0(ctx, inst);
        a->temp = 1;
        a->reg = end;
        a->count = 1;
        key[0] = 0;
        values[1] = 0.0f;
        values[2] = 0.0f;
        values[3] = 0.0f;
        values[0] = (float)p->items[slot].id;
        b = fn_82AD18C0(ctx, fn_82B86888(ctx, 1, values, key[0]), 0);
        inst = fn_82B85C68(ctx, ctx->env, ctx->env + 24, a, b);
        extra = (Extra_82B8A7A0 *)((char *)inst - 24 +
                                   fn_82ABDD90(ctx, inst->opcode, inst->inputs, inst->outputs));
        out->value = inst;
        extra->kind = 1;
        extra->flags |= 0x20000;
        extra->id = id;
        extra->index = index;
        out->slot = 31 - _CountLeadingZeros(p->items[slot].mask);
        out->type = 1;
        out->high = 0;
    }
    return out;
}
