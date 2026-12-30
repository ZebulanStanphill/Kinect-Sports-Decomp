typedef struct StrNode_826C1FF8 {
    char pad00[4];
    unsigned int lowerNode; /* 0x04 */
} StrNode_826C1FF8;

typedef struct Str_826C1FF8 {
    StrNode_826C1FF8 *node;
} Str_826C1FF8;

typedef struct Builtins_826C1FF8 {
    char pad000[0x134];
    StrNode_826C1FF8 *str134; /* 0x134 (__proto__) */
    char pad138[0x140 - 0x138];
    StrNode_826C1FF8 *str140; /* 0x140 (constructor?) */
    StrNode_826C1FF8 *str144; /* 0x144 (prototype?) */
    char pad148[0x194 - 0x148];
    StrNode_826C1FF8 *str194; /* 0x194 (__resolve?) */
} Builtins_826C1FF8;

typedef struct Context_826C1FF8 {
    Builtins_826C1FF8 *builtins; /* 0x00 */
    unsigned char version;       /* 0x04 */
} Context_826C1FF8;

typedef struct ObjInterfaceVtbl_826C1FF8 {
    char pad00[8];
    int (*getObjectType)(void *iface);
} ObjInterfaceVtbl_826C1FF8;

typedef struct ObjInterface_826C1FF8 {
    ObjInterfaceVtbl_826C1FF8 *vtbl;
} ObjInterface_826C1FF8;

typedef struct GASObj_826C1FF8 {
    char pad00[0x10];
    ObjInterface_826C1FF8 iface; /* 0x10 */
} GASObj_826C1FF8;

typedef struct Value_826C1FF8 {
    unsigned char type;
    unsigned char flags;
    unsigned char pad02[0x0e];
} Value_826C1FF8;

typedef struct FnRef_826C1FF8 {
    void *obj;           /* 0x00 */
    void *localFrame;    /* 0x04 */
    unsigned char flags; /* 0x08 */
    unsigned char pad09[3];
} FnRef_826C1FF8;

typedef struct Iter_826C1FF8 {
    void **table;
    int index;
} Iter_826C1FF8;

typedef struct Entry_826C1FF8 {
    char pad00[0x18];
    unsigned char val[8];
} Entry_826C1FF8;

typedef struct Pair_826C1FF8 {
    Str_826C1FF8 *name;
    Value_826C1FF8 *member;
} Pair_826C1FF8;

typedef struct Members_826C1FF8 Members_826C1FF8;

typedef struct MembersVtbl_826C1FF8 {
    char pad00[0x34];
    void (*setProto)(Members_826C1FF8 *self, Context_826C1FF8 *ctx, GASObj_826C1FF8 *obj);
} MembersVtbl_826C1FF8;

struct Members_826C1FF8 {
    MembersVtbl_826C1FF8 *vtbl; /* 0x00 */
    char pad04[4];
    void *table;          /* 0x08 */
    FnRef_826C1FF8 fnRef; /* 0x0c */
    char pad18[4];
    unsigned char hasResolve; /* 0x1c */
    unsigned char hasFlags;   /* 0x1d */
};

extern GASObj_826C1FF8 *fn_82696958(const Value_826C1FF8 *val, void *env);
extern void fn_826A8D88(Context_826C1FF8 *ctx);
extern FnRef_826C1FF8 *fn_82696B20(FnRef_826C1FF8 *out, const Value_826C1FF8 *val, void *env);
extern void fn_826C3768(FnRef_826C1FF8 *dst, const FnRef_826C1FF8 *src);
extern void fn_826824B0(void *obj);
extern Iter_826C1FF8 *fn_826BF0F8(Iter_826C1FF8 *out, void *table, Str_826C1FF8 *name);
extern Iter_826C1FF8 *fn_826AF758(Iter_826C1FF8 *out, void *table, Str_826C1FF8 *name);
extern void fn_82694D70(StrNode_826C1FF8 *node);
extern unsigned char fn_826A8E58(Iter_826C1FF8 *it, Iter_826C1FF8 *end);
extern void fn_82695FA0(Value_826C1FF8 *dst, const Value_826C1FF8 *src);
extern void fn_82695DA0(Value_826C1FF8 *dst, const Value_826C1FF8 *src);
extern void fn_826C07C0(void *table, void *table2, Pair_826C1FF8 *pair);
extern void fn_82696330(Value_826C1FF8 *val);

