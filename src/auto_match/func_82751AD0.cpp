struct Ref_82751AD0 {
    int unk0;
    int unk4;
    int count; /* 0x8 */
};

struct Variant_82751AD0 {
    unsigned char type;
    unsigned char pad1[7];
    int value;
    int padC;
};

struct Env_82751AD0 {
    char pad0[0x78];
    char *strings; /* 0x78 */
};

class Members_82751AD0
{
  public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void SetMember(char **env, Ref_82751AD0 **name, Variant_82751AD0 *value,
                           unsigned char *flags); /* 0x28 */
};

class Iface_82751AD0
{
  public:
    virtual void v0();
    virtual void v1();
    virtual int GetType(); /* 0x8 */
};

struct Object_82751AD0 {
    void *vt;
    int pad4;
    unsigned int refs; /* 0x08 */
    char padC[4];
    Members_82751AD0 members; /* 0x10 */
    char pad14[0x1d];
    unsigned char r; /* 0x31 */
    unsigned char g; /* 0x32 */
    unsigned char b; /* 0x33 */
    char pad34[4];
    unsigned char a; /* 0x38 */
};

struct Heap_82751AD0 {
    char pad0[0x288];
    void *heap; /* 0x288 */
};

struct Ctx_82751AD0 {
    int pad0;
    void *result;           /* 0x04 */
    Iface_82751AD0 *target; /* 0x08 */
    char padC[0xc];
    Env_82751AD0 *env; /* 0x18 */
    int argCount;      /* 0x1c */
};

extern "C" {
extern char lbl_820063E8[];
extern char lbl_820063E0[];
extern char lbl_820138B0[];

void *fn_8267B890(void *heap, int size, int flags);
Object_82751AD0 *fn_827514C8(void *mem, Env_82751AD0 *env);
void fn_82696BC8(void *result, Object_82751AD0 *object);
void *fn_826957D0(Ctx_82751AD0 *ctx, int which);
double fn_826972E0(void *v, Env_82751AD0 *env);
void fn_82681728(Ref_82751AD0 **out, char *base, const char *name);
void fn_826944C8(Ref_82751AD0 *r);
void fn_82696330(Variant_82751AD0 *v);
void fn_826824B0(Object_82751AD0 *object);
}

// Reference-holding pointer: Assign adds a reference, Adopt takes over a new object's.
struct Ptr_82751AD0 {
    Object_82751AD0 *p;

    __forceinline Ptr_82751AD0() : p(0)
    {
    }

    __forceinline void Assign(Object_82751AD0 *o)
    {
        if (o != 0)
            o->refs = (o->refs + 1) & 0x8fffffff;
        p = o;
    }

    __forceinline void Adopt(Object_82751AD0 *o)
    {
        p = o;
    }
};

static __forceinline unsigned int ToByte_82751AD0(Ctx_82751AD0 *ctx, int which)
{
    Env_82751AD0 *env = ctx->env;
    unsigned int value = (unsigned int)((float)fn_826972E0(fn_826957D0(ctx, which), env) * 16.0f + 0.5f);
    return value < 0xff ? value : 0xff;
}

extern "C" void fn_82751AD0(Ctx_82751AD0 *ctx)
{
    Object_82751AD0 *object;
    char **strings;
    Members_82751AD0 *members;
    Ref_82751AD0 *o;
    unsigned char f0;
    unsigned char f1;
    unsigned char f2;
    Ref_82751AD0 *r0;
    Ref_82751AD0 *r1;
    Ref_82751AD0 *r2;
    Variant_82751AD0 v0;
    Variant_82751AD0 v1;
    Variant_82751AD0 v2;

    Ptr_82751AD0 ptr;
    if (ctx->target != 0 && ctx->target->GetType() == 0x28) {
        ptr.Assign(ctx->target != 0 ? (Object_82751AD0 *)((char *)ctx->target - 0x10) : 0);
    } else {
        void *mem = fn_8267B890(((Heap_82751AD0 *)ctx->env->strings)->heap, 0x3c, 0);
        ptr.Adopt(mem != 0 ? fn_827514C8(mem, ctx->env) : 0);
    }
    object = ptr.p;
    fn_82696BC8(ctx->result, object);
    object->a = 0xff;
    object->r = 0x40;
    object->g = 0x40;
    object->b = 0x10;
    if (ctx->argCount > 0) {
        object->r = ToByte_82751AD0(ctx, 0);
        if (ctx->argCount > 1)
            object->g = ToByte_82751AD0(ctx, 1);
    }
    strings = &ctx->env->strings;
    members = &object->members;

    v0.type = 10;
    f0 = 0;
    fn_82681728(&r0, *strings + 0x254, lbl_820063E8);
    members->SetMember(strings, &r0, &v0, &f0);
    o = r0;
    if (--o->count == 0)
        fn_826944C8(o);
    fn_82696330(&v0);

    v1.type = 10;
    f1 = 0;
    fn_82681728(&r1, *strings + 0x254, lbl_820063E0);
    members->SetMember(strings, &r1, &v1, &f1);
    o = r1;
    if (--o->count == 0)
        fn_826944C8(o);
    fn_82696330(&v1);

    v2.type = 10;
    f2 = 0;
    fn_82681728(&r2, *strings + 0x254, lbl_820138B0);
    members->SetMember(strings, &r2, &v2, &f2);
    o = r2;
    if (--o->count == 0)
        fn_826944C8(o);
    fn_82696330(&v2);

    fn_826824B0(object);
}
