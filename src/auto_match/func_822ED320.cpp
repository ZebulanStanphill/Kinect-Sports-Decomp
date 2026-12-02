#include <xlocnum>

typedef std::istreambuf_iterator<char, std::char_traits<char>> Iter_822ED320;
typedef std::num_get<char, Iter_822ED320> NumGet_822ED320;

template std::istreambuf_iterator<char, std::char_traits<char>>
NumGet_822ED320::do_get(Iter_822ED320 _First, Iter_822ED320 _Last, std::ios_base &_Iosbase,
                        std::ios_base::iostate &_State, __int64 &_Val) const;
