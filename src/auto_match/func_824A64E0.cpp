#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *where) throw() { return where; }

struct ContBase;

struct Proxy {
    const ContBase *cont;
    struct IterBase *firstiter;
};

struct ContBase {
    Proxy *proxy;
};

struct IterBase {
    Proxy *proxy;
    IterBase *next;
    IterBase() : proxy(0), next(0) {}
    IterBase(const IterBase &right) : proxy(0), next(0) { *this = right; }
    IterBase &operator=(const IterBase &right)
    {
        if (proxy != right.proxy)
            Adopt(right.proxy->cont);
        return *this;
    }
    void Adopt(const ContBase *parent)
    {
        if (parent != 0)
            proxy = parent->proxy;
    }
    const ContBase *Getcont() const { return proxy == 0 ? 0 : proxy->cont; }
};

struct Deque;

struct Elem {
    float f;
};

struct ConstIter : IterBase {
    unsigned int off;
    ConstIter(unsigned int o, const ContBase *d)
    {
        Adopt(d);
        off = o;
    }
    __forceinline Elem &operator*() const;
    __forceinline ConstIter &operator+=(int n)
    {
        off += n;
        return *this;
    }
    __forceinline ConstIter operator+(int n) const
    {
        ConstIter tmp = *this;
        return tmp += n;
    }
};

struct Deque : ContBase {
    Elem **map;
    unsigned int mapsize;
    unsigned int myoff;
    unsigned int mysize;

    ConstIter begin() const { return ConstIter(myoff, this); }
    unsigned int size() const { return mysize; }
    __forceinline const Elem &operator[](unsigned int pos) const { return *(begin() + pos); }
};

inline Elem &ConstIter::operator*() const
{
    const Deque *d = (const Deque *)Getcont();
    unsigned int block = off / 4;
    unsigned int o = off % 4;
    if (d->mapsize <= block)
        block -= d->mapsize;
    return d->map[block][o];
}

template <class T>
inline const T &min_(const T &a, const T &b) { return b < a ? b : a; }

struct Src;
struct SrcVtbl {
    void (*get0)(Src *, int *, unsigned int *);
    void (*get1)(Src *, unsigned int, Elem *);
};
struct Src {
    SrcVtbl *vtbl;
};

struct Obj {
    char pad[0x3c];
    Deque dq;
    int f50;
    float avg;
};

extern "C" {
void fn_824A6728(Deque *d);

extern unsigned int lbl_831C54E0;
extern float lbl_821CC160;
}

extern "C" void fn_824A64E0(Obj *self, Src *src)
{
    unsigned int b;
    int a;
    Elem v;
    src->vtbl->get0(src, &a, &b);
    unsigned int cnt = b;
    src->vtbl->get1(src, cnt, &v);
    src->vtbl->get1(src, cnt - 1, &v);
    unsigned int limit = lbl_831C54E0;
    Deque *d = &self->dq;
    if (d->myoff % 4 == 0 && d->mapsize <= (d->mysize + 4) / 4)
        fn_824A6728(d);
    unsigned int newoff = d->myoff != 0 ? d->myoff : d->mapsize * 4;
    unsigned int block = --newoff / 4;
    if (d->map[block] == 0)
        d->map[block] = std::_Allocate(4, (Elem *)0);
    ::new ((void *)(d->map[block] + newoff % 4)) Elem(v);
    d->myoff = newoff;
    ++d->mysize;
    while (self->dq.size() > limit) {
        if (d->mysize != 0) {
            if (--d->mysize == 0)
                d->myoff = 0;
        }
    }
    float sum = lbl_821CC160;
    unsigned int n = lbl_831C54E0 < self->dq.size() ? lbl_831C54E0 : self->dq.size();
    for (unsigned int i = 0; i < n; i++)
        sum += (*d)[i].f;
    self->avg = sum / (float)n;
}
