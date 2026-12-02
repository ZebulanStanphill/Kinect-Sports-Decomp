typedef struct Vt_82253B40 {
    void *(*f0)(void *, void *);
} Vt_82253B40;

typedef struct Impl_82253B40 {
    Vt_82253B40 *vt;
} Impl_82253B40;

typedef struct Fn_82253B40 {
    char buf[16];
    Impl_82253B40 *impl;
    int pad;
} Fn_82253B40;
struct RefCountBase;

struct Sp_82253B40 {
    void *ptr;
    RefCountBase *rep;
};

typedef struct Obj_82253B40 {
    void *vt;
    char pad[0x34];
    Fn_82253B40 f38;
    Fn_82253B40 f50;
    Sp_82253B40 sp;
} Obj_82253B40;

extern "C" {
Obj_82253B40 *fn_8223A4D8(Obj_82253B40 *, Obj_82253B40 *);
void fn_822315A0(RefCountBase *);
unsigned char fn_8223AAC0(RefCountBase *);
extern char lbl_82196C58[];
extern char lbl_82197F44[];
}

// The two constructor stages use the same linked vtable address.
namespace FinalVtable
{
extern "C" char lbl_82197F44[];
}

static __forceinline void CopyCallable(Fn_82253B40 *dst, Fn_82253B40 *src)
{
    if (src->impl == 0) {
        dst->impl = 0;
    } else if (src->impl == (Impl_82253B40 *)src) {
        dst->impl = (Impl_82253B40 *)src->impl->vt->f0(src->impl, dst);
    } else {
        dst->impl = (Impl_82253B40 *)src->impl->vt->f0(src->impl, 0);
    }
}

static __forceinline void LockWeakPointer(Sp_82253B40 *dp, Sp_82253B40 *sp)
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

extern "C" Obj_82253B40 *fn_82253B40(Obj_82253B40 *d, Obj_82253B40 *s)
{
    fn_8223A4D8(d, s);
    d->vt = lbl_82196C58;
    CopyCallable(&d->f38, &s->f38);
    CopyCallable(&d->f50, &s->f50);
    d->vt = lbl_82197F44;
    LockWeakPointer(&d->sp, &s->sp);
    d->vt = FinalVtable::lbl_82197F44;
    return d;
}
