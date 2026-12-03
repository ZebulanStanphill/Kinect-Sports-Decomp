// std::numpunct<char>::_Init(const _Locinfo &, bool), instantiated from Visual C++ 2010's <xlocnum>.
// localeconv, _Getcvt and _Maklocstr stay out of line and keep their fn_ names (aliases); the
// "", "false" and "true" literals are the original's lbl_ strings (aliases).
#include <locale>

template void std::numpunct<char>::_Init(const std::_Locinfo &, bool);
