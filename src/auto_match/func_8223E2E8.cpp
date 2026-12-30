#include <xlocnum>

typedef std::ostreambuf_iterator<char, std::char_traits<char>> Iter_8223E2E8;
typedef std::num_put<char, Iter_8223E2E8> NumPut_8223E2E8;

template Iter_8223E2E8 NumPut_8223E2E8::_Fput(Iter_8223E2E8 _Dest, std::ios_base &_Iosbase, char _Fill,
                                              const char *_Buf, size_t _Beforepoint, size_t _Afterpoint,
                                              size_t _Trailing, size_t _Count) const;
