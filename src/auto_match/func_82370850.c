typedef struct {
    int *tab;
    char pad[0xc];
    int idx;
} Node_82370850;

typedef struct {
    Node_82370850 **begin;
    Node_82370850 **end;
} Vec_82370850;

static __forceinline int Size(const Vec_82370850 *vec)
{
    return vec->end - vec->begin;
}

typedef struct {
    char pad[0x40];
    unsigned int kind;
} Kind_82370850;

typedef struct {
    char pad0[8];
    Vec_82370850 *vec;
    char pad1[0xa0 - 0xc];
    int f_a0;
    char pad2[0xd0 - 0xa4];
    int fd0;
    int fd4;
    char pad3[0x204 - 0xd8];
    int f204;
    char pad4[0x340 - 0x208];
    int f340;
} Obj_82370850;

extern void fn_8229ACA0(int, int);
extern int fn_822ABA88(int, int);
extern int fn_822B67F8(int);
extern int fn_822B98A8(int);
extern void fn_8229AD30(int, int, int);
extern void fn_8229AD90(int, int, int, int);
extern void fn_82374DA8(Obj_82370850 *);

void fn_82370850(Obj_82370850 *o)
{
    int flag = o->f204;
    int n;
    int a, b, s;
    int obj;
    Node_82370850 *nd;

    fn_8229ACA0(o->fd4, o->fd0);
    o->f340 = 0;
    if (flag == 0) {
        n = 0;
        for (; n < Size(o->vec); n++) {
            int item;
            nd = o->vec->begin[n];
            item = nd->tab[nd->idx];
            a = fn_822ABA88(item, 0);
            b = fn_822ABA88(item, 1);
            if (o->f_a0 == 0 || ((Kind_82370850 *)o->f_a0)->kind != 1) {
                obj = o->fd4;
                s = fn_822B98A8(fn_822B67F8(b));
                fn_8229AD90(obj, n, fn_822B98A8(fn_822B67F8(a)), s);
            } else {
                obj = o->fd4;
                fn_8229AD30(obj, n, fn_822B98A8(fn_822B67F8(a)));
            }
        }
    } else {
        int item;
        nd = *o->vec->begin;
        item = nd->tab[nd->idx];
        a = fn_822ABA88(item, 0);
        obj = o->fd4;
        fn_8229AD30(obj, 0, fn_822B98A8(fn_822B67F8(a)));
    }
    fn_82374DA8(o);
}
