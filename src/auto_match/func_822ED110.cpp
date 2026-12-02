#include <xlocnum>

typedef std::istreambuf_iterator<char, std::char_traits<char>> Iter_822ED110;
typedef std::num_get<char, Iter_822ED110> NumGet_822ED110;

template std::istreambuf_iterator<char, std::char_traits<char>>
NumGet_822ED110::do_get(Iter_822ED110 _First, Iter_822ED110 _Last, std::ios_base &_Iosbase,
                        std::ios_base::iostate &_State, long &_Val) const;
