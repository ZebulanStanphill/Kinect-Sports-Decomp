typedef struct { int a; int b; } Pair_82B4E6F0;
typedef struct { int f0; int x; int y; } Obj_82B4E6F0;

extern Pair_82B4E6F0 *fn_82ABE870(Obj_82B4E6F0 *o);
extern Pair_82B4E6F0 *fn_82AF8780(Obj_82B4E6F0 *o);
extern Pair_82B4E6F0 *fn_82ABE9F0(void *alloc, unsigned int size, int flag);
extern void fn_82AC6808(void *alloc, void *p, unsigned int size, int flag);
extern void fn_82B47660(Obj_82B4E6F0 *o, unsigned int n);

void fn_82B4E6F0(void *alloc, Obj_82B4E6F0 *a, unsigned int na, Obj_82B4E6F0 *b, unsigned int nb)
{
    Pair_82B4E6F0 pb;
    Pair_82B4E6F0 pa;
    unsigned int i;

    pb.a = b->x;
    pb.b = b->y;
    pa.a = a->x;
    pa.b = a->y;
    if (na == nb) {
        for (i = 0; i < na; i++) {
            Pair_82B4E6F0 *e1 = fn_82ABE870(a);
            Pair_82B4E6F0 *e2 = fn_82ABE870(b);
            Pair_82B4E6F0 t = *e1;
            e1->a = e2->a;
            e1->b = e2->b;
            *e2 = t;
        }
    } else {
        Pair_82B4E6F0 *tmp;
        Pair_82B4E6F0 *p;
        unsigned int size;
        if (nb > na) {
            Obj_82B4E6F0 *to;
            unsigned int tn;
            Pair_82B4E6F0 tp;
            to = a; a = b; b = to;
            tn = na; na = nb; nb = tn;
            tp = pa; pa = pb; pb = tp;
        }
        size = nb * 8;
        tmp = fn_82ABE9F0(alloc, size, 0);
        p = tmp;
        for (i = 0; i < nb; i++) {
            Pair_82B4E6F0 *e = fn_82ABE870(b);
            p->a = e->a;
            p->b = e->b;
            p++;
        }
        fn_82B47660(a, nb);
        for (i = 0; i < na; i++) {
            Pair_82B4E6F0 *s = fn_82AF8780(a);
            Pair_82B4E6F0 *d = fn_82AF8780(b);
            d->a = s->a;
            d->b = s->b;
        }
        a->x = pa.a;
        a->y = pa.b;
        for (i = 0; i < nb; i++) {
            Pair_82B4E6F0 *d = fn_82ABE870(a);
            *d = tmp[i];
        }
        fn_82AC6808(alloc, tmp, size, 0);
    }
    a->x = pa.a;
    a->y = pa.b;
    b->x = pb.a;
    b->y = pb.b;
}
