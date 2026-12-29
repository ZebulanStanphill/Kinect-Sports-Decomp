typedef struct {
    char *text;
    int pad, refs;
} String;

typedef struct {
    int pad[2];
    String *name, *path;
} Root;

typedef struct {
    char pad[120];
    Root *global;
} Env;

typedef struct {
    char pad[120];
    Root *root;
} Context;

typedef struct {
    int pad;
    unsigned char *result;
    int unused[4];
    Context *ctx;
    int count;
} Call;
typedef struct Movie Movie;

typedef struct {
    int pad[5];
    void (*update)(Movie *, int);
    int rest[16];
    Env *(*environment)(Movie *);
} Table;

struct Movie {
    Table *vt;
    char pad[8];
    char log[116];
    int root;
};

typedef struct {
    int pad[2];
    int (*type)(void *);
} NodeVt;

typedef struct {
    int pad[2];
    unsigned refs;
    int padc;
    NodeVt *vt;
    char pad14[28];
    void *image;
} Bitmap;

typedef struct {
    void *obj;
    char pad[60];
    int depth;
    int rest[3];
} Info;

typedef struct {
    int pad[5];
    void *heap;
} Manager;

typedef struct {
    int pad[3];
    void *def;
} Binding;

typedef struct {
    int pad[7];
    Binding *binding;
} Resource;

extern void fn_826959C8(void *);
extern Movie *fn_826C59F8(Call *);
extern unsigned fn_8269A418(Movie *);
extern int fn_826957D0(Call *, int);
extern Bitmap *fn_82696958(int, Context *);
extern Root *fn_8269F500(Movie *);
extern void fn_82681E98(void *, const char *, ...);
extern double fn_826972E0(int, Context *);
extern char lbl_831552E0[], lbl_83155190[], lbl_82196582[];
extern void fn_82681BF8(Info *, int *, int, int, void *, int, void *, float, short, char, int);
extern int fn_82695608(int, Context *);
extern Manager *fn_826A7398(Context *);
extern Resource *fn_826F6FF8(Manager *, void *, int, void *, int);
extern void *fn_8267B890(void *, int, int);
extern void *fn_826D4148(void *, void *, Resource *, Manager *, Movie *, int *, int);
extern void fn_8268CC00(void *);
extern void *fn_8268D758(void *);
extern void fn_8269AD40(void *, Manager *);
extern void fn_8269B718(void *, Manager *);
extern void fn_826D2B68(void *, Info *, String **, int, int, int, int, int, int);
extern void fn_826C7308(Movie *, Info *, void *, String **);
extern void fn_826944C8(String *);
extern void fn_8267C498(void *);
extern void fn_82687270(Resource *);
extern void fn_826824B0(Bitmap *);

static __forceinline Root *root(Movie *m)
{
    int r = m->root;
    if (r)
        return (Root *)r;
    return fn_8269F500(m);
}

void fn_826D5B70(Call *p)
{
    unsigned char *out = p->result;
    Movie *m;
    Bitmap *b;
    void *image;
    String *name, *str;
    int kind;

    struct {
        char matrix[32];
        Info info, child;
        char buf[32];
    } stack;

    Context *ctx;
    fn_826959C8(out);
    *out = 0;
    m = fn_826C59F8(p);
    if (!m || p->count < 2 || fn_8269A418(m) < 8)
        return;
    ctx = p->ctx;
    b = fn_82696958(fn_826957D0(p, 0), ctx);
    if (b) {
        unsigned *pRefs = &b->refs;
        *pRefs = (*pRefs + 1) & 0x8fffffff;
    }
    if (!b || b->vt->type(&b->vt) != 26)
        goto invalidArg;
    if (!(image = b->image)) {

        Root *r = root(m);
        String **slot = r ? &r->name : &m->vt->environment(m)->global->name;
        fn_82681E98(m->log, "Error: %s.attachBitmap() failed - no image set in BitmapData.\n", (*slot)->text);
        goto release;
    } else {
        kind = 1;
        ctx = p->ctx;
        fn_82681BF8(&stack.info, &kind, (int)fn_826972E0(fn_826957D0(p, 1), ctx) + 0x4000, 1, lbl_831552E0, 1,
                    lbl_83155190, 0.0f, 0, 0, 0);
        if (stack.info.depth < 0 || stack.info.depth > 0x7efffffd) {
            fn_82681E98(m->log, "Error: %s.attachBitmap() failed - depth (%d) must be >= 0\n",
                        root(m)->path->text, stack.info.depth);
            if (stack.info.obj)
                fn_8267C498(stack.info.obj);
            fn_826824B0(b);
            return;
        }
        {
            int smooth;
            Manager *mgr;
            Resource *res;
            if (p->count >= 4) {
                ctx = p->ctx;
                smooth = fn_82695608(fn_826957D0(p, 3), ctx);
            } else
                smooth = 0;
            mgr = fn_826A7398(p->ctx);
            res = fn_826F6FF8(mgr, image, smooth, lbl_82196582, 0);
            if (res) {
                void *mem = fn_8267B890(mgr->heap, 0x1d8, 0);
                void *obj;
                if (mem) {
                    Binding *binding = res->binding;
                    kind = 0x10001;
                    obj = fn_826D4148(mem, binding->def, res, mgr, m, &kind, 1);
                } else
                    obj = 0;
                if (obj) {

                    fn_8268CC00(stack.matrix);
                    kind = 1;
                    fn_82681BF8(&stack.child, &kind, 1, 0, fn_8268D758(stack.buf), 1, stack.matrix, 0.0f, 0,
                                0, 0);
                    name = p->ctx->root->name;
                    name->refs++;
                    fn_8269AD40(obj, mgr);
                    fn_8269B718(obj, mgr);
                    fn_826D2B68(obj, &stack.child, &name, 0, 0, 1, 0, 0, 0);
                    fn_826C7308(m, &stack.info, obj, &name);
                    m->vt->update(m, 0);
                    str = name;
                    if (--str->refs == 0)
                        fn_826944C8(str);
                    if (stack.child.obj)
                        fn_8267C498(stack.child.obj);
                    fn_8267C498(obj);
                }
                fn_82687270(res);
            }
        }
        if (stack.info.obj)
            fn_8267C498(stack.info.obj);
        goto release;
    }
invalidArg:
    fn_82681E98(m->log, "Error: %s.attachBitmap() failed - the argument is not a BitmapData.\n",
                root(m)->path->text);
    if (!b)
        return;
release:
    fn_826824B0(b);
}
