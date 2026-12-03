struct Mat_826CA110 {
    char b[0x10];
};

struct Var_826CA110 {
    unsigned char type;
    char pad[7];
    double d;
};

struct Mgr_826CA110 {
    char pad[0x288];
    void *f288;
};

struct Mod_826CA110 {
    char pad[0x78];
    Mgr_826CA110 *f78;
};

struct Prm_826CA110 {
    int p0;
    unsigned char *p4;
    int p8;
    char padc[0x18 - 0xc];
    Mod_826CA110 *f18;
    int f1c;
};

struct Sub_826CA110 {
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
    virtual void f28(Mgr_826CA110 **, unsigned, Var_826CA110 *, unsigned char *);
    virtual void f2c(Mgr_826CA110 **, unsigned, Var_826CA110 *);
};

struct Loc_826CA110 {
    unsigned char f50, f51;
    char pad2[6];
    float p58, p5c;
    float o60, o64;
    char pad68[8];
    Var_826CA110 v70, v80, v90, va0;
    Mat_826CA110 m;
};

extern "C" {
extern void fn_826959C8(unsigned char *);
extern void *fn_826C59F8(Prm_826CA110 *);
extern void *fn_826957D0(Prm_826CA110 *, int);
extern Sub_826CA110 *fn_82696AD0(void *, Mod_826CA110 *);
extern double fn_826972E0(Var_826CA110 *, Mod_826CA110 *);
extern void fn_8268CC00(Mat_826CA110 *);
extern void fn_8269A240(void *, Mat_826CA110 *);
extern void helper_Mat23TransformPoint(Mat_826CA110 *, float *, float *);
extern void fn_82696330(Var_826CA110 *);
}

static __forceinline unsigned char isNum(unsigned char t)
{
    return t == 3 || t == 4;
}

extern "C" void fn_826CA110(Prm_826CA110 *p)
{
    unsigned char *ob;
    void *a;
    Mod_826CA110 *z;
    Mgr_826CA110 **tgt;
    Sub_826CA110 *s;
    Loc_826CA110 L;
    double k;
    float f1, f2;

    ob = p->p4;
    fn_826959C8(ob);
    *ob = 0;
    a = fn_826C59F8(p);
    if (a != 0 && p->f1c >= 1) {
        z = p->f18;
        tgt = &z->f78;
        s = fn_82696AD0(fn_826957D0(p, 0), z);
        if (s != 0) {
            L.v80.type = 0;
            L.v70.type = 0;
            s->f2c(tgt, (unsigned)*tgt + 0x1ec, &L.v80);
            s->f2c(tgt, (unsigned)*tgt + 0x1f0, &L.v70);
            if (isNum(L.v80.type)) {
                if (isNum(L.v70.type)) {
                    f1 = (float)fn_826972E0(&L.v70, p->f18);
                    f2 = (float)fn_826972E0(&L.v80, p->f18);
                    L.p5c = f1 * 20.0f;
                    L.p58 = f2 * 20.0f;
                    fn_8268CC00(&L.m);
                    fn_8269A240(a, &L.m);
                    helper_Mat23TransformPoint(&L.m, &L.o60, &L.p58);
                    L.p58 = L.o60;
                    L.f50 = 0;
                    L.v90.type = 3;
                    L.v90.d = (double)L.o60 * 0.05;
                    L.p5c = L.o64;
                    k = 0.05;
                    s->f28(tgt, (unsigned)*tgt + 0x1ec, &L.v90, &L.f50);
                    fn_82696330(&L.v90);
                    L.va0.d = (double)L.p5c * k;
                    L.va0.type = 3;
                    L.f51 = 0;
                    s->f28(tgt, (unsigned)*tgt + 0x1f0, &L.va0, &L.f51);
                    fn_82696330(&L.va0);
                }
            }
            fn_82696330(&L.v70);
            fn_82696330(&L.v80);
        }
    }
}
