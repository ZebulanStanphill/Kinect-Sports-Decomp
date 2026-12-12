// std::_Unguarded_partition over 0x5c-byte entries (valid ones first, then ascending key, then
// ascending id), from Visual C++ 2010's <algorithm>, instantiated out of line for std::_Sort
// (fn_8243E7B0); std::_Med3 stays a call to fn_8243FF38, which does not take the predicate.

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
        return left.key < right.key || (left.key == right.key && left.id < right.id);
    }
};

typedef Entry_82440118 T;
typedef Predicate_8243E7B0 P;

extern "C" void fn_8243FF38(T *first, T *mid, T *last);

template <> __forceinline void std::_Med3(T *first, T *mid, T *last, P)
{
    fn_8243FF38(first, mid, last);
}

static __forceinline bool beforeRev(const T &left, const T &right)
{
    if (left.valid != 1) {
        return false;
    }
    if (right.valid != 1) {
        return true;
    }
    return right.key > left.key || (left.key == right.key && left.id < right.id);
}

// Keep the scanned keys in the order used by this partition instantiation.
template <> std::pair<T *, T *> std::_Unguarded_partition<T *, P>(T *first, T *last, P predicate)
{
    T *mid = first + (last - first) / 2;
    std::_Median(first, mid, last - 1, predicate);
    T *pivotFirst = mid;
    T *pivotLast = pivotFirst + 1;

    while (first < pivotFirst && !predicate(*(pivotFirst - 1), *pivotFirst) &&
           !beforeRev(*pivotFirst, *(pivotFirst - 1)))
        --pivotFirst;
    while (pivotLast < last && !predicate(*pivotLast, *pivotFirst) && !beforeRev(*pivotFirst, *pivotLast))
        ++pivotLast;

    T *upper = pivotLast;
    T *lower = pivotFirst;

    for (;;) {
        for (; upper < last; ++upper) {
            if (beforeRev(*pivotFirst, *upper))
                ;
            else if (predicate(*upper, *pivotFirst))
                break;
            else
                std::iter_swap(pivotLast++, upper);
        }
        for (; first < lower; --lower)
            if (predicate(*(lower - 1), *pivotFirst))
                ;
            else if (beforeRev(*pivotFirst, *(lower - 1)))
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
