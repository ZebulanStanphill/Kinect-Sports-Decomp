struct Obj_82693880 {
    virtual void Slot0();
    virtual void Slot1();
    virtual bool IsValid();
};

struct Default_82693880 {
    void *vt;
    int refs;
};

extern "C" void *fn_8267B890(void *heap, unsigned int size, int flags);
extern "C" void fn_8267C4F0(void *p);
extern "C" Obj_82693880 *fn_826E9FE8(int a, unsigned int flags, int c);
extern "C" Obj_82693880 *fn_8270D2D8(void *mem, Obj_82693880 *inner);
extern "C" char lbl_82005FD0[];
extern "C" void *lbl_831E7E64;

struct Ptr_82693880 {
    Obj_82693880 *p;

    Ptr_82693880 &operator=(Obj_82693880 *v)
    {
        if (p != 0) {
            fn_8267C4F0(p);
        }
        p = v;
        return *this;
    }

    Obj_82693880 *operator->() const
    {
        return p;
    }

    operator Obj_82693880 *() const
    {
        return p;
    }
};

static inline Obj_82693880 *InitDefault_82693880(Default_82693880 *d)
{
    d->refs = 1;
    d->vt = lbl_82005FD0;
    return (Obj_82693880 *)d;
}

struct Owner_82693880 {
    int field0;
    int field4;
    Ptr_82693880 obj; /* 0x8 */
};

extern "C" int fn_82693880(Owner_82693880 *o, int a, unsigned int flags, int c)
{
    Default_82693880 *def;

    o->obj = fn_826E9FE8(a, flags, c);
    if (o->obj && o->obj->IsValid()) {
        if (flags & 0x20) {
            void *mem = fn_8267B890(lbl_831E7E64, 0x28, 0);
            o->obj = mem ? fn_8270D2D8(mem, o->obj) : 0;
        }
        return 1;
    }
    def = (Default_82693880 *)fn_8267B890(lbl_831E7E64, 8, 0);
    o->obj = def ? InitDefault_82693880(def) : 0;
    return 0;
}
