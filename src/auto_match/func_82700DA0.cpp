extern "C" void fn_826824B0(void *p);
extern "C" void fn_8269A608(void *p);
extern "C" void fn_8267BE38(void *p);

struct Ptr_82700DA0 {
    void *p;

    __forceinline ~Ptr_82700DA0()
    {
        if (p != 0) {
            fn_826824B0(p);
        }
    }
};

struct RefCount_82700DA0 {
    int refs;

    __forceinline void Release()
    {
        if (--refs <= 0) {
            fn_8269A608(this);
            fn_8267BE38(this);
        }
    }
};

struct Ref_82700DA0 {
    RefCount_82700DA0 *p;

    __forceinline ~Ref_82700DA0()
    {
        if (p != 0) {
            p->Release();
        }
    }
};

struct Pair_826ADCE8 {
    void *a;
    void *b;
    unsigned char flags;

    __forceinline ~Pair_826ADCE8()
    {
        if ((flags & 2) == 0 && a != 0) {
            fn_826824B0(a);
        }
        a = 0;
        if ((flags & 1) == 0 && b != 0) {
            fn_826824B0(b);
        }
        b = 0;
    }
};

struct Obj_82700DA0 {
    Ptr_82700DA0 first;
    Ref_82700DA0 ref;
    Pair_826ADCE8 pair;

    __forceinline ~Obj_82700DA0()
    {
    }
};

extern "C" void fn_82700DA0(Obj_82700DA0 *self)
{
    self->Obj_82700DA0::~Obj_82700DA0();
}
