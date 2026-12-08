typedef struct Pair_8246EC90 {
    void *first;
    void *second;
} Pair_8246EC90;

typedef struct Obj_8246EC90 {
    unsigned char pad[0x90];
    unsigned int *f90;
} Obj_8246EC90;

extern void fn_822315A0(void *p);
extern void fn_82356F98(Pair_8246EC90 *p);
extern void *fn_82365BD8(Pair_8246EC90 *out, Pair_8246EC90 *src);
extern void fn_823F2E20(Pair_8246EC90 *a, Pair_8246EC90 *b);
extern void fn_82469C10(void *h, unsigned int v);
extern void fn_82469CD8(void *h, unsigned int v);
extern void fn_8246E850(Obj_8246EC90 *self, void *r, int a, int b, int c, int d);
extern void fn_824713F8(Pair_8246EC90 *out, int a, int *b, int *c);

void fn_8246EC90(Obj_8246EC90 *self, int param_2, int param_3, int param_4,
                 int param_5, int param_6)
{
    Pair_8246EC90 a;
    Pair_8246EC90 b;
    void *h;

    fn_824713F8(&a, param_2, &param_3, &param_4);
    fn_82469C10(h = a.first, self->f90[0]);
    fn_82469CD8(h, self->f90[5]);
    fn_8246E850(self, fn_82365BD8(&b, &a), param_5, param_6, 0, 3);
    fn_82356F98(&b);
    fn_823F2E20(&a, &b);
    if (b.second != 0) {
        fn_822315A0(b.second);
    }
    if (a.second != 0) {
        fn_822315A0(a.second);
    }
}
