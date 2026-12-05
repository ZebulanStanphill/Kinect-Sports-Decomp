typedef struct FuncImpl_82254C08 FuncImpl_82254C08;

typedef struct FuncImplVtbl_82254C08 {
    FuncImpl_82254C08 *(*Copy)(FuncImpl_82254C08 *self, void *where);
} FuncImplVtbl_82254C08;

struct FuncImpl_82254C08 {
    FuncImplVtbl_82254C08 *vt;
};

typedef struct Func_82254C08 {
    char space[0x10];
    FuncImpl_82254C08 *impl;
    int pad14;
} Func_82254C08;

typedef struct Weak_82254C08 {
    void *ptr;
    void *rep;
} Weak_82254C08;

typedef struct Obj_82254C08 {
    void *vt;
    char pad4[0x38 - 4];
    Func_82254C08 f1;
    Func_82254C08 f2;
    char s68[8];
    char s70[8];
    Weak_82254C08 w78;
    Weak_82254C08 w80;
    Weak_82254C08 w88;
    Weak_82254C08 w90;
    Weak_82254C08 w98;
} Obj_82254C08;

extern "C" void fn_8223A4D8(Obj_82254C08 *self, Obj_82254C08 *other);
extern "C" unsigned char fn_8223AAC0(void *rep);
extern "C" void fn_822315A0(void *rep);
extern "C" void fn_82365BD8(void *self, void *other);
extern "C" char lbl_82196C58[];
extern "C" char lbl_82197FD4[];

static __forceinline void copyFunc(Func_82254C08 *d, Func_82254C08 *s)
{
    if (s->impl == 0)
        d->impl = 0;
    else if (s->impl == (void *)s->space)
        d->impl = s->impl->vt->Copy(s->impl, d->space);
    else
        d->impl = s->impl->vt->Copy(s->impl, 0);
}

static __forceinline void lockWeak(Weak_82254C08 *d, Weak_82254C08 *s)
{
    void *rep;
    void *ptr;
    d->ptr = 0;
    d->rep = 0;
    rep = s->rep;
    ptr = s->ptr;
    if (rep != 0 && fn_8223AAC0(rep)) {
        if (d->rep != 0)
            fn_822315A0(d->rep);
        d->rep = rep;
        d->ptr = ptr;
    }
}

extern "C" Obj_82254C08 *fn_82254C08(Obj_82254C08 *self, Obj_82254C08 *other)
{
    fn_8223A4D8(self, other);
    self->vt = lbl_82196C58;
    copyFunc(&self->f1, &other->f1);
    copyFunc(&self->f2, &other->f2);
    self->vt = lbl_82197FD4;
    fn_82365BD8(self->s68, other->s68);
    fn_82365BD8(self->s70, other->s70);
    lockWeak(&self->w78, &other->w78);
    lockWeak(&self->w80, &other->w80);
    lockWeak(&self->w88, &other->w88);
    lockWeak(&self->w90, &other->w90);
    lockWeak(&self->w98, &other->w98);
    return self;
}
