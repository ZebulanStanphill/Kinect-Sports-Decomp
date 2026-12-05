// std::_Sort over 32-byte elements ordered by the float key at +0x10, from Visual C++ 2010's
// <algorithm>. std::_Unguarded_partition (fn_8250F738), _Adjust_heap (fn_8250FF18) and the
// insertion sort (fn_8250FBF0) stay out of line; make_heap and sort_heap are inlined.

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

extern "C" void fn_8250FF18(T *first, int hole, int bottom, T *value, P predicate);
extern "C" void fn_8250FBF0(T *first, T *last, P predicate);

namespace std
{
// fn_8250F738, out of line.
template <> pair<T *, T *> _Unguarded_partition<T *, P>(T *first, T *last, P predicate);

template <>
__forceinline void _Adjust_heap<T *, int, T, P>(T *first, int hole, int bottom, T &&value, P predicate)
{
    fn_8250FF18(first, hole, bottom, &value, predicate);
}

template <> __forceinline void _Insertion_sort<T *, P>(T *first, T *last, P predicate)
{
    fn_8250FBF0(first, last, predicate);
}
} // namespace std

template void std::_Sort<T *, int, P>(T *first, T *last, int ideal, P predicate);