static __forceinline void ReleaseFnRef(FnRef_826C1FF8 *r)
{
    if (!(r->flags & 2) && r->obj != 0) {
        fn_826824B0(r->obj);
    }
    r->obj = 0;
    if (!(r->flags & 1) && r->localFrame != 0) {
        fn_826824B0(r->localFrame);
    }
    r->localFrame = 0;
}

int fn_826C1FF8(Members_826C1FF8 *self, Context_826C1FF8 *ctx, Str_826C1FF8 *name, const Value_826C1FF8 *val,
                const unsigned char *flags)
{
    const Value_826C1FF8 *insertVal = val;

    struct {
        Iter_826C1FF8 it;

        union {
            Iter_826C1FF8 iter;
            Pair_826C1FF8 pair;
        } scratch;

        FnRef_826C1FF8 tmp1;
        unsigned int pad1;
        FnRef_826C1FF8 tmp2;
        unsigned int pad2;
        Value_826C1FF8 member;
    } loc;

    if (!self->hasFlags && val->type == 6 && name->node == ctx->builtins->str140) {
        GASObj_826C1FF8 *obj = fn_82696958(val, 0);
        if (obj != 0 && obj->iface.vtbl->getObjectType(&obj->iface) == 7) {
            self->hasFlags = 1;
        }
    }

    if (ctx->version > 6) {
        if (name->node == ctx->builtins->str134) {
            if (val->type != 10) {
                self->vtbl->setProto(self, ctx, fn_82696958(val, 0));
                fn_826A8D88(ctx);
            }
            insertVal = (const Value_826C1FF8 *)"\n";
        } else if (name->node == ctx->builtins->str144) {
            if (val->type != 10) {
                fn_826C3768(&self->fnRef, fn_82696B20(&loc.tmp1, val, 0));
                ReleaseFnRef(&loc.tmp1);
            }
            insertVal = (const Value_826C1FF8 *)"\n";
        } else if (name->node == ctx->builtins->str194) {
            fn_826A8D88(ctx);
        }
        fn_826BF0F8(&loc.scratch.iter, &self->table, name);
        loc.it = loc.scratch.iter;
    } else {
        StrNode_826C1FF8 *n = name->node;

        if (n->lowerNode == 0) {
            fn_82694D70(n);
        }
        if (ctx->builtins->str134->lowerNode == name->node->lowerNode) {
            if (val->type != 10) {
                self->vtbl->setProto(self, ctx, fn_82696958(val, 0));
                fn_826A8D88(ctx);
            }
            insertVal = (const Value_826C1FF8 *)"\n";
        } else if (ctx->builtins->str144->lowerNode == name->node->lowerNode) {
            if (val->type != 10) {
                fn_826C3768(&self->fnRef, fn_82696B20(&loc.tmp2, val, 0));
                ReleaseFnRef(&loc.tmp2);
            }
            insertVal = (const Value_826C1FF8 *)"\n";
        } else if (name->node == ctx->builtins->str194) {
            fn_826A8D88(ctx);
        }
        loc.it = *fn_826AF758(&loc.scratch.iter, &self->table, name);
    }

    if (val->type == 9) {
        self->hasResolve = 1;
    }

    loc.scratch.iter.table = 0;
    loc.scratch.iter.index = 0;
    if (!fn_826A8E58(&loc.it, &loc.scratch.iter)) {
        Entry_826C1FF8 *base = (Entry_826C1FF8 *)*loc.it.table;
        fn_82695FA0((Value_826C1FF8 *)base[loc.it.index].val, insertVal);
    } else {
        unsigned char attr = *flags;

        fn_82695DA0(&loc.member, insertVal);
        loc.member.flags = attr;
        loc.scratch.pair.name = name;
        loc.scratch.pair.member = &loc.member;
        fn_826C07C0(&self->table, &self->table, &loc.scratch.pair);
        fn_82696330(&loc.member);
    }
    return 1;
}
