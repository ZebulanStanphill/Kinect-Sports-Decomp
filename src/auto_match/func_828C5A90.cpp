#include <deque>
#include "game/Allocator_825089A0.h"

struct Element_828C5A90 {
    unsigned int value;
};

typedef std::deque<Element_828C5A90, Allocator_825089A0<Element_828C5A90, 0>> Deque;

template <> Deque::iterator std::_Move_backward(Deque::iterator, Deque::iterator, Deque::iterator);
template <> Deque::iterator std::_Move(Deque::iterator, Deque::iterator, Deque::iterator);

template Deque::iterator Deque::erase(const_iterator, const_iterator);
