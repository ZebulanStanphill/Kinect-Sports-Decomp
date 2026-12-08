#include "stdext/xmemory.h"

struct Elem;

extern "C" {
void fn_82881CE0(Elem *self, const Elem *src);
}

inline void *operator new(unsigned int, void *p) { return p; }

struct Elem {
    int a;
    int b;
    int c;
    int d;
    Elem(const Elem &o) : a(0), b(0), c(0) { fn_82881CE0(this, &o); }
};

struct Deque {
    int proxy;
    Elem **map;
    unsigned int mapsize;
    unsigned int off;
    unsigned int size;
};

extern "C" void fn_82880878(Deque *d, unsigned int count);

extern "C" void fn_82884498(Deque *d, const Elem &val)
{
    if ((d->off + d->size) % 1 == 0 && d->mapsize <= (d->size + 1) / 1)
        fn_82880878(d, 1);
    unsigned int newoff = d->off + d->size;
    unsigned int block = newoff / 1;
    if (d->mapsize <= block)
        block -= d->mapsize;
    if (d->map[block] == 0)
        d->map[block] = std::_Allocate(1, (Elem *)0);
    new ((void *)(d->map[block] + newoff % 1)) Elem(val);
    ++d->size;
}
