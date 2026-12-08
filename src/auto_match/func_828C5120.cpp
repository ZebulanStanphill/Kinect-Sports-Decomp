#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Deque {
    void *proxy;
    int **map;
    unsigned int mapsize;
    unsigned int off;
    unsigned int size;
};

extern "C" {
void fn_828C49F8(Deque *self, unsigned int count);
}

extern "C" void fn_828C5120(Deque *self, const int *val)
{
    if ((self->size + self->off) % 4 == 0
        && self->mapsize <= (self->size + 4) / 4)
        fn_828C49F8(self, 1);
    unsigned int newoff = self->off + self->size;
    unsigned int block = newoff / 4;
    if (self->mapsize <= block)
        block -= self->mapsize;
    if (self->map[block] == 0)
        self->map[block] = std::_Allocate(4, (int *)0);
    ::new ((void *)(self->map[block] + newoff % 4)) int(*val);
    ++self->size;
}
