#include <algorithm>
#include <deque>

struct Item_828C59F0 {
    char pad0[8];
    unsigned int key;
};

struct Less_828C59F0 {
    bool operator()(const Item_828C59F0 *left, const Item_828C59F0 *right) const
    {
        return left->key < right->key;
    }
};

typedef std::deque<Item_828C59F0 *> Deque_828C59F0;
typedef Deque_828C59F0::iterator::_Unchecked_type Iterator_828C59F0;

template void std::_Insertion_sort1(Iterator_828C59F0, Iterator_828C59F0, Less_828C59F0, Item_828C59F0 **);
