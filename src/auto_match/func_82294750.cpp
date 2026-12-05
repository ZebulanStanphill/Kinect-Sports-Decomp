// std::basic_ostringstream<wchar_t>::~basic_ostringstream() from Visual C++ 2010's <sstream>. The
// wide stringbuf destructor stays out of line (fn_822947B8): it is declared as an explicit
// specialisation without a body, so no library code is copied. The two vftables are the unnamed
// lbl_821AA8DC (ostringstream) and lbl_821AA968 (ostream).
#include <sstream>

template <>
std::basic_stringbuf<wchar_t, std::char_traits<wchar_t>, std::allocator<wchar_t>>::~basic_stringbuf();

template std::basic_ostringstream<wchar_t>::~basic_ostringstream();
