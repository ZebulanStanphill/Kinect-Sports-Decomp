typedef struct Ctx_82734110 Ctx_82734110;

typedef struct Args_82734110 {
    Ctx_82734110 *ctx;
    unsigned char kind;
} Args_82734110;

typedef struct Res_82734110 {
    void *p;
    int q;
    unsigned char b;
} Res_82734110;

typedef struct Obj_82734110 {
    int pad[2];
    unsigned rc;
} Obj_82734110;

typedef struct Tmp_82734110 {
    char data[16];
} Tmp_82734110;

typedef struct Vt_82734110 {
    char pad[0x28];
    void (*f28)(void *, Args_82734110 *, void *, Tmp_82734110 *, unsigned char *);
} Vt_82734110;

typedef struct Sub_82734110 {
    int pad[4];
    Vt_82734110 *vt;
} Sub_82734110;

struct Ctx_82734110 {
    char pad[0x30];
    char f30[0x278 - 0x30];
    char f278[0x284 - 0x278];
    int f284;
    void *heap;
    char pad2[0x2a0 - 0x28c];
    Sub_82734110 *f2a0;
};

extern void *fn_8267B890(void *, int, int);
extern void fn_826824B0(void *);
extern Tmp_82734110 *fn_82695750(Tmp_82734110 *, Res_82734110 *);
extern void fn_82696330(Tmp_82734110 *);
extern void fn_826A5E30(void *, int *, Obj_82734110 **);
extern int fn_826B14D8(Ctx_82734110 *, int);
extern void *fn_827244C0(void *, Args_82734110 *);
extern Obj_82734110 *fn_82729EA0(void *, Args_82734110 *, int, Res_82734110 *);

extern void fn_82734030(Ctx_82734110 *, Args_82734110 *, void *);

Res_82734110 *fn_82734110(Res_82734110 *res, Ctx_82734110 *ctx)
{
    Args_82734110 a;
    void *m;
    void *m2;
    Obj_82734110 *o;
    Obj_82734110 *tp;
    int tk;
    unsigned char flag;
    Tmp_82734110 buf;
    a.ctx = ctx;
    a.kind = 8;
    m = fn_8267B890(ctx->heap, 0x34, 0);
    res->p = m != 0 ? fn_827244C0(m, &a) : 0;
    res->b = 0;
    res->q = 0;
    m2 = fn_8267B890(ctx->heap, 0x58, 0);
    o = m2 != 0 ? fn_82729EA0(m2, &a, fn_826B14D8(ctx, 1), res) : 0;
    if (o != 0)
        o->rc = o->rc + 1 & 0x8fffffff;
    tp = o;
    tk = 0xa;
    fn_826A5E30(ctx->f278, &tk, &tp);
    if (tp != 0)
        fn_826824B0(tp);
    flag = 0;
    {
        Sub_82734110 *s = ctx->f2a0;
        Vt_82734110 *vt = s->vt;
        vt->f28((char *)s + 0x10, &a, ctx->f30, fn_82695750(&buf, res), &flag);
    }
    fn_82696330(&buf);
    fn_82734030(ctx, &a, res->p);
    if (o != 0)
        fn_826824B0(o);
    return res;
}
