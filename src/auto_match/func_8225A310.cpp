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

struct SharedPtr_8225A310 {
    void *p;
    void *c;
};

extern "C" {
void *fn_8265C9E0(unsigned int size);
void *fn_828E4E08(void *mem, void *arg);
void fn_8223A7A8(SharedPtr_8225A310 *sp, void *obj);
void fn_82233428(void *obj);
void fn_828E3508(void *obj);
void fn_822315A0(void *count);
void fn_828E4768(void *obj, const type_info *type, SharedPtr_8225A310 *sp);
void fn_82517978(void **out, void *p, void *c, int flag);
extern char lbl_82198478[];
extern char lbl_821968A4[];
extern char lbl_82196C78[];
extern char lbl_82198480[];
extern char lbl_82196E94[];
}

extern char derivedNetObjVtable[];

extern "C" void **fn_8225A310(void **out, void *arg)
{
    SharedPtr_8225A310 sp58;
    SharedPtr_8225A310 sp50;
    void *mem;
    void *v;
    void **obj;
    void **cnt;
    void *c;

    mem = fn_8265C9E0(0x28);
    if (mem != 0) {
        v = fn_828E4E08(mem, arg);
    } else {
        v = 0;
    }
    fn_8223A7A8(&sp58, v);

    mem = fn_8265C9E0(0x98);
    if (mem != 0) {
        void **o = (void **)mem;
        fn_82233428(o);
        o[0] = ::lbl_82198478;
        o[10] = lbl_821968A4;
        fn_828E3508(o + 0xc);
        o[0x1e] = 0;
        o[0x24] = 0;
        o[0xc] = lbl_82196C78;
        o[0] = derivedNetObjVtable;
        o[10] = lbl_82198480;
        obj = o;
    } else {
        obj = 0;
    }

    sp50.p = 0;
    sp50.c = 0;
    mem = fn_8265C9E0(0x10);
    if (mem != 0) {
        void **k = (void **)mem;
        k[3] = obj;
        k[1] = (void *)1;
        k[0] = lbl_82196E94;
        k[2] = (void *)1;
        cnt = k;
    } else {
        cnt = 0;
    }
    if (sp50.c != 0) {
        fn_822315A0(sp50.c);
    }
    sp50.c = cnt;
    sp50.p = obj;
    fn_828E4768(sp58.p, &typeid(Live::NetObj::LiveNetObj_c), &sp50);
    if (sp50.c != 0) {
        fn_822315A0(sp50.c);
    }

    out[0] = 0;
    out[1] = 0;
    c = sp58.c;
    fn_82517978(out, sp58.p, c, 0);
    if (c != 0) {
        fn_822315A0(c);
    }
    return out;
}
