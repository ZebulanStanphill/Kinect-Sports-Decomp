typedef struct FuncImpl_82256ED0 FuncImpl_82256ED0;

typedef struct FuncImplVtbl_82256ED0 {
    FuncImpl_82256ED0 *(*Copy)(FuncImpl_82256ED0 *self, void *where);
} FuncImplVtbl_82256ED0;

struct FuncImpl_82256ED0 {
    FuncImplVtbl_82256ED0 *vt;
};

typedef struct Func_82256ED0 {
    char space[0x10];
    FuncImpl_82256ED0 *impl;
    int pad14;
} Func_82256ED0;

typedef struct Weak_82256ED0 {
    void *ptr;
    void *rep;
} Weak_82256ED0;

typedef struct Obj_82256ED0 {
    void *vt;
    char pad4[0x38 - 4];
    Func_82256ED0 f1;
    Func_82256ED0 f2;
    Weak_82256ED0 w[6];
    char s98[8];
    char sA0[8];
} Obj_82256ED0;

extern "C" void fn_8223A4D8(Obj_82256ED0 *self, Obj_82256ED0 *other);
extern "C" unsigned char fn_8223AAC0(void *rep);
extern "C" void fn_822315A0(void *rep);
extern "C" void fn_82365BD8(void *self, void *other);
extern "C" char lbl_82196C58[];
extern "C" char lbl_821981A8[];

static __forceinline void copyFunc(Func_82256ED0 *d, Func_82256ED0 *s)
{
    if (s->impl == 0)
        d->impl = 0;
    else if (s->impl == (void *)s->space)
        d->impl = s->impl->vt->Copy(s->impl, d->space);
    else
        d->impl = s->impl->vt->Copy(s->impl, 0);
}

static __forceinline void lockWeak(Weak_82256ED0 *d, Weak_82256ED0 *s)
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

extern "C" Obj_82256ED0 *fn_82256ED0(Obj_82256ED0 *self, Obj_82256ED0 *other)
{
    fn_8223A4D8(self, other);
    self->vt = lbl_82196C58;
    copyFunc(&self->f1, &other->f1);
    copyFunc(&self->f2, &other->f2);
    self->vt = lbl_821981A8;
    lockWeak(&self->w[0], &other->w[0]);
    lockWeak(&self->w[1], &other->w[1]);
    lockWeak(&self->w[2], &other->w[2]);
    lockWeak(&self->w[3], &other->w[3]);
    lockWeak(&self->w[4], &other->w[4]);
    lockWeak(&self->w[5], &other->w[5]);
    fn_82365BD8(self->s98, other->s98);
    fn_82365BD8(self->sA0, other->sA0);
    return self;
}
