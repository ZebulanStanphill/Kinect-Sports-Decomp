// std::_Sort for unsigned __int64 elements with the default operator< (VS2010 <algorithm>); the heap
// and insertion-sort helpers stay calls.
#include <algorithm>
#include <utility>

typedef unsigned __int64 T;

extern template std::pair<T *, T *> std::_Unguarded_partition<T *>(T *, T *);

extern "C" void fn_828C9118(T *first, T *last, int);
extern "C" void fn_828C9008(T *first, T *last, int, int);
extern "C" void fn_828C96F0(T *first, T *last);

extern "C" void fn_828C9AC8(T *first, T *last, int ideal)
{
    int count;
    while (32 < (count = last - first) && 0 < ideal) {
        std::pair<T *, T *> mid = std::_Unguarded_partition(first, last);
        ideal /= 2;
        ideal += ideal / 2;

        if (mid.first - first < last - mid.second) {
            fn_828C9AC8(first, mid.first, ideal);
            first = mid.second;
        } else {
            fn_828C9AC8(mid.second, last, ideal);
            last = mid.first;
        }
    }
    if (32 < count) {
        if (1 < count) {
            fn_828C9008(first, last, 0, 0);
        }
        fn_828C96F0(first, last);
    } else if (1 < count) {
        fn_828C9118(first, last, 0);
    }
}
