typedef struct Elem_8277F4F0 {
    unsigned int v;
    struct Elem_8277F4F0 *p;
} Elem_8277F4F0;

typedef struct Deq_8277F4F0 {
    unsigned int size;
    int pad4;
    int pad8;
    Elem_8277F4F0 **map;
} Deq_8277F4F0;

typedef struct Iter_8277F4F0 {
    Elem_8277F4F0 *ptr;
    unsigned int pos;
    unsigned int a;
    unsigned int b;
} Iter_8277F4F0;

typedef struct Obj_8277F4F0 {
    char pad[0x164];
    Deq_8277F4F0 deq;
} Obj_8277F4F0;

extern void fn_8277E590(Deq_8277F4F0 *d, Elem_8277F4F0 *e);

static __forceinline Elem_8277F4F0 *At_8277F4F0(Deq_8277F4F0 *d, unsigned int idx)
{
    return d->map[idx >> 10] + (idx & 0x3ff);
}

void fn_8277F4F0(Obj_8277F4F0 *o, Iter_8277F4F0 *it, unsigned int val)
{
    Elem_8277F4F0 e;
    Deq_8277F4F0 *d;

    e.v = val;
    e.p = 0;
    if (it->ptr == 0) {
        d = &o->deq;
        fn_8277E590(d, &e);
        it->ptr = At_8277F4F0(d, d->size - 1);
        it->b = -1;
        it->a = -1;
    } else {
        Elem_8277F4F0 *cell = At_8277F4F0(&o->deq, it->pos);
        if (cell->v == val) {
            return;
        }
        d = &o->deq;
        fn_8277E590(d, &e);
        cell->p = At_8277F4F0(d, d->size - 1);
        it->b = it->a;
        it->a = it->pos;
    }
    it->pos = d->size - 1;
}
