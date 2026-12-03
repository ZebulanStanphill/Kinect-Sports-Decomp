#include <xlocnum>

template <> void std::numpunct<char>::_Init(const std::_Locinfo &, bool);
template size_t std::numpunct<char>::_Getcat(const std::locale::facet **, const std::locale *);
