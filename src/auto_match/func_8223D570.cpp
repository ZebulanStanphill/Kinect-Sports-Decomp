#include <sstream>

template std::basic_stringbuf<char>::pos_type
std::basic_stringbuf<char>::seekoff(off_type offset, std::ios_base::seekdir direction,
                                    std::ios_base::openmode mode);
