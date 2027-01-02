#include <vector>

extern "C" {
extern void fn_8243D2D8(void *p, const char *s, int a, int b);
extern void fn_82529320(void *p, int a);
extern void fn_824329A8(void *p, int a);
extern void fn_82434960(void *p);
}

struct Elem18_8244CF38 {
    unsigned char data[0x18];
};

struct Elem8_8244CF38 {
    int a;
    int b;

    Elem8_8244CF38 &operator=(const Elem8_8244CF38 &o)
    {
        a = o.a;
        b = o.b;
        return *this;
    }
};

struct Inner_8244CF38 {
    char pad0[0x174];
    char *f174;
};

struct Sub_8244CF38 {
    char pad0[4];
    unsigned char flag4;
    char pad5[0x3c - 5];
    std::vector<void *> v3c;
    char pad4c[0xb8 - 0x4c];
    std::vector<Elem18_8244CF38> vb8;
    std::vector<Elem8_8244CF38> vc8;
};

struct Obj_8244CF38 {
    char pad0[0x14];
    int state;
    char pad18[0x40 - 0x18];
    Inner_8244CF38 **f40;
    Sub_8244CF38 *sub;
};

extern "C" void fn_8244CF38(Obj_8244CF38 *self)
{
    if (self->state == 7 || self->state == 8) {
        fn_8243D2D8((*self->f40)->f174 + 8, "event_race_earlyexit", 0, 0);
    }
    for (unsigned int i = 0; i < self->sub->v3c.size(); ++i) {
        fn_82529320(self->sub->v3c[i], 0);
    }
    self->sub->v3c.clear();
    self->sub->vb8.clear();
    self->sub->vc8.clear();
    self->sub->flag4 = 0;
    fn_824329A8((*self->f40)->f174 + 0x60, 1);
    fn_82434960(self);
}
