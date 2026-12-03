extern void fn_822315A0(void *);
extern void fn_8229D7E0(void *);
extern void fn_8265CA20(void *);

typedef struct {
    int a;
    void *ref;
} Ent;

typedef struct {
    char pad0[0x28];
    Ent *begin;
    Ent *end;
    Ent *cap;
    int pad60[2];
    void *ref;
} Obj_824C5630;

static __forceinline void Release(void **r)
{
    if (*r != 0)
        fn_822315A0(*r);
}

void fn_824C5630(Obj_824C5630 *self)
{
    Ent *b;
    Ent *p;
    Ent *e;
    Release(&self->ref);
    b = self->begin;
    if (b != 0) {
        e = self->end;
        for (p = b; p != e; p++) {
            void *r = p->ref;
            if (r != 0)
                fn_822315A0(r);
        }
        fn_8265CA20(self->begin);
    }
    self->begin = 0;
    self->end = 0;
    self->cap = 0;
    fn_8229D7E0(self);
}
