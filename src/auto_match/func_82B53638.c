typedef struct Type_82B53638 {
    struct Type_82B53638 *next;
    unsigned pending;
} Type_82B53638;

typedef struct {
    unsigned high : 12, kind : 2, low : 18;
    unsigned extra;
} Map_82B53638;

typedef struct {
    unsigned pad : 29, kind : 3;
    int pad4[4];
    void *type, *data;
    Map_82B53638 *map;
    int pad20[2];
} Param_82B53638;

typedef struct {
    unsigned pad[3];
    Param_82B53638 *params;
    char pad10[0x1c];
    unsigned flags;
    char pad30[0x204];
    char *env;
    char pad238[0x1b4];
    Type_82B53638 *freeTypes;
} Context_82B53638;

typedef union {
    unsigned packed;

    struct {
        unsigned short pad, flags;
    } halves;
} Types_82B53638;

typedef struct {
    void *links[2];
    unsigned high : 10, inputs : 3, mid : 2, outputs : 3, op : 7, low : 7;
    Types_82B53638 types;
    unsigned unused;
    unsigned pad14 : 22, kinds : 8, rest : 2;
    unsigned reserved[5];
    void *src;
} Inst_82B53638;

typedef struct {
    Inst_82B53638 *inst;
    unsigned index : 15, keep : 1, slot : 14, type : 2;
} Value_82B53638;

typedef struct {
    void *list;
    Value_82B53638 *block;
    unsigned index;
} Iter_82B53638;

extern const double lbl_82005710;
__declspec(noreturn) extern void fn_82AA66A8(void *, int, ...);
extern unsigned fn_82ABDD90(void *, unsigned, unsigned, unsigned);
extern void fn_82AD1270(void *, int);
extern void *fn_82AD17B0(void *, Inst_82B53638 *);
extern void *fn_82AD1978(Inst_82B53638 *, void *);
extern Type_82B53638 *fn_82AE7110(void *, void *, int, int);
extern void fn_82AE7308(void *, unsigned);
extern void fn_82B24700(Iter_82B53638 *, void *);
extern unsigned char fn_82B465E0(void *, Value_82B53638 *, double *);
extern void fn_82B47660(Iter_82B53638 *, unsigned);
extern Inst_82B53638 *fn_82B49CC0(void *, void *, void *);
extern void *fn_82B49D90(void *, void *, void *);
extern void fn_82B4B1D8(Iter_82B53638 *, unsigned);
extern void *fn_82B4BAA8(void *, Value_82B53638 *);
extern void *fn_82B4C7C0(void *, Value_82B53638 *, void *);
extern Inst_82B53638 *fn_82B4C8A0(void *, Value_82B53638 *);
extern Inst_82B53638 *fn_82B4D090(void *, void *, Value_82B53638);
extern void *fn_82B4DA98(void *, void *, Value_82B53638, Value_82B53638);
extern void *fn_82B4DC88(void *, Value_82B53638 *, Value_82B53638, Value_82B53638);
extern unsigned char fn_82B50AA8(Type_82B53638 *);
extern int fn_82B50B00(Type_82B53638 *);
extern void *fn_82B81A98(void *, Inst_82B53638 *, unsigned, int, int);
extern Inst_82B53638 *fn_82B841E8(void *, void *, void *, int, int, int);
extern Value_82B53638 *fn_82B866A0(Value_82B53638 *, void *, int, float, float, float, float);
extern Value_82B53638 *fn_82B8A350(Value_82B53638 *, void *, unsigned, unsigned char);

static __forceinline Value_82B53638 *at(void *list, unsigned n, unsigned i)
{
    Iter_82B53638 it;
    Value_82B53638 *block, *v;
    unsigned index;
    fn_82B24700(&it, list);
    fn_82B4B1D8(&it, n);
    block = it.block;
    index = it.index;
    fn_82B47660(&it, i);
    v = &it.block[it.index + 2];
    it.block = block;
    it.index = index;
    return v;
}

static __forceinline void releaseType(Context_82B53638 *ctx, Type_82B53638 *type)
{
    type->next = ctx->freeTypes;
    ctx->freeTypes = type;
}

static __forceinline void bindValue(Value_82B53638 *value, Inst_82B53638 *inst)
{
    value->inst = inst;
    value->type = 1;
    value->slot = 0;
    value->index = 0;
}

static __forceinline int *conversion(Context_82B53638 *ctx, Inst_82B53638 *inst)
{
    return (int *)((char *)inst - 4 + fn_82ABDD90(ctx, 103, inst->inputs, 0));
}

static __forceinline unsigned char finished(Type_82B53638 *type)
{
    return !type->pending && !fn_82B50AA8(type);
}

