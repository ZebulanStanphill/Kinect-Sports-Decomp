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

template <> __forceinline void std::_Median(T *first, T *mid, T *last, P predicate)
{
    fn_828B6AB8(first, mid, last);
}

template std::pair<T *, T *> std::_Unguarded_partition<T *, P>(T *first, T *last, P predicate);
