extern "C" void fn_822315A0(void *rep);
extern "C" float lbl_821CA45C[];

// A shared pointer {object, reference count}; fn_822315A0 releases the count.
struct Ptr_8232FFE8 {
    void *ptr;
    void *rep;

    __forceinline Ptr_8232FFE8() : ptr(0), rep(0)
    {
    }

    __forceinline ~Ptr_8232FFE8()
    {
        if (rep != 0) {
            fn_822315A0(rep);
        }
    }

    __forceinline void swap(Ptr_8232FFE8 &other)
    {
        void *r = rep;
        rep = other.rep;
        other.rep = r;
        void *p = ptr;
        ptr = other.ptr;
        other.ptr = p;
    }

    __forceinline void reset()
    {
        Ptr_8232FFE8().swap(*this);
    }
};

struct Target_8232FFE8 {
    char pad[0x794];
    float value;
};

struct Obj_8232FFE8 {
    char pad0[0xc];
    Target_8232FFE8 *target; /* 0x0c */
    char pad10[0x4];
    Ptr_8232FFE8 ptr14; /* 0x14 */
    char pad1c[0x14];
    Ptr_8232FFE8 ptr30; /* 0x30 */
};

extern "C" void fn_8232FFE8(Obj_8232FFE8 *o)
{
    o->ptr30.reset();
    {
        Target_8232FFE8 *target = o->target;
        Ptr_8232FFE8 old;
        old.swap(o->ptr14);
        target->value = lbl_821CA45C[1];
    }
}
