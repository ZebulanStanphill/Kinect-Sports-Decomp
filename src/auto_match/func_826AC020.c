typedef struct Thing_826AC020 Thing_826AC020;
typedef struct Obj_826AC020 Obj_826AC020;
typedef struct Sub_826AC020 Sub_826AC020;
typedef struct Iface_826AC020 Iface_826AC020;

typedef struct Ref_826AC020 {
    Obj_826AC020 *p;
} Ref_826AC020;

typedef struct Pair_826AC020 {
    unsigned char a;
    unsigned char b;
    unsigned char pad2[2];
    int w1;
    int w2;
    int w3;
} Pair_826AC020;

typedef struct Desc_826AC020 {
    void *vt;
    Iface_826AC020 *obj;
    void *key;
    unsigned char a;
    unsigned char b;
} Desc_826AC020;

typedef struct SubVt_826AC020 {
    void *s0;
    void *s1;
    int (*GetType)(Sub_826AC020 *);
} SubVt_826AC020;

struct Sub_826AC020 {
    SubVt_826AC020 *vt;
};

struct Obj_826AC020 {
    int f0;
    int f4;
    int rc;
    int fc;
    Sub_826AC020 sub;
    char pad14[0x34 - 0x14];
    void **items;
    int count;
};

typedef struct IfaceVt_826AC020 {
    void *s0;
    void *s1;
    void *s2;
    void *s3;
    void *s4;
    int (*Find)(Iface_826AC020 *, void *, Ref_826AC020 *, Pair_826AC020 *);
    void *s6;
    void (*Set)(Iface_826AC020 *, void *, Ref_826AC020 *, int);
    void (*Add)(Iface_826AC020 *, void *, Desc_826AC020 *, int, int);
} IfaceVt_826AC020;

struct Iface_826AC020 {
    IfaceVt_826AC020 *vt;
};

struct Thing_826AC020 {
    char pad0[0x78];
    int f78;
    unsigned char kind;
};

typedef struct Ctx_826AC020 {
    char pad0[0x18];
    Thing_826AC020 *f18;
    int f1c;
} Ctx_826AC020;

extern unsigned char *fn_826957D0(Ctx_826AC020 *p, int idx);
extern int fn_82696AD0(unsigned char *s, Thing_826AC020 *t);
extern int fn_82696958(unsigned char *s, Thing_826AC020 *t);
extern void fn_82696D38(Ref_826AC020 *out, void *src, Thing_826AC020 *t, int a, int b);
extern int *fn_82711100(Ref_826AC020 *out, Thing_826AC020 *t, Ref_826AC020 *h, void *name, int mask);
extern void fn_826824B0(Obj_826AC020 *o);
extern void fn_826944C8(Obj_826AC020 *o);
extern int fn_82697610(unsigned char *s, Thing_826AC020 *t);
extern int fn_82697700(unsigned char *s, Thing_826AC020 *t);
extern void fn_82696330(Pair_826AC020 *p);
extern char lbl_82196FAC[];
extern char lbl_820071C4[];

static __forceinline void SetDescriptorVtable(void **p, void *v)
{
    *p = v;
}

void fn_826AC020(Ctx_826AC020 *p)
{
    Thing_826AC020 *t;
    int kind;
    int ifc;
    Iface_826AC020 *iface;
    unsigned char *s;
    Obj_826AC020 *res;
    unsigned char a;
    unsigned char b;
    int m;
    void *key;
    Pair_826AC020 pr;

    t = p->f18;
    kind = t->kind;
    ifc = fn_82696AD0(fn_826957D0(p, 0), t);
    if (ifc == 0) {
        return;
    }
    iface = (Iface_826AC020 *)ifc;
    s = fn_826957D0(p, 1);
    res = 0;
    if (*s == 5) {
        Ref_826AC020 h;
        Ref_826AC020 tmp;
        int *r;
        Obj_826AC020 *ho;
        fn_82696D38(&h, s, p->f18, -1, 0);
        r = fn_82711100(&tmp, p->f18, &h, lbl_82196FAC, 0x3fffffff);
        if (*r != 0) {
            ((Obj_826AC020 *)*r)->rc = (((Obj_826AC020 *)*r)->rc + 1) & 0x8fffffff;
        }
        res = (Obj_826AC020 *)*r;
        if (tmp.p != 0) {
            fn_826824B0(tmp.p);
        }
        ho = h.p;
        if (--ho->rc == 0) {
            fn_826944C8(ho);
        }
    } else if (*s == 6) {
        int oi = fn_82696958(fn_826957D0(p, 1), p->f18);
        if (oi != 0) {
            Obj_826AC020 *o = (Obj_826AC020 *)oi;
            Sub_826AC020 *q = &o->sub;
            if (q->vt->GetType(q) == 7) {
                o->rc = (o->rc + 1) & 0x8fffffff;
                res = o;
            } else {
                Ref_826AC020 h;
                Ref_826AC020 tmp;
                int *r;
                Obj_826AC020 *ho;
                if (q->vt->GetType(q) != 8) {
                    return;
                }
                fn_82696D38(&h, s, p->f18, -1, 0);
                r = fn_82711100(&tmp, p->f18, &h, lbl_82196FAC, 0x3fffffff);
                if (*r != 0) {
                    ((Obj_826AC020 *)*r)->rc = (((Obj_826AC020 *)*r)->rc + 1) & 0x8fffffff;
                }
                res = (Obj_826AC020 *)*r;
                if (tmp.p != 0) {
                    fn_826824B0(tmp.p);
                }
                ho = h.p;
                if (--ho->rc == 0) {
                    fn_826944C8(ho);
                }
            }
        }
    } else if (*s != 1) {
        return;
    }

    a = fn_82697610(fn_826957D0(p, 2), p->f18) & 7;
    if (p->f1c == 3) {
        m = (kind == 5) ? -1 : 0;
    } else {
        m = fn_82697700(fn_826957D0(p, 3), p->f18);
    }
    b = m & 7;
    key = &p->f18->f78;
    if (res == 0) {
        Desc_826AC020 d;
        SetDescriptorVtable(&d.vt, lbl_820071C4);
        d.obj = iface;
        d.key = key;
        d.a = a;
        d.b = b;
        iface->vt->Add(iface, key, &d, 0xc, 0);
    } else {
        int n = res->count;
        int i;
        for (i = 0; i < n; i++) {
            void *e = res->items[i];
            if (e != 0) {
                Ref_826AC020 h;
                Obj_826AC020 *ho;
                fn_82696D38(&h, e, p->f18, -1, 0);
                pr.a = 0;
                pr.b = 0;
                if ((unsigned char)iface->vt->Find(iface, key, &h, &pr) != 0) {
                    iface->vt->Set(iface, key, &h, (pr.b & ~b) | a);
                }
                fn_82696330(&pr);
                ho = h.p;
                if (--ho->rc == 0) {
                    fn_826944C8(ho);
                }
            }
        }
        fn_826824B0(res);
    }
}
