#include <xlocnum>

typedef std::istreambuf_iterator<char, std::char_traits<char>> Iter_822ECE98;
typedef std::num_get<char, Iter_822ECE98> NumGet_822ECE98;

template Iter_822ECE98 NumGet_822ECE98::do_get(Iter_822ECE98 _First, Iter_822ECE98 _Last,
                                               std::ios_base &_Iosbase, std::ios_base::iostate &_State,
                                               unsigned short &_Val) const;
