// std::list<T>::erase(const_iterator) from Visual C++ 2010's <list>. Element_827E8720 is a
// placeholder for the game's element type. The list's allocator is the heap allocator in
// game/Allocator_827D8E60.h: the node is freed through the heap's vf18.
// Other units call it by its fn_ name: the build maps the member to fn_827E8720.
#include <list>
#include "game/Allocator_827D8E60.h"

struct Element_827E8720 {
    int data;
};

typedef std::list<Element_827E8720, Allocator_827D8E60<Element_827E8720>> List;

template List::iterator List::erase(List::const_iterator);
