#include "havok/hkArray.h"
#include "havok/hkString.h"

inline void *operator new(hk_size_t, void *p) throw()
{
    return p;
}

struct Sub_82CF1838 {
    HK_FORCE_INLINE Sub_82CF1838() : x(1.0f), y(1.0f), d(0), e(0), f(0)
    {
    }

    float x;
    float y;
    int d;
    int e;
    int f;
};

struct Elem_82CF1838 {
    HK_FORCE_INLINE Elem_82CF1838() : name("Unknown Heading"), a(0), b(1), c(0)
    {
    }

    const char *name;
    int a;
    int b;
    int c;
    Sub_82CF1838 sub;
};

struct Cp_82CF1838 {
    int v[9];
};

struct Buf_82CF1838 {
    hkArrayBase<Elem_82CF1838> *vecs;
    int f4;
    int f8;
    hkArrayBase<char> bytes;
};

struct Src_82CF1838 {
    char pad[0x18];
    int vi;
};

extern "C" char *fn_82CF1838(char *out, Buf_82CF1838 *b, const char *begin, const char *end,
                             Elem_82CF1838 *src)
{
    int n = (int)(end - begin);
    if ((int)(b->bytes.getCapacity() - b->bytes.getSize()) < n) {
        *out = 0;
    } else {
        hkArrayBase<Elem_82CF1838> *v = &b->vecs[((Src_82CF1838 *)src)->vi];
        hkMemoryAllocator &al = hkMemoryRouter::getInstance().heap();
        if (v->m_size == v->getCapacity()) {
            hkArrayUtil::_reserveMore(al, v, sizeof(Elem_82CF1838));
        }
        Elem_82CF1838 *e = &v->m_data[v->m_size];
        if (e != 0) {
            new (e) Elem_82CF1838();
        }
        Elem_82CF1838 *d = &v->m_data[v->m_size];
        v->m_size = v->m_size + 1;
        *(Cp_82CF1838 *)d = *(Cp_82CF1838 *)src;
        int u = b->bytes.m_size;
        d->sub.f = u + n;
        d->sub.e = u;
        hkString::memCpy(b->bytes.expandByUnchecked(n), begin, n);
        *out = 1;
    }
    return out;
}
