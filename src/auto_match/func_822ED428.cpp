#include <xlocnum>

typedef std::istreambuf_iterator<char, std::char_traits<char>> Iter_822ED428;
typedef std::num_get<char, Iter_822ED428> NumGet_822ED428;

template std::istreambuf_iterator<char, std::char_traits<char>>
NumGet_822ED428::do_get(Iter_822ED428 _First, Iter_822ED428 _Last, std::ios_base &_Iosbase,
                        std::ios_base::iostate &_State, unsigned __int64 &_Val) const;
