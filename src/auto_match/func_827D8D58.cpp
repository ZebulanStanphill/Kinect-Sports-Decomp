// std::vector<T, A>::_Tidy from Visual C++ 2010's <vector>: destroy the elements, free the
// array and clear the three pointers. Element_827D8D58 is a placeholder for the game's element
// type (a class, so the elements are destroyed by the out-of-line _Destroy_range fn_82231540).
// The allocator is the heap allocator in game/Allocator_827D8E60.h.
#include <vector>
#include "game/Allocator_827D8E60.h"

struct Element_827D8D58 {
    void *data[2];
};

typedef Element_827D8D58 E;
typedef Allocator_827D8E60<E> A;
typedef std::vector<E, A> Vec;

extern "C" void fn_82231540(E *first, E *last, A &al, std::_Nonscalar_ptr_iterator_tag);

template <>
__forceinline void std::_Destroy_range<A>(E *first, E *last, A &al, std::_Nonscalar_ptr_iterator_tag tag)
{
    fn_82231540(first, last, al, tag);
}

template void Vec::_Tidy();
