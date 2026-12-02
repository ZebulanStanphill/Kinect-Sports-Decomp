typedef struct {
    void *vt;
    char pad4[0x30];
    char sub[1];
} Obj_82253098;

typedef struct {
    void *vt;
    int use;
    int weak;
    char obj[0x9c];
} Ctl_82253098;

typedef struct {
    Obj_82253098 *p;
    Ctl_82253098 *rc;
} Ref_82253098;

extern char lbl_82198034[];
extern char lbl_821AD588[];
extern void *fn_8265C9E0(int);
extern void fn_8288B300(void *, int);
extern void fn_8223B930(void *);
extern unsigned char fn_8223AAC0(void *);
extern void fn_822315A0(void *);

Ref_82253098 *fn_82253098(Ref_82253098 *out)
{
    Ctl_82253098 *n;
    Obj_82253098 *o;

    n = (Ctl_82253098 *)fn_8265C9E0(0xa8);
    if (n != 0) {
        n->use = 1;
        n->vt = lbl_821AD588;
        o = (Obj_82253098 *)n->obj;
        if (o == 0) {
            n->weak = 1;
        } else {
            n->weak = 1;
            fn_8288B300(o, 1);
            o->vt = lbl_82198034;
            fn_8223B930(o->sub);
        }
    } else {
        n = 0;
    }
    o = (Obj_82253098 *)n->obj;
    out->p = 0;
    out->rc = 0;
    if (n != 0) {
        if (fn_8223AAC0(n)) {
            if (out->rc != 0)
                fn_822315A0(out->rc);
            out->rc = n;
            out->p = o;
        }
        fn_822315A0(n);
    }
    return out;
}
