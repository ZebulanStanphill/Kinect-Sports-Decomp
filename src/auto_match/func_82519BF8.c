typedef struct Obj_82519BF8 {
    void *vt;
    char pad[0x30];
} Obj_82519BF8;

typedef struct Rep_82519BF8 {
    void *vt;
    int uses;
    int weak;
    Obj_82519BF8 obj;
} Rep_82519BF8;

typedef struct SP_82519BF8 {
    Obj_82519BF8 *p;
    Rep_82519BF8 *rep;
} SP_82519BF8;

extern void fn_822315A0(void *);
extern unsigned char fn_8223AAC0(void *);
extern void fn_8288B300(void *, int);
extern void *fn_8265C9E0(unsigned);
extern char lbl_82196884[];
extern char lbl_821AD588[];

SP_82519BF8 *fn_82519BF8(SP_82519BF8 *sp)
{
    Rep_82519BF8 *r;
    Obj_82519BF8 *o;
    r = (Rep_82519BF8 *)fn_8265C9E0(0x40);
    if (r != 0) {
        r->uses = 1;
        r->vt = lbl_821AD588;
        r->weak = 1;
        o = &r->obj;
        if (o != 0) {
            fn_8288B300(o, 1);
            o->vt = lbl_82196884;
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
