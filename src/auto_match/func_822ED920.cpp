#include <xlocnum>

typedef std::istreambuf_iterator<char, std::char_traits<char>> Iter_822ED920;
typedef std::num_get<char, Iter_822ED920> NumGet_822ED920;

template int NumGet_822ED920::_Getifld(char *_Ac, Iter_822ED920 &_First, Iter_822ED920 &_Last,
                                       std::ios_base::fmtflags _Basefield, const std::locale &_Loc) const;
