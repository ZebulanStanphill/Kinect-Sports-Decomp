typedef struct Impl_822C5B18 Impl_822C5B18;

typedef struct {
    Impl_822C5B18 *(*copy)(Impl_822C5B18 *self, void *where);
} ImplVt_822C5B18;

struct Impl_822C5B18 {
    ImplVt_822C5B18 *vt;
};

typedef struct {
    int space[4];
    Impl_822C5B18 *impl;
} Func_822C5B18;

Func_822C5B18 *fn_822C5B18(Func_822C5B18 *self, Func_822C5B18 *other)
{
    if (other->impl == 0) {
        self->impl = 0;
    } else if ((void *)other->impl == (void *)other) {
        self->impl = other->impl->vt->copy(other->impl, self);
    } else {
        self->impl = other->impl->vt->copy(other->impl, 0);
    }
    return self;
}
