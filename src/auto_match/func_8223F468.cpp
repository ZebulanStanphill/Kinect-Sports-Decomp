// std::use_facet<std::numpunct<char> >
// (VC10 <xlocale>), instantiated from the real header;
// its callees and the facet's id/_Psave objects keep their fn_/lbl_ names through aliases.
#include <xlocnum>

template const std::numpunct<char> &std::use_facet<std::numpunct<char>>(const std::locale &_Loc);
