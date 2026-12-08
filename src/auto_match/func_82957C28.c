typedef struct { unsigned *base; } Dummy_82957C28;
typedef struct { unsigned a; unsigned b; unsigned c; } Ent2_82957C28;
typedef struct {
    unsigned flags;
    int pad4[2];
    void *f0c;
    unsigned *f10;
    int pad14[2];
    int pad1c[2];
    unsigned n;
} Ent_82957C28;
typedef struct {
    unsigned flags;
    int pad4[2];
    void *f0c;
    unsigned *f10;
    unsigned f14;
    int f18;
} Ent3_82957C28;
typedef struct {
    int pad0[5];
    Ent3_82957C28 **tab14;
    Ent_82957C28 **items;
    int pad1c[0x6c / 4 - 7];
    unsigned flags6c;
} Ctx_82957C28;
extern int fn_8294B508();
extern int fn_82951FC8();
extern int fn_829636A8();
extern int fn_8297AE90();

int fn_82957C28(Ctx_82957C28 *p, int a2, int a3, int a4, int a5, unsigned n, int flag)
{
    Ent_82957C28 *e;
    unsigned j;

    if (n == 0)
        return 1;
    e = p->items[n - 1];
    if (fn_829636A8(e) != 0 || (e->flags & 0xf0000000) == 0x60000000)
        return 1;
    j = n;
    for (; j > 0;) {
        j--;
        e = p->items[j];
        if (e->n != n && (e->flags & 0xfff00000) != 0) {
            Ent_82957C28 *a, *b;
            Ent3_82957C28 *x, *y;
            if ((e->flags & 0xf0000000) == 0x60000000)
                return 1;
            if (fn_829636A8(e) != 0)
                return 1;
            fn_8294B508(p, a5, e, n);
            b = p->items[j];
            a = p->items[n - 1];
            if (a->f0c != 0 && b->f0c != 0) {
                x = p->tab14[*a->f10];
                y = p->tab14[*b->f10];
                if (x->f14 != y->f14)
                    return 1;
                if (x->f18 != y->f18)
                    return 1;
                fn_82951FC8(p, n - 1, j);
                if (((p->flags6c & 4) != 0 || fn_8297AE90(p, a2, 0) >= 0) &&
                    (flag == 0 || fn_8297AE90(p, a3, 0) >= 0))
                    return 0;
                fn_82951FC8(p, j, n - 1);
                fn_8294B508(p, a5, e, n);
            }
        }
    }
    return 1;
}
