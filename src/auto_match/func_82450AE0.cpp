#include <algorithm>
#include <utility>

typedef std::pair<unsigned int, int> Entry_82450AE0;

struct Less_82450AE0 {
    bool operator()(Entry_82450AE0 left, Entry_82450AE0 right) const
    {
        return left.second < right.second;
    }
};

typedef Entry_82450AE0 T;
typedef Less_82450AE0 P;

extern "C" void fn_82450DD0(T *first, T *mid, T *last);

template <> __forceinline void std::_Med3(T *first, T *mid, T *last, P predicate)
{
    fn_82450DD0(first, mid, last);
}

template std::pair<T *, T *> std::_Unguarded_partition<T *, P>(T *first, T *last, P predicate);
