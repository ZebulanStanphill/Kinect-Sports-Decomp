extern int lbl_821B80B4[];
extern const char *lbl_821BA6C0[];
extern float lbl_821CA45C[];
extern char lbl_83296BC0[];
extern char lbl_83296BD0[];

typedef struct Target_8240C6D8 {
    int pad0;
    void *active;
    char pad8[0x1c4];
    int f1CC;
    float f1D0;
    int f1D4;
    float f1D8;
    float f1DC;
    float f1E0;
} Target_8240C6D8;

typedef struct Ball_8240C6D8 {
    char pad0[8];
    char f8[0x24];
    int f2C;
    char pad30[0x24];
    int f54;
    float f58;
    float f5C;
    char pad60[8];
    float f68;
    float f6C;
    char pad70[0xc];
    Target_8240C6D8 *f7C;
} Ball_8240C6D8;

typedef struct Res_8240C6D8 {
    char pad0[4];
    int f4;
    char pad8[4];
    int *fC;
} Res_8240C6D8;

typedef struct Iface_8240C6D8 Iface_8240C6D8;
typedef struct IfaceVtbl_8240C6D8 {
    void *f0;
    void *(*start)(Iface_8240C6D8 *self);
    void *(*stop)(Iface_8240C6D8 *self);
} IfaceVtbl_8240C6D8;
struct Iface_8240C6D8 {
    IfaceVtbl_8240C6D8 *vtbl;
};

typedef struct Obj_8240C6D8 Obj_8240C6D8;
typedef struct ObjVtbl_8240C6D8 {
    void *f0;
    void *f4;
    Iface_8240C6D8 *(*iface)(Obj_8240C6D8 *self);
} ObjVtbl_8240C6D8;

typedef struct Ctx_8240C6D8 {
    char pad0[0xf4];
    char *fF4;
} Ctx_8240C6D8;

struct Obj_8240C6D8 {
    ObjVtbl_8240C6D8 *vtbl;
    char pad4[0x20];
    void **sound;
    char pad28[4];
    Ball_8240C6D8 *ball;
    Res_8240C6D8 *res;
    Ctx_8240C6D8 *ctx;
    char pad38[8];
    int mode;
    char pad44[0x9c];
    int count;
    int target;
};

extern void fn_82508078(void *sound, const char *name, int a);
extern int fn_82535298(int *h, int a, void *b, void *c);
extern void fn_82536288(int *h);
extern void fn_824556F0(Ball_8240C6D8 *b, void *p);
extern void fn_8254EDB0(Target_8240C6D8 *t, int a, float x, float y);
extern void fn_822BEA00(void *p);

static __forceinline void setTarget_8240C6D8(Target_8240C6D8 *t, int w, float x, float z, float y)
{
    if (t->active != 0) {
        t->f1D4 = 1;
        t->f1D0 = x;
        t->f1D8 = z;
        t->f1DC = y;
        t->f1CC = w;
        t->f1E0 = lbl_821CA45C[1];
    }
}

void fn_8240C6D8(Obj_8240C6D8 *o)
{
    *(int *)(o->ctx->fF4 + 0x510) = 0;
    if (0 == o->mode || 1 == o->mode) {
        Ball_8240C6D8 *b;
        int n = o->count - 1;

        if (n < 0) {
            n = 0;
        }
        if (n >= 2) {
            n = 2;
        }
        fn_82508078(*o->sound, lbl_821BA6C0[lbl_821B80B4[n]], 0);
        if (o->count != o->target && o->mode == 0) {
            Res_8240C6D8 *r = o->res;
            int *pc = r->fC;
            int h = r->f4;
            h = fn_82535298(&h, *pc, lbl_83296BC0, lbl_83296BD0);
            fn_82536288(&h);
        }
        b = o->ball;
        fn_824556F0(b, b->f8);
        fn_8254EDB0(b->f7C, b->f2C, b->f68, b->f6C);
        setTarget_8240C6D8(b->f7C, b->f54, b->f58, b->f5C, b->f6C);
    }
    {
        Iface_8240C6D8 *i = o->vtbl->iface(o);
        fn_822BEA00(i->vtbl->start(i));
    }
    {
        Iface_8240C6D8 *i = o->vtbl->iface(o);
        fn_822BEA00(i->vtbl->stop(i));
    }
}
