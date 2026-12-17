// std::deque<T>::push_back from Visual C++ 2010's <deque>, for the game's
// 72-byte Element_828B34A8; func_828B34A8.cpp is this deque's _Growmap, which
// stays out of line. The element's first member has a user-defined copy
// constructor that only sets its vtable (lbl_82024D24); the element's own copy
// constructor is the implicit one, which copies the name array element by
// element.
#include <deque>

extern "C" {
extern void *lbl_82024D24[];
}

struct Header_828B34A8 {
    void **vtbl;
    int pad;

    Header_828B34A8(const Header_828B34A8 &) : vtbl(lbl_82024D24)
    {
    }
};

struct Element_828B34A8 {
    Header_828B34A8 header;
    int value;
    __int64 stamp;
    unsigned short name[21];
};

typedef Element_828B34A8 T;

template <> void std::deque<T>::_Growmap(size_type count);

template void std::deque<T>::push_back(const T &value);
