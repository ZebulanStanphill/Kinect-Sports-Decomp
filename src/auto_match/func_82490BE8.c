typedef struct VT_82490BE8 {
    int f[5];
    void (*f14)(void *, int);
} VT_82490BE8;

typedef struct {
    VT_82490BE8 *vt;
} Itf_82490BE8;

typedef struct {
    int pad;
    void *res;
} Ref_82490BE8;

typedef struct {
    int a0;
    int pad4[6];
    Itf_82490BE8 *listener;
    Itf_82490BE8 **begin, **end;
    int pad28[11];
    float f54;
    int pad58;
    Ref_82490BE8 *ref;
} Obj_82490BE8;

typedef struct {
    int pad[1];
    char *p4;
} Ctx_82490BE8;

extern void fn_822315A0(void *);
extern void fn_8265CA20(void *);
extern float lbl_821CA45C[];
typedef struct Globals_82490BE8 {
    char pad[0xec];
    Ctx_82490BE8 *ctx;
    char tail[0x3c];
} Globals_82490BE8;

extern Globals_82490BE8 lbl_832960A0;

void fn_82490BE8(Obj_82490BE8 *o)
{
    Itf_82490BE8 **p;
    Itf_82490BE8 **e;
    Ref_82490BE8 *r;
    float f;
    char *base;
    p = o->begin;
    e = o->end;
    for (; p != e; p++) {
        (*p)->vt->f14(*p, o->a0 - 1);
    }
    if (o->listener != 0) {
        o->listener->vt->f14(o->listener, (int)o);
    }
    f = lbl_821CA45C[1];
    o->f54 = f;
    base = lbl_832960A0.ctx != 0 ? lbl_832960A0.ctx->p4 : 0;
    *(float *)(base + 0x820) = f;
    r = o->ref;
    if (r != 0) {
        if (r->res != 0)
            fn_822315A0(r->res);
        fn_8265CA20(r);
    }
    o->ref = 0;
}
