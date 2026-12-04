// std::_Move over the stable_sort buffer of Entry_8266D3E0 (a weak_ptr and an int),
// used by std::_Buffered_rotate (fn_8266DCC0).
#include <memory>

struct Object_8266D3E0;

extern "C" void fn_8256E1D8(void *self, Object_8266D3E0 *ptr, std::tr1::_Ref_count_base *rep);

// weak_ptr's _Resetw is out of line (fn_8256E1D8, folded across element types).
template <>
template <>
__forceinline void std::tr1::_Ptr_base<Object_8266D3E0>::_Resetw<Object_8266D3E0>(Object_8266D3E0 *ptr,
                                                                                  _Ref_count_base *rep)
{
    fn_8256E1D8(this, ptr, rep);
}

struct Entry_8266D3E0 {
    std::tr1::weak_ptr<Object_8266D3E0> object;
    int value;
};

template Entry_8266D3E0 *std::_Move(Entry_8266D3E0 *, Entry_8266D3E0 *, Entry_8266D3E0 *);
