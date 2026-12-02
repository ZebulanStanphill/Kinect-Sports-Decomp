typedef struct Vt_822423C8 {
    void *(*f0)(void *, void *);
} Vt_822423C8;

typedef struct Impl_822423C8 {
    Vt_822423C8 *vt;
} Impl_822423C8;

typedef struct Fn_822423C8 {
    char buf[16];
    Impl_822423C8 *impl;
    int pad;
} Fn_822423C8;

typedef struct Sp_822423C8 {
    int ptr;
    void *rep;
} Sp_822423C8;

typedef struct Obj_822423C8 {
    void *vt;
    char pad[0x34];
    Fn_822423C8 f38;
    Fn_822423C8 f50;
    char x68[8];
    char x70[8];
    char x78[8];
    Sp_822423C8 sp;
} Obj_822423C8;

extern void fn_8223A4D8(Obj_822423C8 *);
extern void fn_822315A0(void *);
extern unsigned char fn_8223AAC0(void *);
extern void fn_82365BD8(void *, void *);
extern char lbl_82196C58[];
extern char lbl_8219735C[];

static __forceinline void fcopy(Fn_822423C8 *dst, Fn_822423C8 *src)
{
    if (src->impl == 0) {
        dst->impl = 0;
    } else if (src->impl == (Impl_822423C8 *)src) {
        dst->impl = src->impl->vt->f0(src->impl, dst);
    } else {
        dst->impl = src->impl->vt->f0(src->impl, 0);
    }
}

Obj_822423C8 *fn_822423C8(Obj_822423C8 *d, Obj_822423C8 *s)
{
    Sp_822423C8 *dp;
    void *rep;
    int ptr;
    fn_8223A4D8(d);
    d->vt = lbl_82196C58;
    fcopy(&d->f38, &s->f38);
    fcopy(&d->f50, &s->f50);
    d->vt = lbl_8219735C;
    fn_82365BD8(d->x68, s->x68);
    fn_82365BD8(d->x70, s->x70);
    fn_82365BD8(d->x78, s->x78);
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
    return d;
}
