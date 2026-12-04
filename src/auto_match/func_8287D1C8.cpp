// std::_Rotate (random-access) instantiated for std::deque<T *> unchecked iterators; the matching
// caller (std::rotate, func_8287D760) calls it as fn_8287D1C8. The element type is a placeholder:
// every 4-byte deque element produces this code.
#include <deque>

struct Element_8287D1C8;

typedef std::_Deque_unchecked_iterator<Element_8287D1C8 *, std::allocator<Element_8287D1C8 *>>
    Unchecked_8287D1C8;

template void std::_Rotate(Unchecked_8287D1C8 first, Unchecked_8287D1C8 mid, Unchecked_8287D1C8 last,
                           int *distance, Element_8287D1C8 **value);
