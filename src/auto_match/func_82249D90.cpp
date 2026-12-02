#include <array>

struct assetId_s {
    unsigned int id;
};

typedef std::tr1::array<assetId_s, 3> Arr3_82249D90;

extern "C" unsigned char fn_82F64538(const type_info *, const type_info *);
extern "C" void *fn_8265C9E0(unsigned int);
extern "C" char lbl_831D7088[];
extern "C" char lbl_82197B2C[];

namespace boost
{
class any
{
  public:
    class placeholder
    {
      public:
        virtual ~placeholder()
        {
        }

        virtual const type_info &type() const = 0;
        virtual placeholder *clone() const = 0;
    };

    __forceinline const type_info &type() const
    {
        return content ? content->type() : *(const type_info *)lbl_831D7088;
    }

    placeholder *content;
};
} // namespace boost

/* boost::any::holder<std::tr1::array<assetId_s, 3> > with the original vtable. */
struct Holder_82249D90 {
    void *vt;
    Arr3_82249D90 held;
};

struct Source_82249D90 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Get(unsigned int key, Arr3_82249D90 *v);
};

extern "C" void fn_82249D90(Source_82249D90 *s, unsigned int key, boost::any *a)
{
    Arr3_82249D90 *p =
        a && fn_82F64538(&a->type(), &typeid(Arr3_82249D90)) ? &((Holder_82249D90 *)a->content)->held : 0;
    if (p != 0) {
        s->Get(key, p);
    } else {
        Arr3_82249D90 v;
        Holder_82249D90 *mem;
        Holder_82249D90 *n;
        boost::any::placeholder *old;
        s->Get(key, &v);
        mem = (Holder_82249D90 *)fn_8265C9E0(sizeof(Holder_82249D90));
        if (mem != 0) {
            mem->vt = lbl_82197B2C;
            mem->held = v;
            n = mem;
        } else {
            n = 0;
        }
        old = a->content;
        a->content = (boost::any::placeholder *)n;
        delete old;
    }
}
