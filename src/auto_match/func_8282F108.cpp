// Introsort over pointers to ranges, ordered by their positions.

#include <algorithm>

struct Range_8282EE40 {
    int unknown0;
    unsigned int size;
    int unknown8;
    unsigned int offset;
};

struct RangeLess_8282EE40 {
    bool operator()(const Range_8282EE40 *left, const Range_8282EE40 *right) const
    {
        return left->offset + left->size <= right->offset;
    }
};

typedef Range_8282EE40 *T;
typedef RangeLess_8282EE40 P;
typedef std::pair<T *, T *> Range_8282F108;

namespace std
{
// fn_8282EE40, out of line.
template <> Range_8282F108 _Unguarded_partition<T *, P>(T *first, T *last, P predicate);
} // namespace std

// std::_Make_heap
extern "C" void fn_8282EBF8(T *first, T *last, P predicate, int *distanceType, T *valueType);
// std::_Sort_heap
extern "C" void fn_8282F098(T *first, T *last, P predicate);
// std::_Insertion_sort1
extern "C" void fn_8282EC60(T *first, T *last, P predicate, T *valueType);

// std::_Sort: introsort.
extern "C" void fn_8282F108(T *first, T *last, int ideal, P predicate)
{
    int count;

    for (; 32 < (count = last - first) && 0 < ideal;) {
        Range_8282F108 mid = std::_Unguarded_partition(first, last, predicate);

        ideal /= 2, ideal += ideal / 2;
        if (mid.first - first < last - mid.second) {
            fn_8282F108(first, mid.first, ideal, predicate);
            first = mid.second;
        } else {
            fn_8282F108(mid.second, last, ideal, predicate);
            last = mid.first;
        }
    }
    if (32 < count) {
        if (1 < last - first) {
            fn_8282EBF8(first, last, predicate, 0, 0);
        }
        fn_8282F098(first, last, predicate);
    } else if (1 < count) {
        fn_8282EC60(first, last, predicate, 0);
    }
}
