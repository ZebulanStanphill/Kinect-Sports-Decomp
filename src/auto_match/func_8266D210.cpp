// std::_Move_backward over the stable_sort buffer of Entry_8266D210 (a weak_ptr and an int),
// used by std::_Buffered_rotate (fn_8266DCC0).
#include <memory>

struct Object_8266D210;

extern "C" void fn_8256E1D8(void *self, Object_8266D210 *ptr, std::tr1::_Ref_count_base *rep);

// weak_ptr's _Resetw is out of line (fn_8256E1D8, folded across element types).
template <>
template <>
__forceinline void std::tr1::_Ptr_base<Object_8266D210>::_Resetw<Object_8266D210>(Object_8266D210 *ptr,
                                                                                  _Ref_count_base *rep)
{
    fn_8256E1D8(this, ptr, rep);
}

struct Entry_8266D210 {
    std::tr1::weak_ptr<Object_8266D210> object;
    int value;
};

template Entry_8266D210 *std::_Move_backward(Entry_8266D210 *, Entry_8266D210 *, Entry_8266D210 *);
