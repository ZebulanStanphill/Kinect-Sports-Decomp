#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *where) throw() { return where; }

extern "C" {
extern void *lbl_82024D24[];
}

struct Text {
    unsigned short c[21];
    Text &operator=(const Text &o)
    {
        for (int i = 0; i < 21; i++)
            c[i] = o.c[i];
        return *this;
    }
};

struct Elem {
    void **vtbl;
    int value;
    Text text;
    Elem(const Elem &o)
    {
        vtbl = lbl_82024D24;
        value = o.value;
        text = o.text;
    }
};

struct Deque {
    int alval;
    Elem **map;
    unsigned int mapsize;
    unsigned int myoff;
    unsigned int mysize;
};

extern "C" {
void fn_828D5B78(Deque *self, unsigned int count);
}

extern "C" void fn_828E1FD8(Deque *self, const Elem *val)
{
    if (self->mapsize <= self->mysize + 1)
        fn_828D5B78(self, 1);
    unsigned int newoff = self->myoff + self->mysize;
    unsigned int block = newoff;
    if (self->mapsize <= block)
        block -= self->mapsize;
    if (self->map[block] == 0)
        self->map[block] = std::_Allocate(1, (Elem *)0);
    void *vp = self->map[block];
    ::new (vp) Elem(*val);
    ++self->mysize;
}
