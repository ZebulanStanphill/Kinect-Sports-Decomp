typedef struct Vt_8225AB78 {
    void *(*f0)(void *, void *);
} Vt_8225AB78;

typedef struct Impl_8225AB78 {
    Vt_8225AB78 *vt;
} Impl_8225AB78;

typedef struct Fn_8225AB78 {
    char buf[16];
    Impl_8225AB78 *impl;
    int pad;
} Fn_8225AB78;

typedef struct Sp_8225AB78 {
    int ptr;
    void *rep;
} Sp_8225AB78;

typedef struct Obj_8225AB78 {
    void *vt;
    char pad[0x34];
    Fn_8225AB78 f38;
    Fn_8225AB78 f50;
    char x68[8];
    Sp_8225AB78 sp;
} Obj_8225AB78;

extern void fn_8223A4D8(Obj_8225AB78 *, Obj_8225AB78 *);
extern void fn_822315A0(void *);
extern unsigned char fn_8223AAC0(void *);
extern void fn_82365BD8(void *, void *);
extern char lbl_82196C58[];
extern char lbl_82198468[];

static __forceinline void fcopy(Fn_8225AB78 *dst, Fn_8225AB78 *src)
{
    if (src->impl == 0) {
        dst->impl = 0;
    } else if (src->impl == (Impl_8225AB78 *)src) {
        dst->impl = src->impl->vt->f0(src->impl, dst);
    } else {
        dst->impl = src->impl->vt->f0(src->impl, 0);
    }
}

Obj_8225AB78 *fn_8225AB78(Obj_8225AB78 *d, Obj_8225AB78 *s)
{
    Sp_8225AB78 *dp;
    void *rep;
    int ptr;
    fn_8223A4D8(d, s);
    d->vt = lbl_82196C58;
    fcopy(&d->f38, &s->f38);
    fcopy(&d->f50, &s->f50);
    d->vt = lbl_82198468;
    fn_82365BD8(d->x68, s->x68);
    dp = &d->sp;
    dp->ptr = 0;
    {
        void **pRep = &dp->rep;
        *pRep = 0;
    }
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
