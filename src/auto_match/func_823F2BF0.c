#include "xdk/vectorintrinsics.h"

extern void fn_822315A0(unsigned);
extern void fn_822D79D8(void *, int);
extern int fn_822D7FE0(unsigned);
extern void fn_82252938(void *, int, void *);
extern unsigned fn_8265C9E0(int);
extern void fn_828E2B28(void *, void *);
extern void fn_828E9D40(int);
extern void fn_828E9D90(int);
typedef struct Iface Iface;

typedef struct {
    char pad[0x10];
    void (*f10)(Iface *, int, void *);
} IVT;

struct Iface {
    IVT *vt;
};

typedef struct {
    char pad[0x48];
    void *cb;
    char pad2[0x68 - 0x4c];
    Iface *a;
    char pad3[0x70 - 0x6c];
    Iface *b;
    int pad4;
    Iface *c;
    int pad5;
    Iface *d;
} Obj;

typedef struct {
    int first;
    unsigned second;
} Pair;

void fn_823F2BF0(Obj *self, unsigned char param_2, int param_3, int param_4, __vector4 param_5)
{
    Pair pr;
    int h;
    unsigned mem;
    mem = fn_8265C9E0(0x28);
    if (mem != 0)
        h = fn_822D7FE0(mem);
    else
        h = 0;
    pr.first = 0;
    pr.second = 0;
    fn_822D79D8(&pr, h);
    self->a->vt->f10(self->a, pr.first, &param_2);
    self->b->vt->f10(self->b, pr.first, &param_3);
    self->c->vt->f10(self->c, pr.first, &param_4);
    self->d->vt->f10(self->d, pr.first, &param_5);
    if (self->cb != 0) {
        fn_828E9D90(pr.first);
        fn_828E9D40(pr.first);
        fn_82252938(self, pr.first, (char *)self + 0x38);
    }
    fn_828E2B28(self, &pr);
    if (pr.second != 0)
        fn_822315A0(pr.second);
}
