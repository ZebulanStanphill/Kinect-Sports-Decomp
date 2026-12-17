// std::deque<T>::push_back from Visual C++ 2010's <deque>, for the game's
// 16-byte Element_82880878; func_82880878.cpp is this deque's _Growmap, which
// stays out of line. The element's copy constructor clears its first three
// words and then copies the source through fn_82881CE0.
#include <deque>

struct Element_82880878;

extern "C" {
void fn_82881CE0(Element_82880878 *self, const Element_82880878 *source);
}

struct Element_82880878 {
    int a;
    int b;
    int c;
    int d;

    Element_82880878(const Element_82880878 &other) : a(0), b(0), c(0)
    {
        fn_82881CE0(this, &other);
    }
};

typedef Element_82880878 T;

template <> void std::deque<T>::_Growmap(size_type count);

template void std::deque<T>::push_back(const T &value);
