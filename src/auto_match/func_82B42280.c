typedef struct Val_82B42280 {
    unsigned int lo;
    unsigned int hi;
} Val_82B42280;

typedef struct Attr_82B42280 {
    unsigned int top : 3;
    unsigned int comp : 14;
    unsigned int idx : 15;
} Attr_82B42280;

typedef struct Info_82B42280 {
    char pad0[0x2c];
    unsigned int flags;
    int pad30;
    void *link;
} Info_82B42280;

typedef struct Reg_82B42280 {
    unsigned int kind;
    unsigned int flags4;
    unsigned int flags8;
    int padc;
    Info_82B42280 *info;
    int pad14[5];
} Reg_82B42280;

typedef struct Type_82B42280 {
    char pad0[0x30];
    unsigned int id;
    char pad34[0x18];
    unsigned int flags;
} Type_82B42280;

typedef struct Flags30_82B42280 {
    unsigned int hi : 10;
    unsigned int b21 : 1;
    unsigned int b20 : 1;
    unsigned int b19 : 1;
    unsigned int lo : 19;
} Flags30_82B42280;

typedef struct Block_82B42280 Block_82B42280;

struct Block_82B42280 {
    char pad0[0x28];
    unsigned int *live;
    char pad2c[4];
    Flags30_82B42280 flags30;
    Block_82B42280 *next;
    char pad38[0x14];
    unsigned int flags4c;
    Val_82B42280 **vals;
};

typedef struct Inst_82B42280 Inst_82B42280;

typedef struct Use_82B42280 {
    int pad0;
    struct Use_82B42280 *next;
    int pad8;
    Inst_82B42280 *inst;
} Use_82B42280;

struct Inst_82B42280 {
    Use_82B42280 *uses;
    int pad4;
    unsigned int op;
    char padc[0x10];
    Block_82B42280 *block;
};

typedef struct Ref_82B42280 {
    char pad0[0xc];
    Inst_82B42280 *inst;
} Ref_82B42280;

typedef struct Node_82B42280 {
    Use_82B42280 *uses;
    char pad4[0x18];
    Type_82B42280 *type;
} Node_82B42280;

typedef struct Ctx_82B42280 {
    int pad0;
    unsigned int owner;
    int pad8;
    Reg_82B42280 *regs;
    char pad10[0x234 - 0x10];
    Block_82B42280 *cur;
} Ctx_82B42280;

extern int fn_82ABDD90(Ctx_82B42280 *ctx, int kind, int a, int b);
extern Val_82B42280 *fn_82B85298(Val_82B42280 *ret, Ctx_82B42280 *ctx, Block_82B42280 *b, unsigned int idx,
                                 unsigned int comp);
extern void fn_82B42098(Ctx_82B42280 *ctx, Block_82B42280 *b, unsigned int idx, unsigned int comp, int z);
extern Val_82B42280 *fn_82B4A218(Block_82B42280 *b, unsigned int idx, Ctx_82B42280 *ctx);
extern Val_82B42280 *fn_82B8AB60(Val_82B42280 *ret, Ctx_82B42280 *ctx, unsigned int idx, unsigned int comp);
extern Ref_82B42280 *fn_82B4BAA8(Ctx_82B42280 *ctx, Val_82B42280 *v);
extern unsigned int fn_82AD35E8(Ctx_82B42280 *ctx, Block_82B42280 *b, void *p, Ref_82B42280 *r,
                                Ref_82B42280 *r2);
extern char *fn_82B841E8(Ctx_82B42280 *ctx, Block_82B42280 *b, void *p, int kind, int a, int c);
extern Ref_82B42280 *fn_82AD17B0(Ctx_82B42280 *ctx, char *n);
extern void fn_82AD1978(Node_82B42280 *node, Ref_82B42280 *r);

static __forceinline int NotNull_82B42280(Use_82B42280 *u)
{
    if (u)
        return 1;
    return 0;
}

