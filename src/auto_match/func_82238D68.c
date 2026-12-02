typedef struct Obj_82238D68 {
    void *vt;
    char pad[0x998];
    char s1[0x68];
    char s2[0x68];
} Obj_82238D68;

typedef struct Rep_82238D68 {
    void *vt;
    int uses;
    int weak;
    Obj_82238D68 obj;
} Rep_82238D68;

typedef struct SP_82238D68 {
    Obj_82238D68 *p;
    Rep_82238D68 *rep;
} SP_82238D68;

extern void fn_822315A0(void *);
extern void fn_82232540(void *);
extern unsigned char fn_8223AAC0(void *);
extern void fn_8223B930(void *);
extern void *fn_8265C9E0(unsigned);
extern char lbl_82196BD0[];
extern char lbl_821AD588[];

SP_82238D68 *fn_82238D68(SP_82238D68 *sp)
{
    Rep_82238D68 *r;
    Obj_82238D68 *o;
    r = (Rep_82238D68 *)fn_8265C9E0(0xa78);
    if (r != 0) {
        r->uses = 1;
        r->vt = lbl_821AD588;
        o = &r->obj;
        if (o == 0) {
            r->weak = 1;
        } else {
            r->weak = 1;
            fn_82232540(o);
            o->vt = lbl_82196BD0;
            fn_8223B930(o->s1);
            fn_8223B930(o->s2);
        }
    } else {
        r = 0;
    }
    o = &r->obj;
    sp->p = 0;
    sp->rep = 0;
    if (r != 0) {
        if (fn_8223AAC0(r) != 0) {
            if (sp->rep != 0)
                fn_822315A0(sp->rep);
            sp->rep = r;
            sp->p = o;
        }
        fn_822315A0(r);
    }
    return sp;
}
