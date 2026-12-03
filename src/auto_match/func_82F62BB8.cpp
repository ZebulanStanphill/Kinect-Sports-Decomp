// std::locale::_Locimp::~_Locimp() from the Visual C++ 2010 runtime: _Locimp_dtor releases
// the facets, then the _Name member (_Yarn<char>) and the facet base are destroyed. The
// classes are declared here with the layout of <xlocale> so that the destructor can be
// inlined into this function; the unwind actions still call ~_Yarn and ~facet out of line.
#include <stdlib.h>

namespace std
{
template <class _Elem> class _Yarn
{
  public:
    __forceinline ~_Yarn()
    {
        _Tidy();
    }

  private:
    void _Tidy()
    {
        if (_Myptr != 0)
            free(_Myptr);
        _Myptr = 0;
    }

    _Elem *_Myptr;
    _Elem _Nul;
};

class locale
{
  public:
    class facet
    {
      public:
        virtual __forceinline ~facet()
        {
        }

      private:
        size_t _Refs;
    };

    class _Locimp : public facet
    {
      public:
        __forceinline ~_Locimp()
        {
            _Locimp_dtor(this);
        }

      private:
        static void _Locimp_dtor(_Locimp *);

        facet **_Facetvec;
        size_t _Facetcount;
        int _Catmask;
        bool _Xparent;
        _Yarn<char> _Name;
    };
};
} // namespace std

extern "C" void fn_82F62BB8(std::locale::_Locimp *self)
{
    self->std::locale::_Locimp::~_Locimp();
}
