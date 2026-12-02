typedef struct Vt_8223A1B0 {
    void *(*f0)(void *, void *);
} Vt_8223A1B0;

typedef struct Impl_8223A1B0 {
    Vt_8223A1B0 *vt;
} Impl_8223A1B0;

typedef struct Fn_8223A1B0 {
    char buf[16];
    Impl_8223A1B0 *impl;
    int pad;
} Fn_8223A1B0;

typedef struct Sp_8223A1B0 {
    int ptr;
    void *rep;
} Sp_8223A1B0;

typedef struct Obj_8223A1B0 {
    void *vt;
    char pad[0x34];
    Fn_8223A1B0 f38;
    Fn_8223A1B0 f50;
    char x68[8];
    Sp_8223A1B0 sp;
    char x78[8];
} Obj_8223A1B0;

extern void fn_8223A4D8(Obj_8223A1B0 *);
extern void fn_822315A0(void *);
extern unsigned char fn_8223AAC0(void *);
extern void fn_82365BD8(void *, void *);
extern char lbl_82196C58[];
extern char lbl_82196E28[];

static __forceinline void fcopy(Fn_8223A1B0 *dst, Fn_8223A1B0 *src)
{
    if (src->impl == 0) {
        dst->impl = 0;
    } else if (src->impl == (Impl_8223A1B0 *)src) {
        Impl_8223A1B0 *impl;
        impl = src->impl;
        dst->impl = impl->vt->f0(src->impl, dst);
    } else {
        dst->impl = src->impl->vt->f0(src->impl, 0);
    }
}

Obj_8223A1B0 *fn_8223A1B0(Obj_8223A1B0 *d, Obj_8223A1B0 *s)
{
    Sp_8223A1B0 *dp;
    void *rep;
    int ptr;
    fn_8223A4D8(d);
    d->vt = lbl_82196C58;
    fcopy(&d->f38, &s->f38);
    fcopy(&d->f50, &s->f50);
    d->vt = lbl_82196E28;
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
