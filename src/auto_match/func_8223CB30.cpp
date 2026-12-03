#include <xlocale>

extern "C" size_t fn_8223CB30(const std::locale::facet **out, const std::locale *loc)
{
    if (out != 0 && *out == 0)
        *out = new std::ctype<char>(std::_Locinfo(loc->c_str()));
    return std::locale::ctype;
}
