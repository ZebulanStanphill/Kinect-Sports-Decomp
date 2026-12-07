#include <memory>

struct Pointee_82F58AE8;

typedef std::tr1::shared_ptr<Pointee_82F58AE8> SharedPtr_82F58AE8;

extern "C" void fn_822315A0(std::tr1::_Ref_count_base *rep);

template <> __forceinline void std::tr1::_Ptr_base<Pointee_82F58AE8>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

struct Callable_82F58AE8 {
    const void *vt;
    void *obj;
};

struct Func_82F58AE8 {
    union {
        double align;
        char space[16];
        Callable_82F58AE8 c;
    } u;

    Callable_82F58AE8 *ptr;
};

struct Owner_82F58AE8 {
    Owner_82F58AE8(void *owner);

    void *owner;
    int pad04;
    __int64 stamp;
    char state[0x1c0];
    SharedPtr_82F58AE8 a;
    SharedPtr_82F58AE8 b;
    SharedPtr_82F58AE8 c;
    SharedPtr_82F58AE8 d;
};

extern "C" char lbl_82165F34[];
extern "C" char lbl_82165F4C[];
extern "C" void *fn_82F58A68(void);
extern "C" void fn_82F58770(void *mgr, Owner_82F58AE8 *self, Func_82F58AE8 *f1, Func_82F58AE8 *f2);
extern "C" void fn_824B4288(void *state, unsigned int size);

Owner_82F58AE8::Owner_82F58AE8(void *owner)
{
    Func_82F58AE8 f1;
    Func_82F58AE8 f2;

    this->owner = owner;
    f2.u.c.vt = lbl_82165F4C;
    f2.u.c.obj = this;
    f2.ptr = &f2.u.c;
    f1.u.c.vt = lbl_82165F34;
    f1.u.c.obj = this;
    f1.ptr = &f1.u.c;
    fn_82F58770(fn_82F58A68(), this, &f1, &f2);
    fn_824B4288(state, 0x1c0);
    a.reset();
    b.reset();
    c.reset();
    stamp = 0;
}
