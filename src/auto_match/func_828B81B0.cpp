#include <algorithm>
#include <utility>

struct Entry_828B6E50 {
    void *first;
    unsigned int second;
};

inline void swap(Entry_828B6E50 &a, Entry_828B6E50 &b)
{
    std::swap(a.second, b.second);
    std::swap(a.first, b.first);
}

extern "C" float fn_828B9180(void *);
extern "C" void fn_828B6AB8(Entry_828B6E50 *first, Entry_828B6E50 *mid, Entry_828B6E50 *last);

struct Greater_828B6E50 {
    bool operator()(const Entry_828B6E50 &left, const Entry_828B6E50 &right) const
    {
        void *a = left.first;
        void *b = right.first;
        return fn_828B9180(a) > fn_828B9180(b);
    }
};

typedef Entry_828B6E50 T;
typedef Greater_828B6E50 P;

extern template std::pair<T *, T *> std::_Unguarded_partition<T *, P>(T *, T *, P);

extern "C" void fn_828B7568(Entry_828B6E50 *, Entry_828B6E50 *, P, int);
extern "C" void fn_828B74C8(Entry_828B6E50 *, Entry_828B6E50 *, P, int, int);
extern "C" void fn_828B7B80(Entry_828B6E50 *, Entry_828B6E50 *, P);

extern "C" void fn_828B81B0(Entry_828B6E50 *first, Entry_828B6E50 *last, int budget, P predicate)
{
    int count;
    while (32 < (count = last - first) && 0 < budget) {
        std::pair<T *, T *> partition = std::_Unguarded_partition(first, last, predicate);
        budget /= 2;
        budget += budget / 2;

        if (partition.first - first < last - partition.second) {
            fn_828B81B0(first, partition.first, budget, predicate);
            first = partition.second;
        } else {
            fn_828B81B0(partition.second, last, budget, predicate);
            last = partition.first;
        }
    }
    if (32 < count) {
        if (1 < count) {
            fn_828B74C8(first, last, predicate, 0, 0);
        }
        fn_828B7B80(first, last, predicate);
    } else if (1 < count) {
        fn_828B7568(first, last, predicate, 0);
    }
}