void fn_82B53638(Context_82B53638 *ctx, void *type, void *list, unsigned count)
{
    Type_82B53638 *types = fn_82AE7110(ctx, type, 0, 0);
    unsigned i;
    double zeroValue = lbl_82005710;
    for (i = 0; i < count; i++) {
        int target = fn_82B50B00(types);
        if ((unsigned)target >= 1) {
            Value_82B53638 *v;
            unsigned char integer, sign, wantSigned, wantInteger;
            Value_82B53638 *constant;
            unsigned index, slot, kind;
            Inst_82B53638 *inst;
            void *arg;
            if ((unsigned)target >= 14)
                fn_82AA66A8(ctx, 0x12c1);
            v = at(list, count, i);
            integer = 0;
            sign = 0;
            if (v->type == 0) {
                index = v->index;
                slot = v->slot;
            lookup:
                if (ctx->params[index].kind == 1) {
                    if (!ctx->params[index].map)
                        fn_82AE7308(ctx, index);
                    kind = ctx->params[index].map[slot].kind;
                    integer = kind >= 2;
                    sign = kind == 2;
                } else {
                    Type_82B53638 *src = fn_82AE7110(ctx, ctx->params[index].type, 0, 0);
                    int code;
                    do {
                        code = fn_82B50B00(src);
                    } while (slot--);
                    releaseType(ctx, src);
                    if (code > 0 && code <= 9)
                        integer = 1;
                    else
                        integer = 0;
                    if (code >= 2 && code <= 5)
                        sign = 1;
                    else
                        sign = 0;
                }
            } else if ((int)v->type == 1) {
                inst = v->inst;
                if (inst->op == 124) {
                    kind = (*(unsigned *)((char *)inst - 8 +
                                          fn_82ABDD90(ctx, inst->op, inst->inputs, inst->outputs)) >>
                            29) &
                           3;
                    integer = kind >= 2;
                    sign = kind == 2;
                } else if (inst->op == 112) {
                    unsigned key = *(unsigned *)((char *)inst - 8 + fn_82ABDD90(ctx, 112, 0, 1));
                    index = key & 0x7fff;
                    slot = (key >> 15) & 0x3fff;
                    goto lookup;
                } else if (inst->op == 125) {
                    unsigned *owner = *(unsigned **)((unsigned)inst & ~0xfffu);
                    unsigned flags = ((unsigned *)owner[0x94 / 4])[0x28 / 4];
                    kind = !(unsigned char)((~flags >> 14) & 1) ? 0 : ((inst->kinds >> (v->slot * 2)) & 3);
                    integer = kind != 0;
                    sign = kind == 1;
                } else {
                    unsigned bits = inst->types.halves.flags >> (v->slot * 4);
                    integer = (bits >> 2) & 1;
                    sign = (~bits >> 1) & 1;
                }
            }
            wantInteger = target < 10;
            wantSigned = target < 6;
            if (wantInteger) {
                if (!integer) {
                    double number;
                    if (fn_82B465E0(ctx, v, &number)) {
                        Value_82B53638 s, u;
                        if (wantSigned)
                            constant = fn_82B8A350(&s, ctx, (int)number, 1);
                        else
                            constant = fn_82B8A350(&u, ctx, (unsigned)number, 0);
                        *v = *constant;
                        continue;
                    } else {
                        Value_82B53638 zero, one;
                        void *a, *b, *c;
                        Inst_82B53638 *source, *result;
                        fn_82B8A350(&zero, ctx, 0, wantSigned);
                        fn_82B8A350(&one, ctx, 1, wantSigned);
                        a = fn_82B4DC88(ctx, v, zero, one);
                        source = fn_82B4C8A0(ctx, v);
                        b = fn_82B4C7C0(ctx, v, fn_82B81A98(ctx, source, source->outputs, 4, 0xe4));
                        c = fn_82B81A98(ctx, source, source->outputs, 4, 0xe4);
                        c = fn_82B4DA98(ctx, c, zero, one);
                        result = fn_82B49CC0(ctx, b, fn_82B49D90(ctx, a, c));
                        inst = fn_82B841E8(ctx, ctx->env, ctx->env + 24, 103, 1, 1);
                        *conversion(ctx, inst) = 4 + !wantSigned;
                        arg = fn_82AD17B0(ctx, result);
                    }
                } else {
                    if (wantSigned == sign)
                        continue;
                    inst = fn_82B841E8(ctx, ctx->env, ctx->env + 24, 103, 1, 1);
                    *conversion(ctx, inst) = 2 + !!wantSigned;
                    arg = fn_82B4BAA8(ctx, v);
                }
                sign = wantSigned;
            } else {
                double number;
                if (fn_82B465E0(ctx, v, &number) && (float)number == number) {
                    Value_82B53638 value;
                    *v = *fn_82B866A0(&value, ctx, 1, (float)number, 0, 0, 0);
                    continue;
                }
                if (!integer)
                    continue;
                inst = fn_82B841E8(ctx, ctx->env, ctx->env + 24, 103, 1, 1);
                *conversion(ctx, inst) = !sign;
                arg = fn_82B4BAA8(ctx, v);
            }
            inst->src = fn_82AD1978(inst, arg);
            if (sign) {
                if ((inst->types.packed & 0x4444) != 0x4444)
                    inst->types.halves.flags |= 0x4444;
            } else if ((inst->types.packed & 0x6666) != 0x6666)
                inst->types.halves.flags |= 0x6666;
            bindValue(v, inst);
            ctx->flags |= 0x400;
        } else {
            Value_82B53638 *v = at(list, count, i);
            double number;
            if (fn_82B465E0(ctx, v, &number)) {
                float f = number != zeroValue ? 1.0f : 0.0f;
                if (number != f) {
                    Value_82B53638 value;
                    *v = *fn_82B866A0(&value, ctx, 1, f, 0, 0, 0);
                }
            } else {
                Value_82B53638 zero;
                void *op = fn_82B4BAA8(ctx, v);
                fn_82AD1270(op, 2);
                fn_82B866A0(&zero, ctx, 1, 0, 0, 0, 0);
                bindValue(v, fn_82B4D090(ctx, op, zero));
            }
        }
    }
    if (!finished(types))
        fn_82AA66A8(ctx, 0x12c1);
    releaseType(ctx, types);
}
