#include <deque>
#include <algorithm>

typedef std::deque<unsigned int>::iterator::_Unchecked_type Iterator_828C4690;

extern "C" void fn_828C4690(Iterator_828C4690 left, Iterator_828C4690 right)
{
    std::swap(*left, *right);
}
