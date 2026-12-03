// std::locale::_Init() from the Visual C++ 2010 runtime (locale0.cpp): on first use, under
// the locale lock, create the global locale implementation, make it the "C" locale with
// every category, and make the classic locale refer to it. The classes are declared here
// with the layout of <xlocale>; _Getgloballocale is inlined (a load of the global pointer,
// lbl_832632D0), and the tests read the global itself.
namespace std
{
class _Lockit
{
  public:
    explicit _Lockit(int _Kind);
    ~_Lockit();

  private:
    int _Locktype;
};

template <class _Elem> class _Yarn
{
  public:
    _Yarn &operator=(const _Elem *_Right);

  private:
    _Elem *_Myptr;
    _Elem _Nul;
};

class locale
{
  public:
    class facet
    {
      public:
        void _Incref();
        virtual ~facet();

      private:
        size_t _Refs;
    };

    class _Locimp : public facet
    {
      public:
        // throw(): the original has no unwind action that frees the new _Locimp.
        _Locimp(bool _Transparent = false) throw();

        facet **_Facetvec;
        size_t _Facetcount;
        int _Catmask;
        bool _Xparent;
        _Yarn<char> _Name;

        static _Locimp *_Clocptr;
    };

    _Locimp *_Ptr;

    static void _Setgloballocale(void *);
};
} // namespace std

extern "C" std::locale::_Locimp *lbl_832632D0;
extern "C" std::locale lbl_832632EC;

extern "C" std::locale::_Locimp *fn_82F62CD0()
{
    std::locale::_Locimp *ptr = lbl_832632D0;
    if (lbl_832632D0 == 0) {
        std::_Lockit _Lock(0);
        ptr = lbl_832632D0;
        if (lbl_832632D0 == 0) {
            ptr = new std::locale::_Locimp;
            std::locale::_Setgloballocale(ptr);
            ptr->_Catmask = 0x3f;
            ptr->_Name = "C";
            std::locale::_Locimp::_Clocptr = ptr;
            std::locale::_Locimp::_Clocptr->_Incref();
            lbl_832632EC._Ptr = std::locale::_Locimp::_Clocptr;
        }
    }
    return ptr;
}
