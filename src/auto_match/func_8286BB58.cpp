// std::_Sort over std::string elements (operator<), instantiated from Visual C++ 2010's
// <algorithm>. std::_Unguarded_partition (fn_8286B7E0) stays out of line; the heap and
// insertion sort helpers are calls to their own out-of-line copies.
#include <algorithm>
#include <string>

typedef std::string T;

extern "C" {
void fn_8286B5F8(T *first, T *last, int *distanceType, T *valueType);
void fn_8286B778(T *first, T *last, T *valueType);
void fn_8286B670(T *first, T *last, T *valueType);
}

namespace std
{
// fn_8286B7E0, out of line.
template <> pair<T *, T *> _Unguarded_partition<T *>(T *first, T *last);

template <> __forceinline void _Make_heap(T *first, T *last, int *distanceType, T *valueType)
{
    fn_8286B5F8(first, last, distanceType, valueType);
}

template <> __forceinline void _Pop_heap_0(T *first, T *last, T *valueType)
{
    fn_8286B778(first, last, valueType);
}

template <> __forceinline void _Insertion_sort1(T *first, T *last, T *valueType)
{
    fn_8286B670(first, last, valueType);
}
} // namespace std

template void std::_Sort<T *, int>(T *first, T *last, int ideal);
