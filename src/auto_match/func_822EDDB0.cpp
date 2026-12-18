// std::num_get<char, istreambuf_iterator<char>>::_Getffld: gathers a floating-point field
// (sign, digits with grouping, decimal point, exponent) into a buffer for _Stodx and friends.
#include <xlocnum>

typedef std::istreambuf_iterator<char, std::char_traits<char>> Iter_822EDDB0;
typedef std::num_get<char, Iter_822EDDB0> NumGet_822EDDB0;

template int NumGet_822EDDB0::_Getffld(char *_Ac, Iter_822EDDB0 &_First, Iter_822EDDB0 &_Last,
                                       std::ios_base &_Iosbase, int *_Phexexp) const;
