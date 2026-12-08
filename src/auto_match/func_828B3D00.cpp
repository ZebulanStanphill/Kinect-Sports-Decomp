#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *where) throw() { return where; }

extern "C" {
extern void *lbl_82024D24[];
}

struct VPtr {
    void **vtbl;
    int pad;
    VPtr(const VPtr &) : vtbl(lbl_82024D24) {}
};

struct Elem {
    VPtr base;
    int x;
    __int64 y;
    unsigned short name[21];
};

struct Deque {
    int proxy;
    Elem **map;
    unsigned int mapsize;
    unsigned int myoff;
    unsigned int mysize;
};

extern "C" {
void fn_828B34A8(Deque *self, unsigned int count);
}

#define DEQUESIZ (sizeof(Elem) <= 1 ? 16 : sizeof(Elem) <= 2 ? 8 : sizeof(Elem) <= 4 ? 4 : sizeof(Elem) <= 8 ? 2 : 1)

extern "C" void fn_828B3D00(Deque *self, const Elem *val)
{
    if ((self->myoff + self->mysize) % DEQUESIZ == 0
        && self->mapsize <= (self->mysize + DEQUESIZ) / DEQUESIZ)
        fn_828B34A8(self, 1);
    unsigned int newoff = self->myoff + self->mysize;
    unsigned int block = newoff / DEQUESIZ;
    if (self->mapsize <= block)
        block -= self->mapsize;
    if (self->map[block] == 0)
        self->map[block] = std::_Allocate(DEQUESIZ, (Elem *)0);
    new (self->map[block] + newoff % DEQUESIZ) Elem(*val);
    ++self->mysize;
}
