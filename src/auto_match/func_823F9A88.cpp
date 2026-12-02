struct Src_823F9A88 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Get(unsigned id, void *out);
};

#include "xdk/vectorintrinsics.h"

struct Vec3 {
    int x, y, z;
};

struct SrcLink {
    Src_823F9A88 *ptr;
    int pad;
};

struct Owner_823F9A88 {
    char pad[8];
    int *a;
    int *b;
    Vec3 *v3;
    unsigned char *c;
    unsigned char *d;
    __vector4 *v4;
    SrcLink sources[6];
};

extern "C" void fn_823F9A88(Owner_823F9A88 *self, unsigned id, unsigned offset)
{
    struct {
        unsigned char c, d;
        short pad;
        int a, b, pad2;
        Vec3 v3;
        __vector4 v4;
    } outputs;

    self->sources[0].ptr->Get(id, &outputs.a);
    self->sources[1].ptr->Get(id, &outputs.b);
    self->sources[2].ptr->Get(id, &outputs.v3);
    self->sources[3].ptr->Get(id, &outputs.c);
    self->sources[4].ptr->Get(id, &outputs.d);
    self->sources[5].ptr->Get(id, &outputs.v4);
    if (offset != 0) {
        *(int *)((char *)self->a + offset) = outputs.a;
        *(int *)((char *)self->b + offset) = outputs.b;
        *(Vec3 *)((char *)self->v3 + offset) = outputs.v3;
        *((unsigned char *)self->c + offset) = outputs.c;
        *((unsigned char *)self->d + offset) = outputs.d;
        *(__vector4 *)((char *)self->v4 + offset) = outputs.v4;
    }
}
