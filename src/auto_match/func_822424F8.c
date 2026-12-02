typedef struct Vt_822424F8 {
    void *(*f0)(void *, void *);
} Vt_822424F8;

typedef struct Impl_822424F8 {
    Vt_822424F8 *vt;
} Impl_822424F8;

typedef struct Fn_822424F8 {
    char buf[16];
    Impl_822424F8 *impl;
    int pad;
} Fn_822424F8;

typedef struct Sp_822424F8 {
    int ptr;
    void *rep;
} Sp_822424F8;

typedef struct Obj_822424F8 {
    void *vt;
    char pad[0x34];
    Fn_822424F8 f38;
    Fn_822424F8 f50;
    char x68[8];
    Sp_822424F8 sp;
    char x78[8];
} Obj_822424F8;

extern void fn_8223A4D8(Obj_822424F8 *);
extern void fn_822315A0(void *);
extern unsigned char fn_8223AAC0(void *);
extern void fn_82365BD8(void *, void *);
extern char lbl_82196C58[];
extern char lbl_8219736C[];

static __forceinline void fcopy(Fn_822424F8 *dst, Fn_822424F8 *src)
{
    if (src->impl == 0) {
        dst->impl = 0;
    } else if (src->impl == (Impl_822424F8 *)src) {
        Impl_822424F8 *impl;
        impl = src->impl;
        dst->impl = impl->vt->f0(src->impl, dst);
    } else {
        dst->impl = src->impl->vt->f0(src->impl, 0);
    }
}

Obj_822424F8 *fn_822424F8(Obj_822424F8 *d, Obj_822424F8 *s)
{
    Sp_822424F8 *dp;
    void *rep;
    int ptr;
    fn_8223A4D8(d);
    d->vt = lbl_82196C58;
    fcopy(&d->f38, &s->f38);
    fcopy(&d->f50, &s->f50);
    d->vt = lbl_8219736C;
    fn_82365BD8(d->x68, s->x68);
    dp = &d->sp;
    dp->ptr = 0;
    dp->rep = 0;
    rep = s->sp.rep;
    ptr = s->sp.ptr;
    if (rep != 0 && fn_8223AAC0(rep) != 0) {
        if (dp->rep != 0)
            fn_822315A0(dp->rep);
        dp->rep = rep;
        dp->ptr = ptr;
    }
    fn_82365BD8(d->x78, s->x78);
    return d;
}
