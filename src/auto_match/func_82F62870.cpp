// std::locale::_Locimp::_Locimp_dtor from the Visual C++ 2010 runtime (locale0.cpp):
// under the locale lock, release every facet of the locale and free the facet vector.
// The lock's constructor and destructor and facet::_Decref stay out of line.
#include <xlocale>
#include <cstdlib>

void __CLRCALL_PURE_OR_CDECL std::locale::_Locimp::_Locimp_dtor(_Locimp *_This)
{
    _BEGIN_LOCK(_LOCK_LOCALE)
    for (size_t count = _This->_Facetcount; 0 < count;)
        if (_This->_Facetvec[--count] != 0)
            delete _This->_Facetvec[count]->_Decref();
    free(_This->_Facetvec);
    _END_LOCK()
}
