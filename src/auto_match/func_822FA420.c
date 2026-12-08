typedef struct Res_822FA420 {
    int a;
    void *p;
} Res_822FA420;

typedef struct Sub_822FA420 {
    void *vt;
    int pad[5];
    int f18;
    float f1c;
} Sub_822FA420;

typedef struct Obj_822FA420 {
    void *vt;
    int a;
    int b;
    Sub_822FA420 sub;
} Obj_822FA420;

extern Res_822FA420 *fn_82365BD8(Res_822FA420 *out, Res_822FA420 *in);
extern void fn_822F9168(Sub_822FA420 *s, int a, int b, int c, Res_822FA420 *r);
extern void fn_822315A0(void *p);
extern char lbl_821AD588[];
extern char lbl_821AE7F0[];
extern float lbl_821CC160;
extern unsigned int lbl_83265A28;

Obj_822FA420 *fn_822FA420(Obj_822FA420 *o, int a, int b, int c, Res_822FA420 *r)
{
    Sub_822FA420 *s;
    Res_822FA420 t1;
    Res_822FA420 t2;
    Res_822FA420 *p;

    o->a = 1;
    o->vt = lbl_821AD588;
    o->b = 1;
    s = &o->sub;
    if (s != 0) {
        p = fn_82365BD8(&t1, r);
        fn_822F9168(s, a, b, c, fn_82365BD8(&t2, p));
        s->vt = lbl_821AE7F0;
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        s->f18 = (int)lbl_83265A28 > 0;
        s->f1c = lbl_821CC160;
        if (p->p != 0) {
            fn_822315A0(p->p);
        }
    }
    return o;
}
