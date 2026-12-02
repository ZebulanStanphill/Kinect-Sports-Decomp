typedef struct Mgr_826CFB28 {
    char pad[0x288];
    void *f288;
} Mgr_826CFB28;

typedef struct Mat_826CFB28 {
    char b[0x20];
} Mat_826CFB28;

typedef struct Res_826CFB28 {
    char b[0x10];
} Res_826CFB28;

typedef struct Var_826CFB28 {
    unsigned char type;
    char pad[7];
    double d;
} Var_826CFB28;
struct Obj_826CFB28;

typedef struct VtA_826CFB28 {
    void *pad[0x2c / 4];
    Res_826CFB28 *(*f2c)(Res_826CFB28 *, struct Obj_826CFB28 *, Mat_826CFB28 *);
} VtA_826CFB28;

typedef struct Obj_826CFB28 {
    VtA_826CFB28 *vt;
} Obj_826CFB28;

struct Sub_826CFB28 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void f28(Mgr_826CFB28 **, unsigned, Var_826CFB28 *, unsigned char *);
};

typedef struct Mod_826CFB28 {
    char pad[0x78];
    Mgr_826CFB28 *f78;
} Mod_826CFB28;

typedef struct Prm_826CFB28 {
    int p0;
    void *p4;
    int p8;
    char padc[0x18 - 0xc];
    Mod_826CFB28 *f18;
    int f1c;
} Prm_826CFB28;

typedef struct Loc_826CFB28 {
    unsigned char f1, f0, f3, f2;
    char pad4[12];
    float v[4];
    Var_826CFB28 v2, v0, v1, v3;
    Mat_826CFB28 m, t2, t1, t3;
    Res_826CFB28 r;
} Loc_826CFB28;

typedef struct New_826CFB28 {
    char pad[0x10];
    Sub_826CFB28 sub;
} New_826CFB28;

extern "C" {
extern Obj_826CFB28 *fn_826C59F8(void);
extern void *fn_826957D0(Prm_826CFB28 *, int);
extern Obj_826CFB28 *fn_82695370(void *, Mod_826CFB28 *);
extern void *fn_826BD928(void *);
extern void fn_8268CC00(Mat_826CFB28 *);
extern void fn_8269A240(void *, Mat_826CFB28 *);
extern void fn_8268CD40(Mat_826CFB28 *, Mat_826CFB28 *);
extern void fn_8268CEC0(Mat_826CFB28 *, Mat_826CFB28 *);
extern void fn_8268D280(Mat_826CFB28 *, float *, Res_826CFB28 *);
extern void *fn_8267B890(void *, int, int);
extern New_826CFB28 *fn_826C0B08(void *, Mod_826CFB28 *);
extern void fn_82696330(Var_826CFB28 *);
extern void fn_82696BC8(void *, New_826CFB28 *);
extern void fn_826824B0(void *);
}

extern "C" void fn_826CFB28(Prm_826CFB28 *p)
{
    Obj_826CFB28 *a;
    Obj_826CFB28 *b;
    void *c;
    Loc_826CFB28 L;
    void *mem;
    New_826CFB28 *o;
    Mgr_826CFB28 **tgt;
    Sub_826CFB28 *so;
    double k;

    a = fn_826C59F8();
    if (a != 0) {
        b = p->f1c > 0 ? fn_82695370(fn_826957D0(p, 0), p->f18) : a;
        c = b != 0 ? fn_826BD928((int *)b + 0x1a) : 0;
        L.v[0] = 0.0f;
        L.v[1] = 0.0f;
        L.v[2] = 0.0f;
        L.v[3] = 0.0f;
        fn_8268CC00(&L.m);
        if (c != 0) {
            if (c != a) {
                fn_8268CC00(&L.t1);
                fn_8269A240(c, &L.t1);
                fn_8268CD40(&L.m, &L.t1);
                fn_8268CC00(&L.t2);
                fn_8269A240(a, &L.t2);
                fn_8268CEC0(&L.m, &L.t2);
            }
            fn_8268CC00(&L.t3);
            fn_8268D280(&L.m, L.v, a->vt->f2c(&L.r, a, &L.t3));
        }
        mem = fn_8267B890(p->f18->f78->f288, 0x30, 0);
        o = mem != 0 ? fn_826C0B08(mem, p->f18) : 0;
        k = 0.05;
        so = &o->sub;
        L.f0 = 0;
        L.v0.type = 3;
        tgt = &p->f18->f78;
        L.v0.d = (double)L.v[0] * k;
        so->f28(tgt, (unsigned)p->f18->f78 + 500, &L.v0, &L.f0);
        fn_82696330(&L.v0);
        L.v2.d = (double)L.v[2] * k;
        L.v2.type = 3;
        L.f2 = 0;
        so->f28(tgt, (unsigned)*tgt + 0x1f8, &L.v2, &L.f2);
        fn_82696330(&L.v2);
        L.v1.d = (double)L.v[1] * k;
        L.v1.type = 3;
        L.f1 = 0;
        so->f28(tgt, (unsigned)*tgt + 0x1fc, &L.v1, &L.f1);
        fn_82696330(&L.v1);
        L.v3.d = (double)L.v[3] * k;
        L.v3.type = 3;
        L.f3 = 0;
        so->f28(tgt, (unsigned)*tgt + 0x200, &L.v3, &L.f3);
        fn_82696330(&L.v3);
        fn_82696BC8(p->p4, o);
        fn_826824B0(o);
    }
}
