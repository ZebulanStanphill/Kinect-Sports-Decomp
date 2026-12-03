// std::num_put<wchar_t, ostreambuf_iterator<wchar_t>>::_Getcat (VC10 <xlocnum>): creates the facet
// for a locale when the slot is still empty. Instantiated from the real header; the facet's helpers
// keep their fn_ names through aliases.
#include <xlocnum>

template size_t std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t>>>::_Getcat(
    const std::locale::facet **_Ppf, const std::locale *_Ploc);
