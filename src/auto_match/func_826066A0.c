typedef struct Impl_826066A0 {
    void **vt;
    void (*fn)(void);
    int pad[2];
    struct Impl_826066A0 *impl;
} Impl_826066A0;

typedef struct Owner_826066A0 {
    char pad0[0x70];
    Impl_826066A0 func;
} Owner_826066A0;

extern void fn_82606860(void);
extern void *lbl_821CA8B0[];

void fn_826066A0(Owner_826066A0 *self)
{
    Impl_826066A0 *f = &self->func;
    Impl_826066A0 *p = f->impl;
    void (*fn)(void);

    if (p != 0) {
        ((void (*)(Impl_826066A0 *, int))p->vt[3])(p, p != f);
        f->impl = 0;
    }
    fn = fn_82606860;
    if (fn == 0) {
        f->impl = 0;
    } else {
        /* the impl is constructed in place in the function's own storage */
        void ***storage = &f->vt;
        void ***vtp = storage;
        *vtp = lbl_821CA8B0;
        f->fn = fn;
        f->impl = f;
    }
}
