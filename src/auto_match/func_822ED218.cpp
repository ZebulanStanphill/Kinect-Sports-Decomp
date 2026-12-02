#include <xlocnum>

typedef std::istreambuf_iterator<char, std::char_traits<char>> Iter_822ED218;
typedef std::num_get<char, Iter_822ED218> NumGet_822ED218;

template std::istreambuf_iterator<char, std::char_traits<char>>
NumGet_822ED218::do_get(Iter_822ED218 _First, Iter_822ED218 _Last, std::ios_base &_Iosbase,
                        std::ios_base::iostate &_State, unsigned long &_Val) const;
