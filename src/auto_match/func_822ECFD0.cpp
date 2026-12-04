#include <xlocnum>

typedef std::istreambuf_iterator<char, std::char_traits<char>> Iter_822ECFD0;
typedef std::num_get<char, Iter_822ECFD0> NumGet_822ECFD0;

template Iter_822ECFD0 NumGet_822ECFD0::do_get(Iter_822ECFD0 _First, Iter_822ECFD0 _Last,
                                               std::ios_base &_Iosbase, std::ios_base::iostate &_State,
                                               unsigned int &_Val) const;
