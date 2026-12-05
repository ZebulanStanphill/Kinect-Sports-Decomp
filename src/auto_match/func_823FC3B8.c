typedef struct Ptr_823FC3B8 {
    void *p;
    void *rc;
} Ptr_823FC3B8;

typedef struct Obj_823FC3B8 {
    void *vt;
    int f4;
    int pad8;
    int padc;
    Ptr_823FC3B8 a; /* 0x10 */
    Ptr_823FC3B8 b; /* 0x18 */
} Obj_823FC3B8;

typedef struct Rep_823FC3B8 {
    void *vt;
    int uses;
    int weak;
    Obj_823FC3B8 obj; /* 0x0c */
} Rep_823FC3B8;

extern void fn_822315A0(void *rc);
extern unsigned char fn_8223AAC0(void *rc);
extern Ptr_823FC3B8 *fn_82365BD8(Ptr_823FC3B8 *dst, Ptr_823FC3B8 *src);
extern char lbl_821AD588[];
extern char lbl_821B730C[];

Rep_823FC3B8 *fn_823FC3B8(Rep_823FC3B8 *rep, Ptr_823FC3B8 *src, Ptr_823FC3B8 *arg)
{
    Obj_823FC3B8 *o;
    Ptr_823FC3B8 tmp;
    Ptr_823FC3B8 copy;
    Ptr_823FC3B8 *t;
    Ptr_823FC3B8 *a;
    void *rc;
    void *p;

    rep->uses = 1;
    rep->vt = lbl_821AD588;
    rep->weak = 1;
    o = &rep->obj;
    if (o != 0) {
        rc = src->rc;
        p = src->p;
        copy.p = 0;
        copy.rc = 0;
        if (rc != 0 && fn_8223AAC0(rc)) {
            copy.rc = rc;
            copy.p = p;
        }
        t = fn_82365BD8(&tmp, arg);
        o->f4 = 0;
        a = &o->a;
        o->vt = lbl_821B730C;
        a->p = 0;
        a->rc = 0;
        if (copy.rc != 0 && fn_8223AAC0(copy.rc)) {
            if (a->rc != 0) {
                fn_822315A0(a->rc);
            }
            a->rc = copy.rc;
            a->p = copy.p;
        }
        fn_82365BD8(&o->b, t);
        if (copy.rc != 0) {
            fn_822315A0(copy.rc);
        }
        if (t->rc != 0) {
            fn_822315A0(t->rc);
        }
    }
    return rep;
}
