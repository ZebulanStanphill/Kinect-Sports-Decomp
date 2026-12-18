// std::num_get<char, std::istreambuf_iterator<char>>::_Getffldx (hexadecimal floating-point
// field) from Visual C++ 2010's <xlocnum>, instantiated from the real header.
#include <xlocnum>

typedef std::istreambuf_iterator<char, std::char_traits<char>> Iter_822EE6E8;
typedef std::num_get<char, Iter_822EE6E8> NumGet_822EE6E8;

template int NumGet_822EE6E8::_Getffldx(char *_Ac, Iter_822EE6E8 &_First, Iter_822EE6E8 &_Last,
                                        std::ios_base &_Iosbase, int *_Phexexp) const;
