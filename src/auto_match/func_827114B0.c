typedef struct Ref_827114B0 {
    const char *data;
    int b;
    int count;
} Ref_827114B0;

typedef struct Root_827114B0 {
    int f0;
    int f4;
    Ref_827114B0 *emptyString;
} Root_827114B0;

typedef struct Ctx_827114B0 {
    char pad[0x78];
    Root_827114B0 *root;
} Ctx_827114B0;

typedef struct Obj_827114B0 {
    int pad0;
    void *result;
    char *buffer;
    char pad0c[0x18 - 0xc];
    Ctx_827114B0 *ctx;
    int count;
} Obj_827114B0;

extern char lbl_82005EA4[];
extern unsigned char fn_82695468(Obj_827114B0 *p, int kind);
extern void fn_826954C0(Obj_827114B0 *p, const char *name, int a, int b);
extern int fn_826957D0(Obj_827114B0 *p, int index);
extern double fn_826972E0(int arg, Ctx_827114B0 *ctx);
extern void fn_82696D38(Ref_827114B0 **out, int arg, Ctx_827114B0 *ctx, int a, int b);
extern void fn_82711100(void **out, Ctx_827114B0 *ctx, char *s, const char *delim, int limit);
extern void fn_82696BC8(void *result, void *value);
extern void fn_826824B0(void *p);
extern void fn_826944C8(Ref_827114B0 *r);

void fn_827114B0(Obj_827114B0 *param_1)
{
    char *obj;
    Ref_827114B0 *sep;
    const char *delim;
    int limit;
    int v;

    if (fn_82695468(param_1, 8) == 0) {
        fn_826954C0(param_1, lbl_82005EA4, 0, 0);
        return;
    }
    obj = param_1->buffer ? param_1->buffer - 0x10 : 0;
    delim = 0;
    sep = param_1->ctx->root->emptyString;
    sep->count++;
    if (param_1->count >= 1) {
        Ref_827114B0 *tmp;
        Ref_827114B0 *n;
        Ref_827114B0 *r;
        Ctx_827114B0 *c = param_1->ctx;
        int arg = fn_826957D0(param_1, 0);
        fn_82696D38(&tmp, arg, c, -1, 0);
        n = tmp;
        n->count++;
        if (--sep->count == 0) {
            fn_826944C8(sep);
        }
        sep = n;
        r = tmp;
        if (--r->count == 0) {
            fn_826944C8(r);
        }
        delim = sep->data;
    }
    limit = 0x3fffffff;
    if (param_1->count >= 2) {
        v = (int)fn_826972E0(fn_826957D0(param_1, 1), param_1->ctx);
        limit = v < 0 ? 0 : v;
    }
    {
        void *array;
        void *res;
        void *a;
        fn_82711100(&array, param_1->ctx, obj + 0x30, delim, limit);
        res = param_1->result;
        a = array;
        fn_82696BC8(res, a);
        if (a != 0) {
            fn_826824B0(a);
        }
    }
    if (--sep->count == 0) {
        fn_826944C8(sep);
    }
}
