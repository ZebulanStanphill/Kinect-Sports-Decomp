#include <algorithm>
#include <utility>

typedef std::pair<unsigned int, int> Entry_82450AE0;

/* Same predicate as the sort in func_82450AE0.cpp: pairs ordered by second, taken by value. */
struct Less_82450AE0 {
    bool operator()(Entry_82450AE0 left, Entry_82450AE0 right) const
    {
        return left.second < right.second;
    }
};

template void std::_Med3<Entry_82450AE0 *, Less_82450AE0>(Entry_82450AE0 *first, Entry_82450AE0 *mid,
                                                          Entry_82450AE0 *last, Less_82450AE0 predicate);
