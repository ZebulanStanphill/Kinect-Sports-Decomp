typedef struct Ref_82751AD0 {
    int unk0;
    int unk4;
    int count;
} Ref_82751AD0;

typedef struct Variant_82751AD0 {
    unsigned char type;
    unsigned char pad1[7];
    int value;
    int padC;
} Variant_82751AD0;

typedef struct Object_82751AD0 Object_82751AD0;
typedef struct Members_82751AD0 Members_82751AD0;
struct Members_82751AD0 {
    struct {
        char pad0[0x28];
        void (*SetMember)(Members_82751AD0 *self, int *env, Ref_82751AD0 **name,
                          Variant_82751AD0 *value, unsigned char *flags);
    } *vt;
};

struct Object_82751AD0 {
    struct {
        void *slots[2];
        int (*GetType)(Object_82751AD0 *self);
    } *vt;
    int pad4;
    unsigned int refs;          /* 0x08 */
    char padC[4];
    Members_82751AD0 members;   /* 0x10 */
    char pad14[0x1d];
    unsigned char r;            /* 0x31 */
    unsigned char g;            /* 0x32 */
    unsigned char b;            /* 0x33 */
    char pad34[4];
    unsigned char a;            /* 0x38 */
};

typedef struct Heap_82751AD0 {
    char pad0[0x288];
    void *heap;
} Heap_82751AD0;

typedef struct Env_82751AD0 {
    char pad0[0x78];
    int strings;
} Env_82751AD0;

typedef struct Ctx_82751AD0 {
    int pad0;
    void *result;          /* 0x04 */
    Members_82751AD0 *thisPtr; /* 0x08 */
    char padC[0xc];
    Env_82751AD0 *env;     /* 0x18 */
    int argCount;          /* 0x1c */
} Ctx_82751AD0;

extern char lbl_820063E8[];
extern char lbl_820063E0[];
extern char lbl_820138B0[];

extern void *fn_8267B890(void *heap, int size, int flags);
extern Object_82751AD0 *fn_827514C8(void *mem, Env_82751AD0 *env);
extern void fn_82696BC8(void *result, Object_82751AD0 *object);
extern int fn_826957D0(Ctx_82751AD0 *ctx, int which);
extern double fn_826972E0(int v, Env_82751AD0 *env);
extern void fn_82681728(Ref_82751AD0 **out, int base, const char *name);
extern void fn_826944C8(Ref_82751AD0 *r);
extern void fn_82696330(Variant_82751AD0 *v);
extern void fn_826824B0(Object_82751AD0 *object);

void fn_82751AD0(Ctx_82751AD0 *ctx)
{
    Object_82751AD0 *object;
    Object_82751AD0 *found;
    void *mem;
    Env_82751AD0 *env;
    unsigned int value;
    int *strings;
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

    if (ctx->thisPtr != 0 &&
        ((Object_82751AD0 *)ctx->thisPtr)->vt->GetType((Object_82751AD0 *)ctx->thisPtr) == 0x28) {
        found = ctx->thisPtr != 0 ? (Object_82751AD0 *)((char *)ctx->thisPtr - 0x10) : 0;
        if (found != 0) {
            found->refs = (found->refs + 1) & 0x8fffffff;
        }
        object = found;
    } else {
        mem = fn_8267B890(((Heap_82751AD0 *)ctx->env->strings)->heap, 0x3c, 0);
        if (mem != 0) {
            found = fn_827514C8(mem, ctx->env);
        } else {
            found = 0;
        }
        object = found;
    }
    fn_82696BC8(ctx->result, object);
    object->a = 0xff;
    object->r = 0x40;
    object->g = 0x40;
    object->b = 0x10;
    if (ctx->argCount > 0) {
        env = ctx->env;
        value = (unsigned int)((float)fn_826972E0(fn_826957D0(ctx, 0), env) * 16.0f + 0.5f);
        object->r = value < 0xff ? value : 0xff;
        if (ctx->argCount > 1) {
            env = ctx->env;
            value = (unsigned int)((float)fn_826972E0(fn_826957D0(ctx, 1), env) * 16.0f + 0.5f);
            object->g = value < 0xff ? value : 0xff;
        }
    }
    strings = &ctx->env->strings;
    members = &object->members;

    v0.type = 10;
    f0 = 0;
    fn_82681728(&r0, *strings + 0x254, lbl_820063E8);
    members->vt->SetMember(members, strings, &r0, &v0, &f0);
    o = r0;
    if (--o->count == 0) {
        fn_826944C8(o);
    }
    fn_82696330(&v0);

    v1.type = 10;
    f1 = 0;
    fn_82681728(&r1, *strings + 0x254, lbl_820063E0);
    members->vt->SetMember(members, strings, &r1, &v1, &f1);
    o = r1;
    if (--o->count == 0) {
        fn_826944C8(o);
    }
    fn_82696330(&v1);

    v2.type = 10;
    f2 = 0;
    fn_82681728(&r2, *strings + 0x254, lbl_820138B0);
    members->vt->SetMember(members, strings, &r2, &v2, &f2);
    o = r2;
    if (--o->count == 0) {
        fn_826944C8(o);
    }
    fn_82696330(&v2);

    fn_826824B0(object);
}
