// std::_Rotate for random-access iterators over a 196-byte plain element, from Visual C++
// 2010's <xutility>. Link-time code generation dropped the unused iterator-tag argument, so
// the function takes the three pointers only.

#include <xutility>

struct Element_82539060 {
    int words[49];
};

typedef Element_82539060 T;

extern "C" void fn_82539060(T *first, T *mid, T *last)
{
    std::_Rotate(first, mid, last, std::random_access_iterator_tag());
}
