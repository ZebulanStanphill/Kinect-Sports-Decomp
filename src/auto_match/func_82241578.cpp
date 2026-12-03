struct Src_82241578 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void get(int ctx, void *out);
};

struct Sink_82241578 {
    virtual void s0();
    virtual void put(int a, int b, int c);
};

struct Sink2_82241578 {
    char pad[0x10];
    Sink_82241578 *f10;
};

struct Self_82241578 {
    char pad[0x50];
    Sink2_82241578 sink;
    char pad1[4];
    Src_82241578 *f68;
    char pad2[4];
    Src_82241578 *f70;
    char pad3[4];
    Src_82241578 *f78;
};

extern "C" void fn_82241578(Self_82241578 *s, int ctx)
{
    int a, b;
    Sink2_82241578 *t = &s->sink;
    int v;
    s->f68->get(ctx, &a);
    s->f70->get(ctx, &b);
    s->f78->get(ctx, &v);
    if (t->f10 != 0)
        t->f10->put(a, b, v);
}
