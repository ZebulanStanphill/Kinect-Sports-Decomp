#include <algorithm>

struct Entry_82440418 {
    int id; /* 0x00 */
    int pad[17];
    int key;
    int valid;
    int rest[3];
};

struct Predicate_8243E968 {
    bool operator()(const Entry_82440418 &left, const Entry_82440418 &right) const
    {
        return left.key > right.key || (left.key == right.key && left.id < right.id);
    }
};

typedef Entry_82440418 T;
typedef Predicate_8243E968 P;

extern "C" __declspec(noalias) void fn_82440418(T *first, int hole, int bottom, T *value, P predicate);
extern "C" __declspec(noalias) void fn_8243F748(T *first, T *last, P predicate);

namespace std
{
// fn_8243F2C0, out of line.
template <> __declspec(noalias) pair<T *, T *> _Unguarded_partition<T *, P>(T *first, T *last, P predicate);

template <>
__forceinline void _Adjust_heap<T *, int, T, P>(T *first, int hole, int bottom, T &&value, P predicate)
{
    fn_82440418(first, hole, bottom, &value, predicate);
}

template <> __forceinline void _Insertion_sort<T *, P>(T *first, T *last, P predicate)
{
    fn_8243F748(first, last, predicate);
}
} // namespace std

template void std::_Sort<T *, int, P>(T *first, T *last, int ideal, P predicate);