void fn_82B42280(Ctx_82B42280 *ctx, Node_82B42280 *node, Block_82B42280 *block, Block_82B42280 *stop,
                 Block_82B42280 *alt)
{
    int off;
    char *base;
    unsigned int idx;
    Block_82B42280 *cur;
    Val_82B42280 *vals;
    Val_82B42280 v;
    Val_82B42280 t1;
    Val_82B42280 t2;
    Val_82B42280 t3;
    Type_82B42280 *type;
    unsigned int *live;
    unsigned int id;
    Info_82B42280 *info;
    Reg_82B42280 *reg;
    Use_82B42280 *u;
    Ref_82B42280 *ref;
    Inst_82B42280 *in = 0;
    unsigned int k;
    unsigned char match;
    char *nn;
    Attr_82B42280 *na;

    off = fn_82ABDD90(ctx, 0x70, 0, 1);
    base = (char *)node + off;
    idx = ((Attr_82B42280 *)(base - 8))->idx;
    cur = block;
    for (;;) {
        if (cur->vals != 0) {
            vals = cur->vals[idx];
        } else {
            vals = 0;
        }
        if (vals != 0) {
            v = vals[((Attr_82B42280 *)(base - 8))->comp];
            if (v.lo != 0) {
                goto found;
            }
        }
        type = node->type;
        live = cur->live;
        id = type->id & 0x7ffff;
        if (((1 << (id & 0x1f)) & live[(id >> 5) + 1]) != 0) {
            fn_82B85298(&t1, ctx, cur, idx, ((Attr_82B42280 *)(base - 8))->comp);
        } else if ((cur->flags4c & 0x100000) != 0 && (type->flags & 0x100000) == 0 && (live[1] & 1) == 0 &&
                   ((cur->next->flags4c ^ type->flags) & 0x7ffff) != 0 &&
                   ((info = ctx->regs[idx].info) == 0 || (info->flags & 2) == 0 || info->link == 0)) {
            fn_82B42098(ctx, cur, idx, ((Attr_82B42280 *)(base - 8))->comp, 0);
        } else if (alt == 0 && (unsigned char)cur->flags30.b19 &&
                   ((ctx->regs[idx].flags4 & 0x10000000) != 0 || (ctx->regs[idx].flags8 & 0x380000) == 0)) {
            fn_82B85298(&t2, ctx, block, idx, ((Attr_82B42280 *)(base - 8))->comp);
            cur = block;
        } else if (alt == 0 && (unsigned char)cur->flags30.b21 && (ctx->regs[idx].flags4 & 2) != 0) {
            fn_82B85298(&t3, ctx, cur, idx, ((Attr_82B42280 *)(base - 8))->comp);
        } else if (cur == stop) {
            if (alt == 0) {
                goto fail;
            }
            cur = alt;
            alt = 0;
        } else if (cur->next != 0) {
            cur = cur->next;
        } else {
            if (cur != (Block_82B42280 *)((ctx->owner & 1) ? 0 : ctx->owner)) {
                goto fail;
            }
            k = ctx->regs[idx].kind & 7;
            if (k != 3 && k != 1) {
                goto fail;
            }
            {
                Val_82B42280 t4;
                vals = fn_82B4A218(cur, idx, ctx);
                ctx->cur = cur;
                vals[((Attr_82B42280 *)(base - 8))->comp] =
                    *fn_82B8AB60(&t4, ctx, idx, ((Attr_82B42280 *)(base - 8))->comp);
            }
        }
    }

found:
    for (u = node->uses; NotNull_82B42280(u); u = u->next) {
        if (u->inst->block == cur) {
            return;
        }
    }
    ctx->cur = cur;
    ref = fn_82B4BAA8(ctx, &v);
    in = ref->inst;
    if ((in->op & 0x3f80) == 0x3980) {
        Val_82B42280 t4;
        na = (Attr_82B42280 *)((char *)in + off - 8);
        v = *fn_82B8AB60(&t4, ctx, na->idx, na->comp);
        ref = fn_82B4BAA8(ctx, &v);
        in = ref->inst;
    }
    if (in->block == cur) {
        k = (in->op >> 7) & 0x7f;
        match = k == 0x7d || k == 0x7c;
        if (!match) {
            goto done;
        }
    }
    v.lo = fn_82AD35E8(ctx, cur, (char *)cur + 0x18, ref, ref);
    v.hi = (v.hi & 0x10000) | 1;
    vals[((Attr_82B42280 *)(base - 8))->comp] = v;
    ref = fn_82B4BAA8(ctx, &v);
    in = ref->inst;
done:
    if ((Node_82B42280 *)in == node) {
        return;
    }
    fn_82AD1978(node, ref);
    return;

fail:
    nn = fn_82B841E8(ctx, block, (char *)block + 0x10, 0x74, 0, 1);
    na = (Attr_82B42280 *)(nn + fn_82ABDD90(ctx, 0x74, 0, 1) - 4);
    na->idx = idx;
    na->comp = ((Attr_82B42280 *)(base - 8))->comp;
    fn_82AD1978(node, fn_82AD17B0(ctx, nn));
}
