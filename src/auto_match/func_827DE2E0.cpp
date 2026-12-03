// std::vector<T>::erase(const_iterator, const_iterator) from Visual C++ 2010's <vector>
// for a vector of 4-byte elements. Element_827DE2E0 is a placeholder for the game's element
// type: a class (not a scalar), so _Move copies in a loop instead of memmove and _Destroy
// keeps its empty destructor loop.
#include <vector>

struct Element_827DE2E0 {
    int data;
};

typedef std::vector<Element_827DE2E0> Vec;

template Vec::iterator Vec::erase(Vec::const_iterator, Vec::const_iterator);
