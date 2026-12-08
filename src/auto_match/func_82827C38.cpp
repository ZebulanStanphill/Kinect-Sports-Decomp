#include <sstream>
#include <string.h>

typedef struct String_82536D88 String_82536D88;
struct StringBuffer_82827C38;
struct BufferInput_82827C38;

extern "C" std::string *fn_82230360(std::string *, const char *, unsigned int);
extern "C" unsigned int fn_82536D88(const String_82536D88 *, const char *, unsigned int, unsigned int);
extern "C" void fn_8240A810(StringBuffer_82827C38 *, BufferInput_82827C38 *);
extern "C" void fn_82230218(std::string *, const std::string *, unsigned int, unsigned int);
extern "C" std::istream *fn_822F8B30(std::istream *, unsigned int *);

extern "C" void fn_82230300(std::string *, bool, unsigned int);

template <> __forceinline void std::string::_Tidy(bool built, std::string::size_type newsize)
{
    fn_82230300(this, built, newsize);
}

template <> std::basic_istringstream<char>::basic_istringstream(std::ios_base::openmode);
template <> std::basic_istringstream<char>::~basic_istringstream();

extern "C" bool fn_82827C38(const char *input, unsigned int *opening, unsigned int *value)
{
    std::istringstream stream(std::ios_base::in);
    std::string text;
    unsigned int missing = static_cast<unsigned int>(-1);
    *value = missing;
    *opening = missing;
    fn_82230360(&text, input, strlen(input));
    unsigned int size = text.size();
    if (!size) {
        return false;
    }
    const char *characters = text.c_str();
    if (characters[size - 1] != ')') {
        return false;
    }

    char delimiter = '(';
    unsigned int position =
        fn_82536D88(reinterpret_cast<const String_82536D88 *>(&text), &delimiter, missing, 1);
    if (position == std::string::npos) {
        return false;
    }

    *opening = position;
    {
        std::string part;
        fn_82230218(&part, &text, position + 1, size - position - 2);
        fn_8240A810(reinterpret_cast<StringBuffer_82827C38 *>(stream.rdbuf()),
                    reinterpret_cast<BufferInput_82827C38 *>(&part));
    }
    fn_822F8B30(&stream, value);
    return !stream.fail();
}
