typedef struct Impl_82606610 {
    void **vt;
    void (*fn)(void);
    int pad[2];
    struct Impl_82606610 *impl;
} Impl_82606610;

typedef struct Owner_82606610 {
    char pad0[0x58];
    Impl_82606610 func;
} Owner_82606610;

extern void fn_82606800(void);
extern void *lbl_821CA898[];

void fn_82606610(Owner_82606610 *self)
{
    Impl_82606610 *f = &self->func;
    Impl_82606610 *p = f->impl;
    void (*fn)(void);

    if (p != 0) {
        ((void (*)(Impl_82606610 *, int))p->vt[3])(p, p != f);
        f->impl = 0;
    }
    fn = fn_82606800;
    if (fn == 0) {
        f->impl = 0;
    } else {
        /* the impl is constructed in place in the function's own storage */
        void ***storage = &f->vt;
        void ***vtp = storage;
        *vtp = lbl_821CA898;
        f->fn = fn;
        f->impl = f;
    }
}
