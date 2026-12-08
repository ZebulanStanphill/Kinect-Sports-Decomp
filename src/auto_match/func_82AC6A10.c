typedef struct InstBits {
    unsigned int high : 10;
    unsigned int a : 3;
    unsigned int pad17 : 2;
    unsigned int b : 3;
    unsigned int op : 7;
    unsigned int low : 7;
} InstBits;

typedef struct Inst {
    char pad00[8];
    InstBits bits;              /* 0x08 */
    char pad0c[0x28 - 0xc];
    unsigned int next;          /* 0x28, tagged */
} Inst;

typedef struct Ref {
    char pad00[4];
    unsigned int use;           /* 0x04 */
    char pad08[4];
    struct Ref *next;           /* 0x0c */
} Ref;

typedef struct IndexBits {
    unsigned int high : 8;
    unsigned int flag : 1;
    unsigned int pad19 : 4;
    unsigned int index : 19;
} IndexBits;

typedef struct Value Value;
struct Value {
    unsigned int head;          /* 0x00, tagged */
    unsigned int next;          /* 0x04, tagged */
    Ref *refs;                  /* 0x08 */
    char pad0c[0x18 - 0xc];
    unsigned int user;          /* 0x18, tagged */
    unsigned int uses;          /* 0x1c, tagged */
    char pad20[8];
    unsigned int *mask;         /* 0x28 */
    char pad2c[4];
    IndexBits index;            /* 0x30 */
    Value *def;                 /* 0x34 */
};

typedef struct Ctx {
    char pad00[4];
    unsigned int uses;          /* 0x04, tagged */
} Ctx;

extern int fn_82ABDD90(Ctx *ctx, unsigned int op, unsigned int a, unsigned int b);

static __forceinline unsigned char IsSampleOp(Inst *inst)
{
    unsigned int op = inst->bits.op;

    return op == 0x56 || op == 0x57 || op == 0x59 || op == 0x5a || op == 0x54 || op == 0x55;
}

static __forceinline unsigned int OperandOf(Ctx *ctx, Inst *inst)
{
    char *ops = (char *)inst - 0x10;

    return *(unsigned int *)(ops + fn_82ABDD90(ctx, inst->bits.op, inst->bits.a, inst->bits.b)) & ~3u;
}

static int NotNull(unsigned int p)
{
    if (p) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char HasRef(Value *target, unsigned int cur)
{
    Ref *ref;

    for (ref = target->refs; NotNull((unsigned int)ref); ref = ref->next) {
        if (cur == ref->use) {
            return 1;
        }
    }
    return 0;
}

static __forceinline unsigned int Begin(unsigned int head)
{
    return (head & 1) ? 0 : head;
}

static __forceinline unsigned int NextUse(unsigned int cur)
{
    return Begin(((Value *)(cur & ~1u))->next);
}

static __forceinline unsigned int NextInst(unsigned int it)
{
    return Begin(((Inst *)(it & ~1u))->next);
}

static __forceinline Inst *UserOf(unsigned int cur)
{
    return (Inst *)((((Value *)cur)->user & ~1u) - 0x28);
}

Value *fn_82AC6A10(Ctx *ctx, Value *target)
{
    unsigned int first;
    unsigned int cur;
    unsigned int next;
    unsigned int it;
    unsigned int list;
    unsigned int found;
    unsigned int w;
    unsigned int idx;
    Inst *inst;
    Value *res;

    first = ctx->uses;
    if (first & 1) {
        cur = 0;
    } else {
        cur = first;
        goto search;
    }
found:
    if (cur == 0) {
        goto none;
    }
    idx = ((Value *)cur)->index.index;
    res = target->def;
    if (res->mask[(idx >> 5) + 1] & (1 << (idx & 0x1f))) {
        res = (Value *)cur;
    }
    goto check;
search:
    if (cur == 0) {
        goto found;
    }
    do {
        if (!(((Value *)cur)->uses & 1)) {
            inst = UserOf(cur);
            if (inst != 0 && IsSampleOp(inst)) {
                if (((Value *)OperandOf(ctx, inst))->uses == (unsigned int)target) {
                    goto found;
                }
                if (HasRef(target, cur)) {
                    goto found;
                }
            }
        }
        next = ((Value *)(cur & ~1u))->next;
        if (next & 1) {
            break;
        }
        cur = next;
    } while (cur != 0);
none:
    w = *(unsigned int *)((unsigned int)target & ~1u);
    if (w & 1) {
        return 0;
    }
    res = (Value *)((w & ~1u) - 4);
    if (res == 0) {
        return 0;
    }
    if (!(unsigned char)res->index.flag) {
        res = target->def;
    }
check:
    list = res->uses;
    found = 0;
    if (list & 1) {
        return res;
    }
    it = list;
    if (!NotNull(it)) {
        return res;
    }
    do {
        if (((Inst *)it)->bits.op == 0x7e && it != ((list & 1) ? 0 : list)) {
            if (found != 0) {
                return 0;
            }
            found = it;
        }
        it = ((Inst *)(it & ~1u))->next;
    } while (!(it & 1) && it != 0);
    if (found == 0) {
        return res;
    }
    for (cur = (first & 1) ? 0 : first;; cur = NextUse(cur)) {
        if (cur == 0) {
            return 0;
        }
        if (!(((Value *)cur)->uses & 1)) {
            inst = UserOf(cur);
            if (inst != 0 && IsSampleOp(inst)) {
                if (OperandOf(ctx, inst) == found) {
                    goto found;
                }
            }
        }
    }
}
