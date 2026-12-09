typedef struct Vt_8248EB98 Vt_8248EB98;

typedef struct Obj_8248EB98 {
    Vt_8248EB98 *vt;
} Obj_8248EB98;

struct Vt_8248EB98 {
    void *f0;
    unsigned char (*f1)(Obj_8248EB98 *self, Obj_8248EB98 *other);
};

typedef struct Ptr_8248EB98 {
    Obj_8248EB98 *p;
    void *rc;
} Ptr_8248EB98;

extern Ptr_8248EB98 *fn_82365BD8(Ptr_8248EB98 *dst, Ptr_8248EB98 *src);
extern void fn_822315A0(void *rc);
extern void fn_823F2E20(Ptr_8248EB98 *dst, Ptr_8248EB98 *src);

static __forceinline unsigned char Equal(Ptr_8248EB98 *x, Ptr_8248EB98 *y)
{
    Ptr_8248EB98 left;
    Ptr_8248EB98 right;
    Ptr_8248EB98 *b;
    Ptr_8248EB98 *a;
    unsigned char c;

    a = fn_82365BD8(&right, y);
    b = fn_82365BD8(&left, x);
    c = b->p->vt->f1(b->p, a->p);
    if (b->rc != 0)
        fn_822315A0(b->rc);
    if (a->rc != 0)
        fn_822315A0(a->rc);
    return c;
}

Ptr_8248EB98 *fn_8248EB98(Ptr_8248EB98 *first, Ptr_8248EB98 *last)
{
    Ptr_8248EB98 *cur;
    Ptr_8248EB98 *next;

    if (first == last)
        return last;
    cur = first;
    for (next = first + 1; next != last; next++) {
        if (Equal(cur, next))
            goto found;
        cur = next;
    }
    return last;

found:
    for (next++; next != last; next++) {
        if (!Equal(cur, next)) {
            cur++;
            fn_823F2E20(cur, next);
        }
    }
    return cur + 1;
}
