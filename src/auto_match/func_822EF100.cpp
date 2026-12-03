// std::use_facet<std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> > > >
// (VC10 <xlocale>), instantiated from the real header;
// its callees and the facet's id/_Psave objects keep their fn_/lbl_ names through aliases.
#include <xlocnum>

template const std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char>>> &
std::use_facet<std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char>>>>(
    const std::locale &_Loc);
