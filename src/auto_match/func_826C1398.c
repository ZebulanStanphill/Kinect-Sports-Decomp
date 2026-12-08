typedef struct Value_826C1398 {
    unsigned char tag;
    unsigned char pad[3];
    void *ptr;
    int w2;
    int w3;
} Value_826C1398;

typedef struct ValStack_826C1398 {
    Value_826C1398 *top;
    Value_826C1398 *base;
    Value_826C1398 *end;
    int f0c;
    int f10;
    int count;
} ValStack_826C1398;

typedef struct Frame_826C1398 {
    char pad0[8];
    ValStack_826C1398 stack;
    char pad20[0x5c];
    unsigned char kind;
} Frame_826C1398;

typedef struct RefObj_826C1398 {
    int f0;
    int f4;
    int refs;
} RefObj_826C1398;

typedef struct Ctx_826C1398 {
    int f0;
    int refs;
    char pad8[0x60];
    char env[4];
} Ctx_826C1398;

typedef struct Args_826C1398 {
    void *vt;
    Value_826C1398 *result;
    void *env;
    int f0c;
    int f10;
    unsigned char f14;
    Frame_826C1398 *frame;
    int f1c;
    int index;
} Args_826C1398;

struct Iface_826C1398;
typedef struct IfaceVt_826C1398 {
    void *s[10];
    void (*call)(struct Iface_826C1398 *, Args_826C1398 *, int, int);
} IfaceVt_826C1398;
typedef struct Iface_826C1398 {
    IfaceVt_826C1398 *vt;
} Iface_826C1398;

typedef struct Obj_826C1398 {
    Iface_826C1398 *iface;
    int arg;
    int f8;
    int fc;
    Value_826C1398 val;
} Obj_826C1398;

typedef struct Node_826C1398 {
    int f0;
    int f4;
    Obj_826C1398 obj;
} Node_826C1398;

struct Sub_826C1398;
typedef struct SubVt_826C1398 {
    void *s[4];
    void (*f4)(struct Sub_826C1398 *, Frame_826C1398 *, RefObj_826C1398 **, Value_826C1398 *);
} SubVt_826C1398;
typedef struct Sub_826C1398 {
    SubVt_826C1398 *vt;
} Sub_826C1398;

struct Self_826C1398;
typedef struct SelfVt_826C1398 {
    void *s[7];
    Ctx_826C1398 *(*getCtx)(struct Self_826C1398 *);
} SelfVt_826C1398;
typedef struct Self_826C1398 {
    SelfVt_826C1398 *vt;
    int f4;
    int f8;
    int fc;
    Sub_826C1398 sub;
    char pad14[0x14];
    void *f28;
} Self_826C1398;

extern char lbl_8200579C[];
extern void fn_8267C498(Ctx_826C1398 *ctx);
extern void fn_826826A8(ValStack_826C1398 *s);
extern void fn_826828D8(Args_826C1398 *a);
extern void fn_82683270(ValStack_826C1398 *s, int n);
extern void fn_82695DA0(Value_826C1398 *dst, Value_826C1398 *src);
extern void fn_82695FA0(Value_826C1398 *dst, Value_826C1398 *src);
extern void fn_82696330(Value_826C1398 *v);
extern Node_826C1398 *fn_826BF178(void *f28, RefObj_826C1398 **key);
extern Obj_826C1398 *fn_826C0700(void *f28, RefObj_826C1398 **key);

static __forceinline Obj_826C1398 *FindObj_826C1398(void *f28, RefObj_826C1398 **key)
{
    Node_826C1398 *n = fn_826BF178(f28, key);
    return n ? &n->obj : 0;
}

static __forceinline Value_826C1398 *Push_826C1398(ValStack_826C1398 *s)
{
    s->top += 1;
    if (s->top >= s->end) {
        fn_826826A8(s);
    }
    return s->top;
}

static __forceinline void SetRef_826C1398(Value_826C1398 *v, RefObj_826C1398 *r)
{
    v->ptr = r;
    v->tag = 5;
    r->refs++;
}

int fn_826C1398(Self_826C1398 *self, Frame_826C1398 *fr, RefObj_826C1398 **key,
                Value_826C1398 *arg, Value_826C1398 *out)
{
    Args_826C1398 args;
    Value_826C1398 init;
    Value_826C1398 result;
    Value_826C1398 tmp;
    Obj_826C1398 *obj;
    Ctx_826C1398 *ctx;
    ValStack_826C1398 *s;
    Value_826C1398 *p;
    void *env;
    int r;

    init.tag = 0;
    self->sub.vt->f4(&self->sub, fr, key, &init);
    result.tag = 0;
    if (fr->kind > 6) {
        obj = FindObj_826C1398(self->f28, key);
    } else {
        obj = fn_826C0700(self->f28, key);
    }
    if (obj == 0 || self->f28 == 0) {
        r = 0;
    } else {
        s = &fr->stack;
        p = Push_826C1398(s);
        if (p != 0) {
            fn_82695DA0(p, &obj->val);
        }
        p = Push_826C1398(s);
        if (p != 0) {
            fn_82695DA0(p, arg);
        }
        p = Push_826C1398(s);
        if (p != 0) {
            fn_82695DA0(p, &init);
        }
        SetRef_826C1398(&tmp, *key);
        p = Push_826C1398(s);
        if (p != 0) {
            fn_82695DA0(p, &tmp);
        }
        fn_82696330(&tmp);
        ctx = self->vt->getCtx(self);
        if (ctx != 0) {
            ctx->refs++;
            env = ctx->env;
        } else {
            env = &self->sub;
        }
        args.env = env;
        args.result = &result;
        args.vt = lbl_8200579C;
        args.frame = fr;
        args.f14 = 0;
        args.f0c = 0;
        args.f10 = 0;
        args.f1c = 4;
        args.index = (int)(s->top - s->base) + s->count * 32 - 32;
        obj->iface->vt->call(obj->iface, &args, obj->arg, 0);
        fn_826828D8(&args);
        fn_82683270(s, 4);
        fn_82695FA0(out, &result);
        if (ctx != 0) {
            fn_8267C498(ctx);
        }
        r = 1;
    }
    fn_82696330(&result);
    fn_82696330(&init);
    return r;
}
