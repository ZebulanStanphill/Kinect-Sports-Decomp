#include <deque>
#include "game/Allocator_825089A0.h"

struct Element_8288E150 {
    unsigned short value;
};

typedef std::deque<Element_8288E150, Allocator_825089A0<Element_8288E150, 0>> Deque;

template <> Deque::iterator std::_Move_backward(Deque::iterator, Deque::iterator, Deque::iterator);
template <> Deque::iterator std::_Move(Deque::iterator, Deque::iterator, Deque::iterator);

template Deque::iterator Deque::erase(const_iterator, const_iterator);
