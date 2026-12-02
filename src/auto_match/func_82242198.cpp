typedef struct Vt_82242198 {
    void *(*f0)(void *, void *);
} Vt_82242198;

typedef struct Impl_82242198 {
    Vt_82242198 *vt;
} Impl_82242198;

typedef struct Fn_82242198 {
    char buf[16];
    Impl_82242198 *impl;
    int pad;
} Fn_82242198;
struct RefCountBase;

struct Sp_82242198 {
    void *ptr;
    RefCountBase *rep;
};

typedef struct Obj_82242198 {
    void *vt;
    char pad[0x34];
    Fn_82242198 f38;
    Fn_82242198 f50;
    Sp_82242198 sp;
} Obj_82242198;

extern "C" {
Obj_82242198 *fn_8223A4D8(Obj_82242198 *, Obj_82242198 *);
void fn_822315A0(RefCountBase *);
unsigned char fn_8223AAC0(RefCountBase *);
extern char lbl_82196C58[];
extern char lbl_8219733C[];
}

// The two constructor stages use the same linked vtable address.
namespace FinalVtable
{
extern "C" char lbl_8219733C[];
}

static __forceinline void CopyCallable(Fn_82242198 *dst, Fn_82242198 *src)
{
    if (src->impl == 0) {
        dst->impl = 0;
    } else if (src->impl == (Impl_82242198 *)src) {
        dst->impl = (Impl_82242198 *)src->impl->vt->f0(src->impl, dst);
    } else {
        dst->impl = (Impl_82242198 *)src->impl->vt->f0(src->impl, 0);
    }
}

static __forceinline void LockWeakPointer(Sp_82242198 *dp, Sp_82242198 *sp)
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

extern "C" Obj_82242198 *fn_82242198(Obj_82242198 *d, Obj_82242198 *s)
{
    fn_8223A4D8(d, s);
    d->vt = lbl_82196C58;
    CopyCallable(&d->f38, &s->f38);
    CopyCallable(&d->f50, &s->f50);
    d->vt = lbl_8219733C;
    LockWeakPointer(&d->sp, &s->sp);
    d->vt = FinalVtable::lbl_8219733C;
    return d;
}
