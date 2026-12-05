typedef struct Impl_82253938 Impl_82253938;

typedef struct {
    Impl_82253938 *(*copy)(Impl_82253938 *self, void *where);
} ImplVt_82253938;

struct Impl_82253938 {
    ImplVt_82253938 *vt;
};

typedef struct {
    int space[4];
    Impl_82253938 *impl;
    int pad;
} Func_82253938;

typedef struct {
    void *vt;
    int base[13];
    Func_82253938 f1;
    Func_82253938 f2;
    int a[2];
    int b[2];
} Obj_82253938;

extern "C" void fn_8223A4D8(void *dst, void *src);
extern "C" void fn_82365BD8(void *dst, void *src);
extern "C" char lbl_82196C58[];
extern "C" char lbl_82197F04[];
extern "C" char lbl_82197F14[];

static __forceinline void Func_copy_82253938(Func_82253938 *d, Func_82253938 *s)
{
    if (s->impl == 0) {
        d->impl = 0;
    } else if (s->impl == (Impl_82253938 *)s->space) {
        d->impl = s->impl->vt->copy(s->impl, d);
    } else {
        d->impl = s->impl->vt->copy(s->impl, 0);
    }
}

extern "C" Obj_82253938 *fn_82253938(Obj_82253938 *self, Obj_82253938 *other)
{
    fn_8223A4D8(self, other);
    self->vt = lbl_82196C58;
    Func_copy_82253938(&self->f1, &other->f1);
    Func_copy_82253938(&self->f2, &other->f2);
    self->vt = lbl_82197F14;
    fn_82365BD8(self->a, other->a);
    fn_82365BD8(self->b, other->b);
    self->vt = lbl_82197F04;
    return self;
}
