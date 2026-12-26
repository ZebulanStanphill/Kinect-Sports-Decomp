typedef struct Ref_8246EB78 {
    void *p;
    void *rep;
} Ref_8246EB78;

typedef struct Obj_8246EB78 {
    char pad[0x90];
    unsigned int *f90;
} Obj_8246EB78;

extern void fn_822315A0(void *rep);
extern void fn_82356F98(Ref_8246EB78 *r);
extern Ref_8246EB78 *fn_82365BD8(Ref_8246EB78 *out, Ref_8246EB78 *src);
extern void fn_823F2E20(Ref_8246EB78 *a, Ref_8246EB78 *b);
extern void fn_82469C10(void *h, unsigned int v);
extern void fn_82469CD8(void *h, unsigned int v);
extern void fn_8246E850(Obj_8246EB78 *self, Ref_8246EB78 *r, int a2, int a3, int c, int d);
extern void *fn_824714C8(void *mem, int a1, char **base, int *one2, int *one1, Obj_8246EB78 **self);
extern void *fn_8265C9E0(unsigned int size);

void fn_8246EB78(Obj_8246EB78 *self, int a1, int a2, int a3)
{
    void *rep;
    {
        Obj_8246EB78 *s;
        int one1;
        int one2;
        char *base;
        void *mem;

        s = self;
        one1 = 1;
        one2 = 1;
        base = (char *)self + 0x400;
        mem = fn_8265C9E0(0x150);
        rep = mem != 0 ? fn_824714C8(mem, a1, &base, &one2, &one1, &s) : 0;
    }
    {
        Ref_8246EB78 b;
        Ref_8246EB78 a;
        Ref_8246EB78 c;
        Ref_8246EB78 *q;

        b.rep = rep;
        b.p = (void *)((unsigned int)rep + 0x10);
        q = fn_82365BD8(&a, &b);
        fn_82469C10(q->p, self->f90[0]);
        fn_82469CD8(q->p, self->f90[5]);
        fn_8246E850(self, fn_82365BD8(&c, q), a2, a3, 0, 3);
        if (q->rep != 0) {
            fn_822315A0(q->rep);
        }
        fn_82356F98(&a);
        fn_823F2E20(&b, &a);
        if (a.rep != 0) {
            fn_822315A0(a.rep);
        }
        if (b.rep != 0) {
            fn_822315A0(b.rep);
        }
    }
}
