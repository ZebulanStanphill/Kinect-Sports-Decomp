struct Src_82235AA0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void get(int ctx, void *out);
};

struct Sink_82235AA0 {
    virtual void s0();
    virtual void put(int a, int b, unsigned char c);
};

struct Sink2_82235AA0 {
    char pad[0x10];
    Sink_82235AA0 *f10;
};

struct Self_82235AA0 {
    char pad[0x50];
    Sink2_82235AA0 sink;
    char pad1[4];
    Src_82235AA0 *f68;
    char pad2[4];
    Src_82235AA0 *f70;
    char pad3[4];
    Src_82235AA0 *f78;
};

extern "C" void fn_82235AA0(Self_82235AA0 *s, int ctx)
{
    int a, b;
    Sink2_82235AA0 *t = &s->sink;
    unsigned char v;
    s->f68->get(ctx, &a);
    s->f70->get(ctx, &b);
    s->f78->get(ctx, &v);
    if (t->f10 != 0)
        t->f10->put(a, b, v);
}
