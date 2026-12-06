// std::_Rotate (random-access iterators) from Visual C++ 2010's <algorithm>, instantiated
// for a 0x1c-byte element. Element_824923C0 and Quad_824923C0 are placeholders for the
// game's types; Quad_824923C0's assignment copies member by member, so Element_824923C0's
// implicit assignment does too while its copy constructor stays a block copy.
#include <algorithm>

struct Quad_824923C0 {
    unsigned short v[4];

    Quad_824923C0 &operator=(const Quad_824923C0 &right)
    {
        v[0] = right.v[0];
        v[1] = right.v[1];
        v[2] = right.v[2];
        v[3] = right.v[3];
        return *this;
    }
};

struct Element_824923C0 {
    Quad_824923C0 a;
    float value;
    Quad_824923C0 b;
    Quad_824923C0 c;
};

typedef Element_824923C0 T;

template void std::_Rotate<T *, int, T>(T *first, T *mid, T *last, int *, T *);
