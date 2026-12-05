#include "xdk/vectorintrinsics.h"

struct Extra_82251CE8 {
    int v[3];
    bool flag;

    Extra_82251CE8()
    {
        for (int i = 0; i < 3; i++)
            v[i] = 0;
        flag = false;
    }
};

struct Info_82251CE8 {
    int id;
    int value;
    Extra_82251CE8 extra;

    Info_82251CE8() : id(-1), value(0)
    {
    }
};

struct Src_82251CE8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void get(int ctx, void *out);
};

struct Sink_82251CE8 {
    virtual void s0();
    virtual void put(int a, __vector4 v, Info_82251CE8 *info);
};

struct Sink2_82251CE8 {
    char pad[0x10];
    Sink_82251CE8 *f10;
};

struct Self_82251CE8 {
    char pad[0x68];
    Src_82251CE8 *f68;
    char pad2[4];
    Src_82251CE8 *f70;
    char pad3[4];
    Src_82251CE8 *f78;
};

extern "C" void fn_82251CE8(Self_82251CE8 *s, int ctx, Sink2_82251CE8 *t)
{
    int a;
    __vector4 v;
    Info_82251CE8 info;
    s->f68->get(ctx, &a);
    s->f70->get(ctx, &v);
    s->f78->get(ctx, &info);
    if (t->f10 != 0)
        t->f10->put(a, v, &info);
}
