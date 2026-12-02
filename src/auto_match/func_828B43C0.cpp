#include <deque>
#include "game/Allocator_825089A0.h"

struct Element_828B4D60 {
    int pad0[4];
    unsigned __int64 time;
};

typedef std::deque<Element_828B4D60, Allocator_825089A0<Element_828B4D60, 0>> Deque;

template <> void Deque::pop_front();
template <> void Deque::pop_back();
template <> Deque::iterator std::_Move_backward(Deque::iterator, Deque::iterator, Deque::iterator);
template <> Deque::iterator std::_Move(Deque::iterator, Deque::iterator, Deque::iterator);

template Deque::iterator Deque::erase(const_iterator, const_iterator);
