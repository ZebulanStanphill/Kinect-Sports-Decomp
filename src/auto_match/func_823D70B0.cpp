#include <algorithm>

struct Element_823D70B0 {
    unsigned int first;
    unsigned int second;
};

typedef Element_823D70B0 T;
typedef bool (*P)(const T &left, const T &right);

extern "C" void fn_823D7488(T *first, T *mid, T *last, P predicate);

template <> __forceinline void std::_Med3(T *first, T *mid, T *last, P predicate)
{
    fn_823D7488(first, mid, last, predicate);
}

template std::pair<T *, T *> std::_Unguarded_partition<T *, P>(T *first, T *last, P predicate);
