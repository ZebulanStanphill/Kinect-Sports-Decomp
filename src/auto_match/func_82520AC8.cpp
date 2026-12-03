// std::basic_ostream<char>::operator<<(unsigned long), instantiated from Visual C++ 2010's
// <ostream>: a sentry, the stream's locale (getloc, use_facet<num_put>), then
// num_put::do_put(unsigned long) through vtable slot 0x18.
// operator<<(unsigned int) compiles to the same code (the linker folded them).
// The sentry's constructor and destructor, facet::_Incref/_Decref, use_facet and
// ios_base::clear stay out of line and keep their fn_ names (aliases).
#include <ostream>

template std::basic_ostream<char, std::char_traits<char>> &
std::basic_ostream<char, std::char_traits<char>>::operator<<(unsigned long _Val);
