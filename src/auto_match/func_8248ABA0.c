typedef struct Deletable_8248ABA0 {
    void (**vt)(struct Deletable_8248ABA0 *self, int flags);
} Deletable_8248ABA0;

typedef struct Vec_8248ABA0 {
    Deletable_8248ABA0 **begin;
    Deletable_8248ABA0 **end;
    Deletable_8248ABA0 **cap;
} Vec_8248ABA0;

typedef struct Obj_8248ABA0 {
    void *vt;
    char pad4[0x7c];
    Deletable_8248ABA0 *f80;
    void *f84;
    void *f88;
    int pad8c;
    Vec_8248ABA0 items; /* 0x90 */
    int pad9c;
    Deletable_8248ABA0 *fa0;
    Deletable_8248ABA0 *fa4;
} Obj_8248ABA0;

extern void fn_8248BAC0(Obj_8248ABA0 *self);
extern void fn_8265CA20(void *p);
extern char lbl_821BE9F4[];

static __forceinline unsigned Size(Vec_8248ABA0 *v)
{
    return v->end - v->begin;
}

void fn_8248ABA0(Obj_8248ABA0 *self)
{
    Deletable_8248ABA0 *o;
    Vec_8248ABA0 *v;
    unsigned i;

    o = self->f80;
    self->vt = lbl_821BE9F4;
    if (o != 0)
        o->vt[4](o, 1);
    o = self->fa0;
    if (o != 0)
        o->vt[1](o, 1);
    o = self->fa4;
    if (o != 0)
        o->vt[1](o, 1);
    fn_8265CA20(self->f84);
    if (self->f88 != 0)
        fn_8265CA20(self->f88);
    v = &self->items;
    for (i = 0; i < Size(v); i++) {
        o = v->begin[i];
        if (o != 0)
            o->vt[1](o, 1);
    }
    if (v->begin != 0)
        fn_8265CA20(v->begin);
    v->begin = 0;
    v->end = 0;
    v->cap = 0;
    fn_8248BAC0(self);
}
