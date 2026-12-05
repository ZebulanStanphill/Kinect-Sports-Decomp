/* Returns fn_828AD0F8 of the value of the object found for p->key (looked up twice through a
   shared pointer), or 0 when p is null or nothing is found. */
#include <memory>

struct Target_82593B00 {
    int pad0;
    int pad4;
    int value; /* 0x08 */
};

extern "C" void fn_822315A0(std::tr1::_Ref_count_base *rep);

template <> __forceinline void std::tr1::_Ptr_base<Target_82593B00>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

struct Obj_82593B00 {
    char pad[0xd48];
    int key; /* 0xd48 */
};

std::tr1::shared_ptr<Target_82593B00> Find_82593B00(int key);
extern "C" int fn_828AD0F8(int value);

extern "C" int fn_82593B00(Obj_82593B00 *p)
{
    if (p != 0 && Find_82593B00(p->key))
        return fn_828AD0F8(Find_82593B00(p->key)->value);
    return 0;
}
