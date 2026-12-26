#include "stdext/xmemory.h"

struct Proxy_822743D8 {
    static void *operator new(unsigned int, void *p)
    {
        return p;
    }

    const void *cont;
    void *iter;

    Proxy_822743D8() : cont(0), iter(0)
    {
    }
};

struct Deque_822743D8 {
    Proxy_822743D8 *proxy;
    void *map;
    unsigned int mapsize;
    unsigned int off;
    unsigned int size;

    __forceinline void init()
    {
        proxy = 0;
        proxy = std::_Allocate(1, (Proxy_822743D8 *)0);
        Proxy_822743D8 empty;
        new (proxy) Proxy_822743D8(empty);
        proxy->cont = this;
        map = 0;
        mapsize = 0;
        off = 0;
        size = 0;
    }
};

struct Obj_822743D8 {
    void *items[2];
    int f8;
    float fc;
    float f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    Deque_822743D8 a;
    int f58;
    Deque_822743D8 b;
};

extern "C" {
void fn_82520158(const char *, void *, int);
void *fn_822770B0(void *, void *, int);
}

extern "C" Obj_822743D8 *fn_822743D8(Obj_822743D8 *self)
{
    self->f8 = 0;
    self->fc = 0.0f;
    self->f14 = 0;
    self->f10 = 0.0f;
    self->f18 = 1;
    self->f1c = 1;
    self->f20 = 1;
    self->f24 = 0;
    self->f28 = 0;
    self->f2c = 0;
    self->f34 = 0;
    self->f38 = 0;
    self->f3c = 0;
    self->a.init();
    self->b.init();
    unsigned int ref = 0;
    fn_82520158("cursor_ui", &ref, 0);
    for (int i = 0; i < 2; ++i) {
        void *mem = fn_8265C9E0(0x5c);
        self->items[i] = mem ? fn_822770B0(mem, &ref, i) : 0;
    }
    return self;
}
