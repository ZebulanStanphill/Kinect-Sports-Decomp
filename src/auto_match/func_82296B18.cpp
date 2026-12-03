#include <xlocnum>

extern "C" void fn_82296BC8(void *self);

template <> __forceinline void std::numpunct<wchar_t>::_Init(const std::_Locinfo &, bool)
{
    fn_82296BC8(this);
}

template size_t std::numpunct<wchar_t>::_Getcat(const std::locale::facet **, const std::locale *);
