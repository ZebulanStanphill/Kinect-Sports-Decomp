// std::ctype<wchar_t> facet creation (the _Getcat body). The facet classes are declared here
// only far enough to give the vtable its std:: name and the 0x20-byte layout; the
// constructor's _Init was inlined into this function.
struct Ctypevec_822972A8 {
    unsigned long handle;
    unsigned int codePage;
    const short *table;
    int deleteTable;
};

struct Cvtvec_822972A8 {
    unsigned long handle;
    unsigned int codePage;
};

extern "C" void *fn_8265C9E0(unsigned int size);
extern "C" Cvtvec_822972A8 fn_82F62DF8(void);

struct Locinfo_822972A8 {
    char storage[0x20];
    Locinfo_822972A8(const char *name);
    ~Locinfo_822972A8();
    Ctypevec_822972A8 GetCtype() const;

    Cvtvec_822972A8 GetCvt() const
    {
        return fn_82F62DF8();
    }
};

struct Yarn_822972A8 {
    const char *ptr;
    char nul;

    const char *c_str() const
    {
        return ptr != 0 ? ptr : &nul;
    }
};

struct LocImp_822972A8 {
    char pad[0x18];
    Yarn_822972A8 name;
};

struct Locale_822972A8 {
    LocImp_822972A8 *imp;

    const char *c_str() const
    {
        return imp->name.c_str();
    }
};

namespace std
{
class locale
{
  public:
    class facet
    {
      public:
        virtual ~facet()
        {
        }

      protected:
        unsigned int refs;
    };
};

template <class E> class ctype;

template <> class ctype<wchar_t> : public locale::facet
{
  public:
    __forceinline ctype(const Locinfo_822972A8 &info)
    {
        refs = 0;
        ctypeInfo = info.GetCtype();
        cvtInfo = info.GetCvt();
    }

    virtual ~ctype()
    {
    }

  protected:
    Ctypevec_822972A8 ctypeInfo;
    Cvtvec_822972A8 cvtInfo;
};
} // namespace std

extern "C" unsigned int fn_822972A8(std::locale::facet **facet, Locale_822972A8 *locale)
{
    if (facet != 0 && *facet == 0)
        *facet = new std::ctype<wchar_t>(Locinfo_822972A8(locale->c_str()));
    return 2;
}
