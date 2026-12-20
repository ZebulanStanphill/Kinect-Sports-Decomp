typedef struct Slot {
    char pad[0x18];
    int f18;
    char pad2[0x10];
} Slot;

typedef struct F {
    char pad0[0x24];
    int f24;
    char pad1[0x118 - 0x28];
    Slot *slots;
    char pad2[0x214 - 0x11c];
    int f214;
} F;

typedef struct E {
    char pad[0x1d0];
    int f1d0;
} E;

typedef struct D {
    char pad0[0xa8];
    E *e;
    char pad1[0x150 - 0xac];
    int f150;
    char pad2[0x1e4 - 0x154];
    int f1e4;
} D;

typedef struct C C;

typedef struct VObj VObj;

typedef struct VObjVtbl {
    char pad[0x58];
    void (*f58)(VObj *o, C *c);
} VObjVtbl;

struct VObj {
    VObjVtbl *vt;
};

struct C {
    char pad0[0x54];
    void *f54;
    void *f58;
    char pad1[0x1e4 - 0x5c];
    D *d;
    char pad2[0x1f8 - 0x1e8];
    F *f;
    char pad3[0x2e0 - 0x1fc];
    VObj *obj;
};

typedef struct B {
    int pad[2];
    C *c;
} B;

typedef struct A {
    int pad[2];
    B *b;
} A;

extern void fn_8234C320(int v, Slot *s);
extern void fn_823985A8(C *c);
extern void fn_8239C4D8(C *c);
extern void fn_823A5108(B *b, int x);
extern int fn_823A5188(void);
extern void fn_823B3FE0(int x, int *out);

void fn_823A59D8(A *a)
{
    B *b;
    C *c;
    E *e;
    F *f;
    Slot *s;
    int x;
    int tmp;

    b = a->b;
    c = b->c;
    if (c->f58 == c->f54 || c->f58 == 0) {
        if (c->d != 0 && c->d->f150 != 0) {
            fn_823A5108(b, 2);
            return;
        }
        if (fn_823A5188() == 0) {
            return;
        }
        fn_823985A8(a->b->c);
        e = a->b->c->d->e;
        if (e != 0 && e->f1d0 != 1) {
            int *p = &e->f1d0;
            *p = *p + 1;
        }
        x = a->b->c->d->f1e4;
        if (x != 0) {
            tmp = 0;
            fn_823B3FE0(x, &tmp);
        }
        f = a->b->c->f;
        if (f != 0 && f->f24 != 0) {
            s = &f->slots[(f->f214 != 0) + 14];
            if (s->f18 != 0) {
                fn_8234C320(0, s);
            }
        }
        a->b->c->obj->vt->f58(a->b->c->obj, a->b->c);
        fn_8239C4D8(a->b->c);
        fn_823A5108(a->b, 5);
    }
}
