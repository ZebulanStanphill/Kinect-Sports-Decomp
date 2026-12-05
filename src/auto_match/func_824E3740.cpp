/* Returns the singleton, creating it on first use: six zeroed words and an empty shared pointer. */
#include <memory>

struct Item_824E3740;

extern "C" void fn_822315A0(std::tr1::_Ref_count_base *rep);

template <>
__forceinline void std::tr1::_Ptr_base<Item_824E3740>::_Reset0(Item_824E3740 *ptr,
                                                               std::tr1::_Ref_count_base *rep)
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
    _Rep = rep;
    _Ptr = ptr;
}

struct Obj_824E3740 {
    __forceinline Obj_824E3740() : f0(0), f4(0), f8(0), fc(0), f10(0), f14(0), item((Item_824E3740 *)0)
    {
    }

    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    std::tr1::shared_ptr<Item_824E3740> item; /* 0x18 */
};

extern "C" Obj_824E3740 *lbl_83276750;

extern "C" Obj_824E3740 *fn_824E3740(void)
{
    if (lbl_83276750 == 0) {
        lbl_83276750 = new Obj_824E3740();
    }
    return lbl_83276750;
}
