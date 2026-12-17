// std::deque<T>::push_back from Visual C++ 2010's <deque>, for the 4-byte
// Element_828C49F8 of func_828C49F8.c. That function is this deque's _Growmap;
// it keeps its fn_ name, so the specialization below forwards to it.
#include <deque>

struct Element_828C49F8 {
    int value;
};

typedef Element_828C49F8 T;

extern "C" {
void fn_828C49F8(std::deque<T> *self, unsigned int count);
}

template <> __forceinline void std::deque<T>::_Growmap(size_type count)
{
    fn_828C49F8(this, count);
}

template void std::deque<T>::push_back(const T &value);
