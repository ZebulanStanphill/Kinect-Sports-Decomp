typedef struct Vec2_827443F0 {
    double x;
    double y;
} Vec2_827443F0;

typedef struct Sub_827443F0 {
    char pad[0x288];
    void *f288;
} Sub_827443F0;

typedef struct Ctx_827443F0 {
    char pad[0x78];
    Sub_827443F0 *sub;
} Ctx_827443F0;

typedef struct Obj_827443F0 {
    int f0;
    void *f4;
    char *f8;
    int fC;
    int f10;
    int f14;
    Ctx_827443F0 *ctx;
    int count;
} Obj_827443F0;

extern char lbl_831F12E8[];

extern void *fn_8267B890(void *a, int size, int flags);
extern void fn_826824B0(void *p);
extern unsigned char fn_82695468(Obj_827443F0 *o, int n);
extern void fn_826954C0(Obj_827443F0 *o, const char *s, int a, int b);
extern void *fn_826957D0(Obj_827443F0 *o, int n);
extern void *fn_82696958(void *a, Ctx_827443F0 *c);
extern void fn_82696BC8(void *a, void *b);
extern void fn_82743808(void *a, Sub_827443F0 **b, void *c);
extern void fn_82743888(void *a, Ctx_827443F0 *c, Vec2_827443F0 *v);
extern void fn_82743C08(Ctx_827443F0 *c, void *a, Vec2_827443F0 *v);
extern void fn_82743CD8(void *a, Ctx_827443F0 *c, Vec2_827443F0 *v);
extern void *fn_82744378(void *mem, Ctx_827443F0 *c);

void fn_827443F0(Obj_827443F0 *obj)
{
    void *mem;
    void *res;
    void *found;
    unsigned char done;
    char *base;
    Vec2_827443F0 a;
    Vec2_827443F0 b;

    mem = fn_8267B890(obj->ctx->sub->f288, 0x30, 0);
    if (mem != 0) {
        res = fn_82744378(mem, obj->ctx);
    } else {
        res = 0;
    }
    done = 0;
    if (obj->count > 0) {
        found = fn_82696958(fn_826957D0(obj, 0), obj->ctx);
        if (found != 0) {
            if (fn_82695468(obj, 0x10) == 0) {
                fn_826954C0(obj, "Point", 0, 0);
                goto cleanup;
            }
            base = obj->f8 - 0x10;
            if (obj->f8 == 0) {
                base = 0;
            }
            fn_82743CD8(base, obj->ctx, &a);
            fn_82743C08(obj->ctx, found, &b);
            a.x = a.x + b.x;
            a.y = a.y + b.y;
            fn_82743888(res, obj->ctx, &a);
            done = 1;
        }
    }
    if (!done) {
        fn_82743808(res, &obj->ctx->sub, lbl_831F12E8);
    }
    fn_82696BC8(obj->f4, res);
cleanup:
    if (res != 0) {
        fn_826824B0(res);
    }
}
