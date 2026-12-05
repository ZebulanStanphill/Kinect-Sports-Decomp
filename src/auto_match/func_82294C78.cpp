#include <sstream>

template std::basic_stringbuf<wchar_t>::pos_type
std::basic_stringbuf<wchar_t>::seekoff(off_type offset, std::ios_base::seekdir direction,
                                       std::ios_base::openmode mode);
