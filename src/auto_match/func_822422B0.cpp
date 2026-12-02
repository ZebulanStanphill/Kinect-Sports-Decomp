typedef struct Vt_822422B0 {
    void *(*f0)(void *, void *);
} Vt_822422B0;

typedef struct Impl_822422B0 {
    Vt_822422B0 *vt;
} Impl_822422B0;

typedef struct Fn_822422B0 {
    char buf[16];
    Impl_822422B0 *impl;
    int pad;
} Fn_822422B0;
struct RefCountBase;

struct Sp_822422B0 {
    void *ptr;
    RefCountBase *rep;
};

typedef struct Obj_822422B0 {
    void *vt;
    char pad[0x34];
    Fn_822422B0 f38;
    Fn_822422B0 f50;
    Sp_822422B0 sp;
} Obj_822422B0;

extern "C" {
Obj_822422B0 *fn_8223A4D8(Obj_822422B0 *, Obj_822422B0 *);
void fn_822315A0(RefCountBase *);
unsigned char fn_8223AAC0(RefCountBase *);
extern char lbl_82196C58[];
extern char lbl_8219734C[];
}

// The two constructor stages use the same linked vtable address.
namespace FinalVtable
{
extern "C" char lbl_8219734C[];
}

static __forceinline void CopyCallable(Fn_822422B0 *dst, Fn_822422B0 *src)
{
    if (src->impl == 0) {
        dst->impl = 0;
    } else if (src->impl == (Impl_822422B0 *)src) {
        dst->impl = (Impl_822422B0 *)src->impl->vt->f0(src->impl, dst);
    } else {
        dst->impl = (Impl_822422B0 *)src->impl->vt->f0(src->impl, 0);
    }
}

static __forceinline void LockWeakPointer(Sp_822422B0 *dp, Sp_822422B0 *sp)
{
    RefCountBase *rep;
    void *ptr;
    dp->ptr = 0;
    dp->rep = 0;
    rep = sp->rep;
    ptr = sp->ptr;
    if (rep != 0 && fn_8223AAC0(rep) != 0) {
        if (dp->rep != 0)
            fn_822315A0(dp->rep);
        dp->rep = rep;
        dp->ptr = ptr;
    }
}

extern "C" Obj_822422B0 *fn_822422B0(Obj_822422B0 *d, Obj_822422B0 *s)
{
    fn_8223A4D8(d, s);
    d->vt = lbl_82196C58;
    CopyCallable(&d->f38, &s->f38);
    CopyCallable(&d->f50, &s->f50);
    d->vt = lbl_8219734C;
    LockWeakPointer(&d->sp, &s->sp);
    d->vt = FinalVtable::lbl_8219734C;
    return d;
}
