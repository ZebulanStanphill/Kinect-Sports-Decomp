#include <algorithm>

struct Entry_8227D380 {
    unsigned char bytes[0xdc];
};

struct Predicate_8227CBB0 {
    void *game;
};

typedef Entry_8227D380 T;
typedef Predicate_8227CBB0 P;

extern "C" __declspec(noalias) void fn_8227D380(T *first, int hole, int bottom, T *value, P predicate);
extern "C" __declspec(noalias) void fn_8227D108(T *first, T *last, P predicate);

namespace std
{
// fn_8227CD60, out of line.
template <> __declspec(noalias) pair<T *, T *> _Unguarded_partition<T *, P>(T *first, T *last, P predicate);

template <>
__forceinline void _Adjust_heap<T *, int, T, P>(T *first, int hole, int bottom, T &&value, P predicate)
{
    fn_8227D380(first, hole, bottom, &value, predicate);
}

template <> __forceinline void _Insertion_sort<T *, P>(T *first, T *last, P predicate)
{
    fn_8227D108(first, last, predicate);
}
} // namespace std

template void std::_Sort<T *, int, P>(T *first, T *last, int ideal, P predicate);
