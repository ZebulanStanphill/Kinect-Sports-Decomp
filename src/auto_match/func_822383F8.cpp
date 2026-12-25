#include <memory>

extern "C" {
void fn_822315A0(std::tr1::_Ref_count_base *rep);
unsigned char fn_8223AAC0(std::tr1::_Ref_count_base *rep);
void fn_82240DB8(void *p, int a);
void fn_82240E68(void *p, int a, int b);
void fn_8288B300(void *p, int a);
extern char lbl_82196934[];
extern char lbl_82196A14[];
extern char lbl_821970F0[];
}

/* Derived sub-object vtable, folded onto the base one by ICF. */
namespace Final_822383F8
{
extern "C" char lbl_821970F0[];
}

struct SubBase_822383F8 {
    void *vt;
    int field04;
    int mode;

    __forceinline SubBase_822383F8()
    {
        fn_82240DB8(this, 1);
        mode = 8;
        vt = lbl_821970F0;
    }
};

struct Sub_822383F8 : SubBase_822383F8 {
    __forceinline Sub_822383F8()
    {
        fn_82240E68(&field04, 0, 0);
        vt = Final_822383F8::lbl_821970F0;
    }
};

struct Base_822383F8 {
    void *vt;
    char pad04[0x30];

    __forceinline Base_822383F8()
    {
        fn_8288B300(this, 1);
        vt = lbl_82196934;
    }
};

struct Object_822383F8 : Base_822383F8 {
    Sub_822383F8 sub;
    char pad40[0x8c - 0x40];

    __forceinline Object_822383F8()
    {
        vt = lbl_82196A14;
    }
};

template <> __forceinline void std::tr1::_Ptr_base<Object_822383F8>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

template <>
__forceinline void std::tr1::_Ptr_base<Object_822383F8>::_Reset0(Object_822383F8 *ptr,
                                                                 std::tr1::_Ref_count_base *rep)
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
    _Rep = rep;
    _Ptr = ptr;
}

struct SharedOut_822383F8 {
    Object_822383F8 *ptr;
    std::tr1::_Ref_count_base *rep;
};

extern "C" SharedOut_822383F8 *fn_822383F8(SharedOut_822383F8 *out)
{
    std::tr1::shared_ptr<Object_822383F8> created = std::tr1::make_shared<Object_822383F8>();
    SharedOut_822383F8 *src = (SharedOut_822383F8 *)&created;

    out->ptr = 0;
    out->rep = 0;
    if (src->rep != 0) {
        if (fn_8223AAC0(src->rep) != 0) {
            if (out->rep != 0) {
                fn_822315A0(out->rep);
            }
            out->rep = src->rep;
            out->ptr = src->ptr;
        }
    }
    return out;
}
