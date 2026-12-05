// std::_Sort over (value, priority) entries ordered by ascending priority, from Visual C++ 2010's
// <algorithm>. std::_Unguarded_partition (fn_82450AE0) and _Adjust_heap (fn_82450E80) stay out of
// line; make_heap, sort_heap and the insertion sort are inlined.

#include <algorithm>

typedef std::pair<unsigned int, int> Entry_82450AE0;

struct Less_82450AE0 {
    bool operator()(Entry_82450AE0 left, Entry_82450AE0 right) const
    {
        return left.second < right.second;
    }
};

typedef Entry_82450AE0 T;
typedef Less_82450AE0 P;

extern "C" void fn_82450E80(T *first, int hole, int bottom, const T &value, P predicate);

namespace std
{
// fn_82450AE0, out of line.
template <> pair<T *, T *> _Unguarded_partition<T *, P>(T *first, T *last, P predicate);

template <>
__forceinline void _Adjust_heap<T *, int, T, P>(T *first, int hole, int bottom, T &&value, P predicate)
{
    fn_82450E80(first, hole, bottom, value, predicate);
}
} // namespace std

template void std::_Sort<T *, int, P>(T *first, T *last, int ideal, P predicate);
