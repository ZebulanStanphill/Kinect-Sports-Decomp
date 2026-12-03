// std::use_facet<std::ctype<wchar_t> >
// (VC10 <xlocale>), instantiated from the real header;
// its callees and the facet's id/_Psave objects keep their fn_/lbl_ names through aliases.
#include <xlocale>

template const std::ctype<wchar_t> &std::use_facet<std::ctype<wchar_t>>(const std::locale &_Loc);
