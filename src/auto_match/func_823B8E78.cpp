#include <deque>
#include "game/Allocator_825089A0.h"

struct Element_823B8E78 {
    int pad0[4];
    unsigned __int64 time;
};

typedef std::deque<Element_823B8E78, Allocator_825089A0<Element_823B8E78, 0>> Deque;

template <> void Deque::pop_front();
template <> void Deque::pop_back();
template <> Deque::iterator std::_Move_backward(Deque::iterator, Deque::iterator, Deque::iterator);
template <> Deque::iterator std::_Move(Deque::iterator, Deque::iterator, Deque::iterator);

Deque::iterator eraseRange(Deque *deque, Deque::const_iterator firstArgument,
                           Deque::const_iterator lastArgument)
{
    typedef Deque::iterator iterator;
    typedef Deque::size_type size_type;
    iterator first = deque->_Make_iter(firstArgument);
    iterator last = deque->_Make_iter(lastArgument);
    size_type offset = first - deque->begin();
    size_type count = last - first;
    // The move result is discarded. Reuse the same storage in either branch.
    std::aligned_storage<sizeof(iterator), __alignof(iterator)>::type storage;
    if (offset < static_cast<size_type>(deque->end() - last)) {
        iterator *moved = new (&storage) iterator(std::_Move_backward(deque->begin(), first, last));
        moved->~iterator();
        for (; count != 0; --count) {
            deque->pop_front();
        }
    } else {
        iterator *moved = new (&storage) iterator(std::_Move(last, deque->end(), first));
        moved->~iterator();
        for (; count != 0; --count) {
            deque->pop_back();
        }
    }
    return deque->begin() + offset;
}
