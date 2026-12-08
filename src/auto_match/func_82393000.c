typedef struct Ref_82393000 {
    void *p;
    unsigned int *rc;
} Ref_82393000;
typedef struct Obj_82393000 {
    void *vt2;
    int zero;
    char pad8[0x18 - 8];
    Ref_82393000 a;
    Ref_82393000 b;
    Ref_82393000 c;
    Ref_82393000 d;
} Obj_82393000;
typedef struct Blk_82393000 {
    void *vt;
    int uses;
    int weaks;
    Obj_82393000 obj;
} Blk_82393000;
extern char lbl_821AD588[];
extern char lbl_821B4840[];
extern void fn_822315A0(unsigned int *rc);
extern unsigned char fn_8223AAC0(unsigned int *rc);
extern Ref_82393000 *fn_82365BD8(Ref_82393000 *dst, Ref_82393000 *src);

Blk_82393000 *fn_82393000(Blk_82393000 *param_1, Ref_82393000 *param_2, Ref_82393000 *param_3, Ref_82393000 *param_4, Ref_82393000 *param_5)
{
    Obj_82393000 *o;
    Ref_82393000 s5;
    Ref_82393000 s3;
    Ref_82393000 t4;
    Ref_82393000 t2;
    Ref_82393000 *r4;
    Ref_82393000 *r2;
    unsigned int *u5;
    unsigned int *u3;
    void *p;
    unsigned int *rc;

    param_1->uses = 1;
    param_1->vt = lbl_821AD588;
    param_1->weaks = 1;
    o = &param_1->obj;
    if (o != 0) {
        rc = param_5->rc;
        p = param_5->p;
        s5.p = 0;
        s5.rc = 0;
        u5 = 0;
        if (rc != 0) {
            if (fn_8223AAC0(rc)) {
                u5 = rc;
                s5.p = p;
                s5.rc = rc;
            }
        }
        rc = param_3->rc;
        p = param_3->p;
        s3.rc = 0;
        s3.p = 0;
        u3 = 0;
        if (rc != 0) {
            if (fn_8223AAC0(rc)) {
                u3 = rc;
                s3.p = p;
                s3.rc = rc;
            }
        }
        r4 = fn_82365BD8(&t4, param_4);
        r2 = fn_82365BD8(&t2, param_2);
        o->zero = 0;
        o->vt2 = lbl_821B4840;
        fn_82365BD8(&o->a, r2);
        fn_82365BD8(&o->b, &s3);
        fn_82365BD8(&o->c, r4);
        fn_82365BD8(&o->d, &s5);
        if (r2->rc != 0) {
            fn_822315A0(r2->rc);
        }
        if (u3 != 0) {
            fn_822315A0(u3);
        }
        if (r4->rc != 0) {
            fn_822315A0(r4->rc);
        }
        if (u5 != 0) {
            fn_822315A0(u5);
        }
    }
    return param_1;
}
