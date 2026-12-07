#include <sstream>

extern "C" void fn_8223CD08(std::ios *self, std::streambuf *buffer, bool standard);

template <>
__forceinline void std::basic_ios<char, std::char_traits<char>>::init(std::streambuf *buffer, bool standard)
{
    fn_8223CD08(this, buffer, standard);
}

template <> std::basic_stringbuf<char>::basic_stringbuf(std::ios_base::openmode);

struct Stream_8251B7F0 {
    std::stringstream stream;

    Stream_8251B7F0();
};

Stream_8251B7F0::Stream_8251B7F0()
{
}
