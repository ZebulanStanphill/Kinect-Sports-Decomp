extern int fn_82281868();
extern int fn_822819E0();
extern int fn_822847A8();
extern unsigned int lbl_821BD03C;

typedef struct Child_82479698 {
    int pad00[2];
    int f08;
    int pad0c;
    unsigned int f10;
} Child_82479698;

typedef struct Sub_82479698 {
    int pad00[5];
    Child_82479698 *f14;
    int pad18[2];
    int f20[2];
    int f28;
    int f2c;
    int pad30;
    int f34;
    int pad38[7];
    int f54;
} Sub_82479698;

typedef struct Functor_82479698 {
    void *vt;
    Sub_82479698 *obj;
    int pad08[2];
    struct Functor_82479698 *self;
} Functor_82479698;

typedef struct Buf_82479698 {
    unsigned char buf[16];
    int x;
} Buf_82479698;

void fn_82479698(int param_1)
{
    Sub_82479698 *s = (Sub_82479698 *)(param_1 + 0x10);
    Child_82479698 *c;
    int *p;
    Functor_82479698 a;
    Buf_82479698 b;

    s->f28 = 0;
    s->f2c = 0;
    p = s->f20;
    c = s->f14;
    s->f28 = 1;
    if (c->f10 != 0) {
        fn_82281868(c, p, 0);
    } else if (c->f08 != 0) {
        fn_822819E0(c, p);
    }
    a.obj = s;
    b.x = 0;
    a.self = &a;
    a.vt = &lbl_821BD03C;
    s->f54 = fn_822847A8(0, &a, 0, &b, 1, 1);
    s->f34 = 0;
}
