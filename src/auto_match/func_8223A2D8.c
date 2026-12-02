typedef struct Impl_8223A2D8 Impl_8223A2D8;

typedef struct ImplVt_8223A2D8 {
    Impl_8223A2D8 *(*copy)(Impl_8223A2D8 *self, void *where);
} ImplVt_8223A2D8;

struct Impl_8223A2D8 {
    ImplVt_8223A2D8 *vt;
};

typedef struct Func_8223A2D8 {
    int space[4];
    Impl_8223A2D8 *impl;
    int pad;
} Func_8223A2D8;

typedef struct Ref_8223A2D8 {
    int v;
    void *p;
} Ref_8223A2D8;

typedef struct Obj_8223A2D8 {
    void *vt;
    int base[13];
    Func_8223A2D8 f1; /* 0x38 */
    Func_8223A2D8 f2; /* 0x50 */
    Ref_8223A2D8 r1;  /* 0x68 */
    Ref_8223A2D8 r2;  /* 0x70 */
    int tail[1];
} Obj_8223A2D8;

extern void fn_8223A4D8(Obj_8223A2D8 *dst, Obj_8223A2D8 *src);
extern unsigned char fn_8223AAC0(void *p);
extern void fn_822315A0(void *p);
extern void fn_82365BD8(void *dst, void *src);
extern char lbl_82196C58[];
extern char lbl_82196E38[];

static __forceinline void copyFunc_8223A2D8(Func_8223A2D8 *d, Func_8223A2D8 *s)
{
    if (s->impl == 0) {
        d->impl = 0;
    } else if (s->impl == (Impl_8223A2D8 *)s) {
        d->impl = s->impl->vt->copy(s->impl, d);
    } else {
        d->impl = s->impl->vt->copy(s->impl, 0);
    }
}

static __forceinline void copyRef_8223A2D8(Ref_8223A2D8 *d, Ref_8223A2D8 *s)
{
    d->v = 0;
    d->p = 0;
    {
        void *p = s->p;
        int v = s->v;
        if (p != 0 && fn_8223AAC0(p)) {
            if (d->p != 0) {
                fn_822315A0(d->p);
            }
            d->p = p;
            d->v = v;
        }
    }
}

Obj_8223A2D8 *fn_8223A2D8(Obj_8223A2D8 *dst, Obj_8223A2D8 *src)
{
    fn_8223A4D8(dst, src);
    dst->vt = lbl_82196C58;
    copyFunc_8223A2D8(&dst->f1, &src->f1);
    copyFunc_8223A2D8(&dst->f2, &src->f2);
    dst->vt = lbl_82196E38;
    copyRef_8223A2D8(&dst->r1, &src->r1);
    copyRef_8223A2D8(&dst->r2, &src->r2);
    fn_82365BD8(dst->tail, src->tail);
    return dst;
}
