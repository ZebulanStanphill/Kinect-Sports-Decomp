#include "xdk/vectorintrinsics.h"

struct Src_822523E0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Get(unsigned int id, void *out);
};

struct Sink_822523E0 {
    virtual void v0();
    virtual void Notify(int d, int c, int b, int a, void *obj, __vector4 v1, __vector4 v2);
};

struct SrcLink_822523E0 {
    Src_822523E0 *ptr;
    int pad;
};

struct Owner_822523E0 {
    char pad[0x68];
    SrcLink_822523E0 sources[7];
};

struct SinkLink_822523E0 {
    char pad[0x10];
    Sink_822523E0 *ptr;
};

extern "C" void fn_82250D10(void *obj);

extern "C" void fn_822523E0(Owner_822523E0 *self, unsigned int id, SinkLink_822523E0 *sink)
{
    struct {
        int pad[4];
        int d, c, b, a;
    } q;

    struct {
        __vector4 vb;
        __vector4 va;
    } vv;

    char obj[0x50];

    fn_82250D10(obj);
    self->sources[0].ptr->Get(id, &q.a);
    self->sources[1].ptr->Get(id, &q.b);
    self->sources[2].ptr->Get(id, &q.c);
    self->sources[3].ptr->Get(id, &q.d);
    self->sources[4].ptr->Get(id, &vv.va);
    self->sources[5].ptr->Get(id, &vv.vb);
    self->sources[6].ptr->Get(id, obj);
    if (sink->ptr != 0)
        sink->ptr->Notify(q.a, q.b, q.c, q.d, obj, vv.va, vv.vb);
}
