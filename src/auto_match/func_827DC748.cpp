#include <hash_map>

extern "C" void RtlEnterCriticalSection(void *cs);
extern "C" void RtlLeaveCriticalSection(void *cs);

struct Res_827DC748 {
    virtual ~Res_827DC748();
    virtual void vf04();
    virtual void vf08();
    virtual int Equal(Res_827DC748 *other);
    virtual unsigned int Key();
};

typedef stdext::hash_multimap<unsigned int, Res_827DC748 *> Map_827DC748;

struct Mgr_827DC748 {
    char pad0[0xb5c];
    Map_827DC748 values;
    char pad1[0xbfc - 0xb5c - sizeof(Map_827DC748)];
    char cs[0x1c];
};

extern "C" void fn_827D9DF0(Res_827DC748 *r);

extern "C" Res_827DC748 *fn_827DC748(Mgr_827DC748 *m, Res_827DC748 *r)
{
    if (r == 0)
        return 0;
    RtlEnterCriticalSection(m->cs);
    Map_827DC748::iterator it = m->values.find(r->Key());
    for (; it != m->values.end(); ++it) {
        Res_827DC748 *found = it->second;
        if (found->Equal(r)) {
            fn_827D9DF0(found);
            RtlLeaveCriticalSection(m->cs);
            delete r;
            return found;
        }
    }
    fn_827D9DF0(r);
    m->values.insert(Map_827DC748::value_type(r->Key(), r));
    RtlLeaveCriticalSection(m->cs);
    return r;
}
