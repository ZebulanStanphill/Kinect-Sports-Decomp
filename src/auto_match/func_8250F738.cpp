// std::_Unguarded_partition over 32-byte elements ordered by the float key at +0x10, from
// Visual C++ 2010's <algorithm>, instantiated out of line for std::_Sort (fn_8250F558);
// std::_Med3 stays a call to fn_8250FDA0.

#include <algorithm>

struct Element_8250F558 {
    unsigned __int64 first;  /* 0x00 */
    unsigned __int64 second; /* 0x08 */
    float key;               /* 0x10 */
    unsigned int pad14;
    unsigned __int64 fourth; /* 0x18 */
};

struct Less_8250F558 {
    int operator()(const Element_8250F558 &left, const Element_8250F558 &right) const
    {
        return left.key < right.key;
    }
};

typedef Element_8250F558 T;
typedef Less_8250F558 P;

extern "C" void fn_8250FDA0(T *first, T *mid, T *last);

template <> __forceinline void std::_Med3(T *first, T *mid, T *last, P predicate)
{
    fn_8250FDA0(first, mid, last);
}

template std::pair<T *, T *> std::_Unguarded_partition<T *, P>(T *first, T *last, P predicate);
