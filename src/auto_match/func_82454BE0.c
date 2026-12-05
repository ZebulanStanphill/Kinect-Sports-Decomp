typedef struct Fn_82454BE0 Fn_82454BE0;
typedef struct Impl_82454BE0 Impl_82454BE0;

typedef struct ImplVt_82454BE0 {
    Impl_82454BE0 *(*clone)(Impl_82454BE0 *self, Fn_82454BE0 *where);
    void *f4;
    void *f8;
    void (*destroy)(Impl_82454BE0 *self, int dealloc);
} ImplVt_82454BE0;

struct Impl_82454BE0 {
    ImplVt_82454BE0 *vt;
};

struct Fn_82454BE0 {
    int storage[4];
    Impl_82454BE0 *impl;
};

typedef struct Obj_82454BE0 {
    char pad[0x8];
    Fn_82454BE0 fn;
} Obj_82454BE0;

static __forceinline void Tidy(Fn_82454BE0 *fn)
{
    if (fn->impl != 0) {
        fn->impl->vt->destroy(fn->impl, (Fn_82454BE0 *)fn->impl != fn);
        fn->impl = 0;
    }
}

void fn_82454BE0(Obj_82454BE0 *self, Fn_82454BE0 *src)
{
    Fn_82454BE0 *dst = &self->fn;
    if (dst != src) {
        Tidy(dst);
        if (src->impl == 0) {
            dst->impl = 0;
        } else if ((Fn_82454BE0 *)src->impl == src) {
            dst->impl = src->impl->vt->clone(src->impl, dst);
        } else {
            dst->impl = src->impl->vt->clone(src->impl, 0);
        }
    }
    Tidy(src);
}
