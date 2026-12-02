#include <algorithm>

struct Entry_8243F2C0 {
    int id;
    int metadata[17];
    int key;
    int trailing[4];
};

struct Predicate_8243F2C0 {
    bool operator()(const Entry_8243F2C0 &left, const Entry_8243F2C0 &right) const
    {
        return left.key > right.key || (left.key == right.key && left.id < right.id);
    }
};

typedef Entry_8243F2C0 T;
typedef Predicate_8243F2C0 P;

extern "C" void fn_824402C0(T *first, T *mid, T *last);

template <> __forceinline void std::_Med3(T *first, T *mid, T *last, P)
{
    fn_824402C0(first, mid, last);
}

static __forceinline bool before(int leftKey, int rightKey, const T &left, const T &right)
{
    return leftKey > rightKey || (leftKey == rightKey && left.id < right.id);
}

// Keep the scanned keys in the order used by this partition instantiation.
template <> std::pair<T *, T *> std::_Unguarded_partition<T *, P>(T *first, T *last, P predicate)
{
    T *mid = first + (last - first) / 2;
    std::_Median(first, mid, last - 1, predicate);
    T *pivotFirst = mid;
    T *pivotLast = pivotFirst + 1;

    while (first < pivotFirst && !predicate(*(pivotFirst - 1), *pivotFirst) &&
           !predicate(*pivotFirst, *(pivotFirst - 1)))
        --pivotFirst;
    while (pivotLast < last && !predicate(*pivotLast, *pivotFirst) && !predicate(*pivotFirst, *pivotLast))
        ++pivotLast;

    T *upper = pivotLast;
    T *lower = pivotFirst;

    for (;;) {
        for (; upper < last; ++upper) {
            int upperKey = upper->key;
            int pivotKey = pivotFirst->key;
            if (before(pivotKey, upperKey, *pivotFirst, *upper))
                ;
            else if (before(upperKey, pivotKey, *upper, *pivotFirst))
                break;
            else
                std::iter_swap(pivotLast++, upper);
        }
        for (; first < lower; --lower)
            if (predicate(*(lower - 1), *pivotFirst))
                ;
            else if (predicate(*pivotFirst, *(lower - 1)))
                break;
            else
                std::iter_swap(--pivotFirst, lower - 1);
        if (lower == first && upper == last)
            return std::pair<T *, T *>(pivotFirst, pivotLast);

        if (lower == first) {
            if (pivotLast != upper)
                std::iter_swap(pivotFirst, pivotLast);
            ++pivotLast;
            std::iter_swap(pivotFirst++, upper++);
        } else if (upper == last) {
            if (--lower != --pivotFirst)
                std::iter_swap(lower, pivotFirst);
            std::iter_swap(pivotFirst, --pivotLast);
        } else {
            std::iter_swap(upper++, --lower);
        }
    }
}
