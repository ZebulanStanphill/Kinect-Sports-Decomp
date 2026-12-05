// std::_Sort over 8-byte elements with a function-pointer predicate, from Visual C++ 2010's
// <algorithm>. std::_Unguarded_partition (fn_823D70B0), _Adjust_heap (fn_823D7540) and the
// insertion sort (fn_823D73A0) stay out of line; make_heap and sort_heap are inlined.

#include <algorithm>

struct Element_823D70B0 {
    unsigned int first;
    unsigned int second;
};

typedef Element_823D70B0 T;
typedef bool (*P)(const T &left, const T &right);

extern "C" void fn_823D7540(T *first, int hole, int bottom, T *value, P predicate);
extern "C" void fn_823D73A0(T *first, T *last, P predicate);

namespace std
{
// fn_823D70B0, out of line.
template <> pair<T *, T *> _Unguarded_partition<T *, P>(T *first, T *last, P predicate);

template <>
__forceinline void _Adjust_heap<T *, int, T, P>(T *first, int hole, int bottom, T &&value, P predicate)
{
    fn_823D7540(first, hole, bottom, &value, predicate);
}

template <> __forceinline void _Insertion_sort<T *, P>(T *first, T *last, P predicate)
{
    fn_823D73A0(first, last, predicate);
}
} // namespace std

template void std::_Sort<T *, int, P>(T *first, T *last, int ideal, P predicate);
