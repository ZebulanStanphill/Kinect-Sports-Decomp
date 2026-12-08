#include <algorithm>
#include <deque>

struct Less_828D55B8 {
    bool operator()(unsigned int left, unsigned int right) const
    {
        return left < right;
    }
};

typedef std::deque<unsigned int> Deque_828D55B8;
typedef Deque_828D55B8::iterator::_Unchecked_type Iterator_828D55B8;

namespace std
{
template <>
Iterator_828D55B8 _Move_backward(Iterator_828D55B8, Iterator_828D55B8, Iterator_828D55B8,
                                 _Nonscalar_ptr_iterator_tag);
}

template void std::_Insertion_sort1(Iterator_828D55B8, Iterator_828D55B8, Less_828D55B8, unsigned int *);
