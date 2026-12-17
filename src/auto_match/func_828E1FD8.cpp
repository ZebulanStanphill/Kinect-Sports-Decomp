// std::deque<T>::push_back from Visual C++ 2010's <deque>, for the game's
// 52-byte Element_828D5B78; func_828D5B78.cpp is this deque's _Growmap, which
// stays out of line. The element's copy constructor sets its vtable
// (lbl_82024D24), copies its value and assigns its 21-character text.
#include <deque>

extern "C" {
extern void *lbl_82024D24[];
}

struct Text_828D5B78 {
    unsigned short c[21];

    Text_828D5B78 &operator=(const Text_828D5B78 &other)
    {
        for (int i = 0; i < 21; i++)
            c[i] = other.c[i];
        return *this;
    }
};

struct Element_828D5B78 {
    void **vtbl;
    int value;
    Text_828D5B78 text;

    Element_828D5B78(const Element_828D5B78 &other)
    {
        vtbl = lbl_82024D24;
        value = other.value;
        text = other.text;
    }
};

typedef Element_828D5B78 T;

template <> void std::deque<T>::_Growmap(size_type count);

template void std::deque<T>::push_back(const T &value);
