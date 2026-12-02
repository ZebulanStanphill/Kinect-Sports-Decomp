typedef struct Obj_82241C40 {
    void *vt;
    char pad[0xe0];
    char s1[0x128];
    char s2[0x58];
} Obj_82241C40;

typedef struct Rep_82241C40 {
    void *vt;
    int uses;
    int weak;
    Obj_82241C40 obj;
} Rep_82241C40;

typedef struct SP_82241C40 {
    Obj_82241C40 *p;
    Rep_82241C40 *rep;
} SP_82241C40;

extern void fn_822315A0(void *);
extern void fn_82232CC8(void *);
extern void fn_82233250(void *);
extern unsigned char fn_8223AAC0(void *);
extern void fn_82240688(void *);
extern void *fn_8265C9E0(unsigned);
extern char lbl_8219737C[];
extern char lbl_821AD588[];

SP_82241C40 *fn_82241C40(SP_82241C40 *sp)
{
    Rep_82241C40 *r;
    Obj_82241C40 *o;
    r = (Rep_82241C40 *)fn_8265C9E0(0x270);
    if (r != 0) {
        r->uses = 1;
        r->vt = lbl_821AD588;
        o = &r->obj;
        if (o == 0) {
            r->weak = 1;
        } else {
            r->weak = 1;
            fn_82232CC8(o);
            o->vt = lbl_8219737C;
            fn_82233250(o->s1);
            fn_82240688(o->s2);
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
