#include <exception>
#include <typeinfo>

namespace Live
{
namespace NetObj
{
class LiveNetObj_c
{
  public:
    virtual ~LiveNetObj_c();
};
} // namespace NetObj
} // namespace Live

extern "C" {
extern char lbl_821982D0[];
extern char lbl_821982D8[];
extern char lbl_82196E94[];
void *fn_8265C9E0(int size);
unsigned *fn_828E4E08(unsigned *storage, unsigned arg);
unsigned *fn_8223A7A8(unsigned *out, unsigned p);
void fn_823BB8A0(void *p);
void fn_822315A0(void *p);
void fn_828E4768(void *a, const type_info *t, void *sp);
void fn_82517978(void *out, void *a, void *b, bool doThrow);
}

struct SP_82258220 {
    void *p;
    void *rc;
};

extern "C" unsigned *fn_82258220(unsigned *out, void *arg)
{
    void *t;
    void *a;
    unsigned *o;
    unsigned *rc;
    unsigned *mem;
    unsigned *obj;
    unsigned loc[2]; // Object and control-block addresses written by fn_8223A7A8.
    SP_82258220 sp;
    void *h;
    void *r;
    t = fn_8265C9E0(0x28);
    if (t != 0) {
        a = fn_828E4E08((unsigned *)t, (unsigned)arg);
    } else {
        a = 0;
    }
    fn_8223A7A8(loc, (unsigned)a);
    obj = (unsigned *)fn_8265C9E0(0x110);
    if (obj != 0) {
        fn_823BB8A0(obj);
        obj[0] = (unsigned)lbl_821982D0;
        obj[10] = (unsigned)lbl_821982D8;
        o = obj;
    } else {
        o = 0;
    }
    sp.p = 0;
    sp.rc = 0;
    mem = (unsigned *)fn_8265C9E0(0x10);
    if (mem != 0) {
        mem[3] = (unsigned)o;
        mem[1] = 1;
        mem[0] = (unsigned)lbl_82196E94;
        mem[2] = 1;
        rc = mem;
    } else {
        rc = 0;
    }
    if (sp.rc != 0) {
        fn_822315A0(sp.rc);
    }
    sp.rc = rc;
    sp.p = o;
    h = (void *)loc[0];
    fn_828E4768(h, &typeid(Live::NetObj::LiveNetObj_c), &sp);
    if (sp.rc != 0) {
        fn_822315A0(sp.rc);
    }
    out[0] = 0;
    out[1] = 0;
    r = (void *)loc[1];
    fn_82517978(out, h, r, false);
    if (r != 0) {
        fn_822315A0(r);
    }
    return out;
}
