typedef struct Value_82698050 {
    unsigned char type;
    unsigned char pad1[7];
    int i;
    int padC;
} Value_82698050;

typedef struct RefObj_82698050 {
    int pad0;
    int pad4;
    int refCount;
} RefObj_82698050;

typedef struct Ref_82698050 {
    RefObj_82698050 *p;
} Ref_82698050;

typedef struct Ctx_82698050 {
    char pad[0x7c];
    unsigned char kind;
} Ctx_82698050;

extern Value_82698050 *fn_826979D0(Value_82698050 *out, void *dst, Ctx_82698050 *ctx, int flag);
extern void fn_82695FA0(Value_82698050 *self, Value_82698050 *src);
extern void fn_826959C8(Value_82698050 *self);
extern void fn_82697820(Value_82698050 *self, Ctx_82698050 *ctx, unsigned char kind);
extern Ref_82698050 *fn_82697248(Ref_82698050 *out, Value_82698050 *value, Ctx_82698050 *ctx, unsigned char kind);
extern void fn_82697918(Value_82698050 *self, Ctx_82698050 *ctx, Ref_82698050 *ref);
extern void fn_826944C8(RefObj_82698050 *obj);
extern Ref_82698050 *fn_82696D38(Ref_82698050 *out, Value_82698050 *self, Ctx_82698050 *ctx, int index, int flag);
extern void fn_82681838(void *dst, Ref_82698050 *ref);
extern double fn_826972E0(Value_82698050 *self, Ctx_82698050 *ctx);
extern void fn_82681898(void *dst, double value);

static __forceinline void Release_82698050(RefObj_82698050 *obj)
{
    if (--obj->refCount == 0) {
        fn_826944C8(obj);
    }
}

static __forceinline void Release2_82698050(RefObj_82698050 *obj)
{
    RefObj_82698050 *p = obj;
    if (--p->refCount == 0) {
        fn_826944C8(p);
    }
}

static __forceinline void ReleaseRef_82698050(Ref_82698050 *r)
{
    if (--r->p->refCount == 0) {
        fn_826944C8(r->p);
    }
}

static __forceinline void ReleaseRef2_82698050(Ref_82698050 *r)
{
    RefObj_82698050 *p = r->p;
    if (--p->refCount == 0) {
        fn_826944C8(p);
    }
}

static __forceinline void Destroy_82698050(Value_82698050 *v)
{
    if (v->type >= 5) {
        fn_826959C8(v);
    }
}

void fn_82698050(void *dst, Ctx_82698050 *ctx, int n)
{
    Value_82698050 value;
    Value_82698050 tmp;
    Ref_82698050 ref;

    value.type = 0;
    fn_82695FA0(&value, fn_826979D0(&tmp, dst, ctx, 0));
    if (tmp.type >= 5) {
        fn_826959C8(&tmp);
    }
    if (value.type == 5) {
        unsigned char kind = ctx->kind;

        fn_82697820(&value, ctx, kind);
        {
            Value_82698050 arg;

            arg.type = 4;
            arg.i = n;
            fn_82697918(&value, ctx, fn_82697248(&ref, &arg, ctx, kind));
            Release_82698050(ref.p);
        }
        {
            Ref_82698050 result;

            fn_82696D38(&result, &value, ctx, -1, 0);
            fn_82681838(dst, &result);
            if (--result.p->refCount == 0) {
                fn_826944C8(result.p);
            }
        }
    } else {
        fn_82681898(dst, fn_826972E0(&value, ctx) + n);
    }
    if (value.type >= 5) {
        fn_826959C8(&value);
    }
}
