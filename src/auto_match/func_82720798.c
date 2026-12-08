typedef struct Obj_82720798 {
    int pad0[2];
    int f8;
    int fc;
    int pad10[3];
    int f1c;
} Obj_82720798;

typedef struct Self_82720798 {
    int pad0;
    unsigned char *f4;
    void *f8;
    int padc[3];
    Obj_82720798 *f18;
    int f1c;
} Self_82720798;

typedef struct Ref_82720798 {
    int pad0[2];
    int count;
} Ref_82720798;

typedef struct Locals_82720798 {
    Ref_82720798 *ref;
    int pad;
    struct {
        void *vt;
        int a;
        int b;
    } s;
} Locals_82720798;

extern char lbl_82010394[];
extern char lbl_8200C4D4[];
extern int fn_826957D0(Self_82720798 *p, int a);
extern void fn_82696D38(void *out, int a, Obj_82720798 *obj, int b, int c);
extern void fn_82720090(Obj_82720798 *obj, void *a, void *ref, void *s);
extern void fn_826959C8(unsigned char *p);
extern void fn_826944C8(Ref_82720798 *r);

void fn_82720798(Self_82720798 *p)
{
    Locals_82720798 l;
    Obj_82720798 *obj;
    unsigned char *buf;
    Ref_82720798 *r;
    int n;

    if (p->f1c >= 1) {
        obj = p->f18;
        fn_82696D38(&l.ref, fn_826957D0(p, 0), obj, -1, 0);
        obj = p->f18;
        n = ((obj->f8 - obj->fc) >> 4) + obj->f1c * 32 - 0x24;
        if (p->f8 != 0) {
            l.s.vt = lbl_82010394;
            l.s.a = p->f1c - 1;
            l.s.b = n;
            fn_82720090(obj, p->f8, &l.ref, &l.s);
            l.s.vt = lbl_8200C4D4;
        }
        buf = p->f4;
        fn_826959C8(buf);
        *buf = 0;
        r = l.ref;
        if (--r->count == 0) {
            fn_826944C8(r);
        }
    }
}
