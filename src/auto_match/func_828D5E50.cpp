// std::_Rotate (random-access) instantiated for std::deque<Element_828D5E50> unchecked iterators.
// The element is a 0x34-byte polymorphic record, so the deque keeps one element per block and
// std::swap of two elements stays out of line (fn_828D4E48).
#include <deque>

struct Element_828D5E50 {
    virtual void Release();
    int value;
    unsigned short data[21];
};

typedef std::_Deque_unchecked_iterator<Element_828D5E50, std::allocator<Element_828D5E50>> Unchecked_828D5E50;

template void std::_Rotate(Unchecked_828D5E50 first, Unchecked_828D5E50 mid, Unchecked_828D5E50 last,
                           int *distance, Element_828D5E50 *value);
