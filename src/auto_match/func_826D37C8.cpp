#include "game/String_8268C510.h"

struct Ctx_826D37C8 {
    int pad0;
    unsigned char *buf4;
    int pad8[4];
    int f18;
    int f1c;
};

struct Ref_826D37C8 {
    const char *text;
    int pad4;
    int count;
};

struct Info_826D37C8 {
    void *ptr;
    int pad[15];
    int depth;
    int pad2[3];
};

struct Symbol_826D37C8 {
    struct {
        void *slots[2];
        unsigned int (*GetFlags)(Symbol_826D37C8 *self);
    } *vt;

    int pad4[2];
    int flags;
};

struct Source_826D37C8 {
    char pad0[0x2c];
    int id;
};

struct Resource_826D37C8 {
    Symbol_826D37C8 *symbol;
    Source_826D37C8 *source;
};

struct Binding_826D37C8 {
    Symbol_826D37C8 *symbol;
    int id;
};

struct Named_826D37C8 {
    const char **name;
};

struct Root_826D37C8 {
    int pad0[3];
    const char **name;
};

struct Movie_826D37C8 {
    struct {
        char pad0[0x48];
        void *(*GetDefinition)(Movie_826D37C8 *self);
    } *vt;

    int pad4[2];
    char log[0x80 - 0xc];
    int root;
};

struct Obj_826D37C8 {
    struct {
        char pad0[0x14];
        void (*Init)(Obj_826D37C8 *self, int arg);
    } *vt;

    int refs;
    char pad8[0x5e];
    unsigned char flags66;
};

extern "C" {
extern char lbl_831552E0[];
extern char lbl_83155190[];

void fn_826959C8(unsigned char *p);
Movie_826D37C8 *fn_826C59F8(Ctx_826D37C8 *ctx);
int fn_826957D0(Ctx_826D37C8 *ctx, int which);
float fn_826972E0(int v, int n);
int fn_82696AD0(int v, int n);
void fn_82681BF8(Info_826D37C8 *info, int *flags, int n, int a, void *s1, int b, void *s2, float f, short s,
                 char c, int i);
void fn_82696D38(Ref_826D37C8 **ref, int v, int n, int a, int b);
unsigned char fn_826DB990(void *definition, Resource_826D37C8 *resource, const String_8268C510 &name);
Obj_826D37C8 *fn_826D2B68(Movie_826D37C8 *owner, Info_826D37C8 *info, Ref_826D37C8 **ref, int a, int b, int c,
                          int d, Binding_826D37C8 *binding, int f);
void fn_826944C8(Ref_826D37C8 *ref);
void fn_82696480(unsigned char *p, Obj_826D37C8 *o);
void fn_8267C498(void *p);
void fn_82687270(void *p);
unsigned int fn_8269A418(Movie_826D37C8 *owner);
Root_826D37C8 *fn_8269F500(Movie_826D37C8 *owner);
void fn_82681E98(void *log, const char *format, ...);
}

static __forceinline Root_826D37C8 *GetRoot(Movie_826D37C8 *owner)
{
    int value = owner->root;
    if (value == 0) {
        value = (int)fn_8269F500(owner);
    }
    return (Root_826D37C8 *)value;
}

extern "C" void fn_826D37C8(Ctx_826D37C8 *ctx)
{
    unsigned char *b;
    Movie_826D37C8 *owner;
    int n;
    int v;
    int extra;
    int flags;
    Ref_826D37C8 *name;
    Ref_826D37C8 *ref;
    Resource_826D37C8 resource;
    Binding_826D37C8 binding;
    Info_826D37C8 info;
    Obj_826D37C8 *o;
    Ref_826D37C8 *r;
    unsigned char missing;
    const char *text;

    b = ctx->buf4;
    fn_826959C8(b);
    *b = 0;
    owner = fn_826C59F8(ctx);
    if (owner == 0 || ctx->f1c < 3) {
        return;
    }
    n = ctx->f18;
    v = fn_826957D0(ctx, 0);
    fn_82696D38(&name, v, n, -1, 0);
    resource.symbol = 0;
    resource.source = 0;
    {
        String_8268C510 key(name->text);
        missing = !fn_826DB990(owner->vt->GetDefinition(owner), &resource, key);
    }
    if (missing) {
        text = name->text;
        fn_82681E98(owner->log, "Error: %s.attachMovie() failed - export name \"%s\" is not found.\n",
                    *GetRoot(owner)->name, text);
        goto release;
    }
    if ((resource.symbol->vt->GetFlags(resource.symbol) & 0x8000) == 0) {
        text = name->text;
        fn_82681E98(owner->log, "Error: %s.attachMovie() failed - \"%s\" is not a movieclip.\n",
                    *GetRoot(owner)->name, text);
        goto release;
    }
    flags = resource.symbol->flags;
    binding.id = resource.source->id;
    binding.symbol = resource.symbol;
    n = ctx->f18;
    v = fn_826957D0(ctx, 2);
    fn_82681BF8(&info, &flags, (int)fn_826972E0(v, n) + 0x4000, 1, lbl_831552E0, 1, lbl_83155190, 0.0f, 0, 0,
                0);
    if (info.depth >= 0 && info.depth <= 0x7EFFFFFD) {
        if (ctx->f1c == 4) {
            n = ctx->f18;
            v = fn_826957D0(ctx, 3);
            extra = fn_82696AD0(v, n);
        } else {
            extra = 0;
        }
        n = ctx->f18;
        v = fn_826957D0(ctx, 1);
        fn_82696D38(&ref, v, n, -1, 0);
        o = fn_826D2B68(owner, &info, &ref, 0, extra, -1, 1, &binding, 0);
        if (o != 0) {
            o->refs = o->refs + 1;
        }
        r = ref;
        if (--r->count == 0) {
            fn_826944C8(r);
        }
        if (o != 0) {
            o->vt->Init(o, 0);
            if (fn_8269A418(owner) >= 6) {
                fn_82696480(ctx->buf4, (o->flags66 & 0x80) ? o : 0);
            }
            fn_8267C498(o);
        }
    } else {
        text = name->text;
        fn_82681E98(owner->log, "Error: %s.attachMovie(\"%s\") failed - depth (%d) must be >= 0\n",
                    *GetRoot(owner)->name, text, info.depth);
    }
    if (info.ptr != 0) {
        fn_8267C498(info.ptr);
    }
release:
    if (resource.symbol != 0) {
        fn_82687270(resource.symbol);
    }
    r = name;
    if (--r->count == 0) {
        fn_826944C8(r);
    }
}
