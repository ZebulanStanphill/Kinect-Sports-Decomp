// std::num_put<char, ostreambuf_iterator<char>>::_Getcat (VC10 <xlocnum>): creates the facet for a locale
// when the slot is still empty.
// Instantiated from the real header; the facet's helpers keep their fn_ names through aliases.
#include <xlocnum>

template size_t std::num_put<char, std::ostreambuf_iterator<char, std::char_traits<char>>>::_Getcat(
    const std::locale::facet **_Ppf, const std::locale *_Ploc);
