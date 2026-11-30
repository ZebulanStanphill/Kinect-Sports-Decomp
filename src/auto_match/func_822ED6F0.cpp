#include <xlocnum>

typedef std::istreambuf_iterator<char, std::char_traits<char>> Iter_822ED6F0;
typedef std::num_get<char, Iter_822ED6F0> NumGet_822ED6F0;

template std::istreambuf_iterator<char, std::char_traits<char>>
NumGet_822ED6F0::do_get(Iter_822ED6F0 _First, Iter_822ED6F0 _Last, std::ios_base &_Iosbase,
                        std::ios_base::iostate &_State, long double &_Val) const;
