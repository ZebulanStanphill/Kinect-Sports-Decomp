// std::_Sort over 0x5c-byte entries (valid ones first, then ascending key, then ascending id),
// from Visual C++ 2010's <algorithm>. std::_Unguarded_partition (fn_8243ECC8), _Adjust_heap
// (fn_82440118) and the loop of _Insertion_sort1 (fn_8243FDE0) stay out of line; make_heap and
// sort_heap are inlined.

#include <algorithm>

struct Entry_82440118 {
    int id;      /* 0x00 */
    int pad[17]; /* 0x04 */
    int key;     /* 0x48 */
    int valid;   /* 0x4c */
    int rest[3]; /* 0x50 */
};

struct Predicate_8243E7B0 {
    bool operator()(const Entry_82440118 &left, const Entry_82440118 &right) const
    {
        if (left.valid != 1) {
            return false;
        }
        if (right.valid != 1) {
            return true;
        }
        return right.key > left.key || (left.key == right.key && left.id < right.id);
    }
};

typedef Entry_82440118 T;
typedef Predicate_8243E7B0 P;

extern "C" __declspec(noalias) void fn_82440118(T *first, int hole, int bottom, T *value, P predicate);
extern "C" __declspec(noalias) void fn_8243FDE0(T *first, T *last, P *predicate);

namespace std
{
// fn_8243ECC8, out of line.
template <> __declspec(noalias) pair<T *, T *> _Unguarded_partition<T *, P>(T *first, T *last, P predicate);

template <>
__forceinline void _Adjust_heap<T *, int, T, P>(T *first, int hole, int bottom, T &&value, P predicate)
{
    fn_82440118(first, hole, bottom, &value, predicate);
}

// The original keeps the test of _Insertion_sort1 here and calls its loop.
template <> __forceinline void _Insertion_sort1<T *, P, T>(T *first, T *last, P predicate, T *)
{
    if (first != last) {
        fn_8243FDE0(first, last, &predicate);
    }
}
} // namespace std

template void std::_Sort<T *, int, P>(T *first, T *last, int ideal, P predicate);
