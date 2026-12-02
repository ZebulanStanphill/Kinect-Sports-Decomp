typedef struct Impl_82254A78 Impl_82254A78;

typedef struct ImplVtbl_82254A78 {
    Impl_82254A78 *(*copy)(Impl_82254A78 *self, void *where);
} ImplVtbl_82254A78;

struct Impl_82254A78 {
    ImplVtbl_82254A78 *vt;
};

typedef struct Func_82254A78 {
    unsigned int space[4];
    Impl_82254A78 *impl;
    int f14;
} Func_82254A78;

typedef struct Ref_82254A78 {
    void *ptr;
    void *rep;
} Ref_82254A78;

typedef struct Obj_82254A78 {
    void *vt;
    char pad4[0x38 - 4];
    Func_82254A78 f38;
    Func_82254A78 f50;
    unsigned int f68[2];
    unsigned int f70[2];
    unsigned int f78[2];
    unsigned int f80[2];
    Ref_82254A78 f88;
    unsigned int f90[2];
    Ref_82254A78 f98;
} Obj_82254A78;

extern char lbl_82196C58[];
extern char lbl_82197FC4[];
extern void fn_8223A4D8(Obj_82254A78 *self, const Obj_82254A78 *src);
extern unsigned char fn_8223AAC0(void *rep);
extern void fn_822315A0(void *rep);
extern void fn_82365BD8(void *dst, const void *src);

static __forceinline void CopyFunc_82254A78(Func_82254A78 *dst, const Func_82254A78 *src)
{
    if (src->impl == 0) {
        dst->impl = 0;
    } else if ((void *)src->impl == (void *)src) {
        dst->impl = src->impl->vt->copy(src->impl, dst);
    } else {
        dst->impl = src->impl->vt->copy(src->impl, 0);
    }
}

static __forceinline void CopyRef_82254A78(Ref_82254A78 *dst, const Ref_82254A78 *src)
{
    void *rep;
    void *ptr;

    dst->ptr = 0;
    dst->rep = 0;
    rep = src->rep;
    ptr = src->ptr;
    if (rep != 0 && fn_8223AAC0(rep)) {
        if (dst->rep != 0) {
            fn_822315A0(dst->rep);
        }
        dst->rep = rep;
        dst->ptr = ptr;
    }
}

Obj_82254A78 *fn_82254A78(Obj_82254A78 *self, const Obj_82254A78 *src)
{
    fn_8223A4D8(self, src);
    self->vt = lbl_82196C58;
    CopyFunc_82254A78(&self->f38, &src->f38);
    CopyFunc_82254A78(&self->f50, &src->f50);
    self->vt = lbl_82197FC4;
    fn_82365BD8(self->f68, src->f68);
    fn_82365BD8(self->f70, src->f70);
    fn_82365BD8(self->f78, src->f78);
    fn_82365BD8(self->f80, src->f80);
    CopyRef_82254A78(&self->f88, &src->f88);
    fn_82365BD8(self->f90, src->f90);
    CopyRef_82254A78(&self->f98, &src->f98);
    return self;
}
