#include <iomanip>
#include <sstream>
#include <string>

extern "C" void fn_8223CD08(std::ios *self, std::streambuf *buffer, bool isStandard);
extern "C" std::ostream &fn_82240158(std::ostream &stream, const char *text);
extern "C" std::ostream &fn_8223FBB0(std::ostream *stream, int value);
extern "C" std::string fn_822403C8(const std::stringbuf *buffer);

template <>
__forceinline void
std::basic_ios<char, std::char_traits<char>>::init(std::basic_streambuf<char, std::char_traits<char>> *buffer,
                                                   bool isStandard)
{
    fn_8223CD08(this, buffer, isStandard);
}

template <>
__forceinline std::ostream &std::basic_ostream<char, std::char_traits<char>>::operator<<(int value)
{
    return fn_8223FBB0(this, value);
}

extern "C" std::string fn_828B92A0(const unsigned char *data)
{
    std::ostringstream stream;
    fn_82240158(stream, "0x");
    for (unsigned int i = 0; i < 16; i++) {
        stream << std::setw(2) << std::setfill('0') << std::hex << (int)data[i];
    }
    return fn_822403C8(stream.rdbuf());
}
