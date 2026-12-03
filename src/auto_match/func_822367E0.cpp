#include "xdk/vectorintrinsics.h"

struct Src_822367E0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void get(int ctx, void *out);
};

struct Sink_822367E0 {
    virtual void s0();
    virtual void put(int a, int b, __vector4 c);
};

struct Sink2_822367E0 {
    char pad[0x10];
    Sink_822367E0 *f10;
};

struct Self_822367E0 {
    char pad[0x68];
    Src_822367E0 *f68;
    char pad2[4];
    Src_822367E0 *f70;
    char pad3[4];
    Src_822367E0 *f78;
};

extern "C" void fn_822367E0(Self_822367E0 *s, int ctx, Sink2_822367E0 *t)
{
    int a, b;
    __vector4 v;
    s->f68->get(ctx, &a);
    s->f70->get(ctx, &b);
    s->f78->get(ctx, &v);
    if (t->f10 != 0)
        t->f10->put(a, b, v);
}
