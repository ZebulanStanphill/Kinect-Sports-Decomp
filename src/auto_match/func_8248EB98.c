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

Ptr_8248EB98 *fn_8248EB98(Ptr_8248EB98 *first, Ptr_8248EB98 *last)
{
    Ptr_8248EB98 *cur;
    Ptr_8248EB98 *next;
    Ptr_8248EB98 *a;
    Ptr_8248EB98 *b;
    Ptr_8248EB98 t1;
    Ptr_8248EB98 t2;
    unsigned char c;

    if (first == last)
        return last;
    cur = first;
    for (next = first + 1; next != last; next++) {
        a = fn_82365BD8(&t1, next);
        b = fn_82365BD8(&t2, cur);
        c = b->p->vt->f1(b->p, a->p);
        if (b->rc != 0)
            fn_822315A0(b->rc);
        if (a->rc != 0)
            fn_822315A0(a->rc);
        if (c)
            goto found;
        cur = next;
    }
    return last;

found:
    for (next++; next != last; next++) {
        a = fn_82365BD8(&t2, next);
        b = fn_82365BD8(&t1, cur);
        c = b->p->vt->f1(b->p, a->p);
        if (b->rc != 0)
            fn_822315A0(b->rc);
        if (a->rc != 0)
            fn_822315A0(a->rc);
        if (!c) {
            cur++;
            fn_823F2E20(cur, next);
        }
    }
    return cur + 1;
}
