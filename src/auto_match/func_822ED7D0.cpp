#include <xlocnum>

typedef std::istreambuf_iterator<char, std::char_traits<char>> Iter_822ED7D0;
typedef std::num_get<char, Iter_822ED7D0> NumGet_822ED7D0;

template std::istreambuf_iterator<char, std::char_traits<char>>
NumGet_822ED7D0::do_get(Iter_822ED7D0 _First, Iter_822ED7D0 _Last, std::ios_base &_Iosbase,
                        std::ios_base::iostate &_State, void *&_Val) const;
