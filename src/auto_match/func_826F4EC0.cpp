struct Array_826F4E18 {
    void *data;
    unsigned int count;
};

struct Sink_826F4EC0 {
    virtual void v0();
    virtual void v1();
    virtual void SetFirst(const Array_826F4E18 &a);  /* 0x08 */
    virtual void SetSecond(const Array_826F4E18 &a); /* 0x0c */
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void SetAll(const Array_826F4E18 &a); /* 0x44 */
};

struct Arrays_826F4EC0 {
    Array_826F4E18 a; /* 0x0 */
    int pad8;
};

struct Main_826F4EC0 {
    char pad0[0x20];
    Sink_826F4EC0 *sink; /* 0x20 */
    char pad24[0x2e8 - 0x24];
    int mode;                /* 0x2e8 */
    Sink_826F4EC0 *allSink;  /* 0x2ec */
    Arrays_826F4EC0 sets[2]; /* 0x2f0 */
    Arrays_826F4EC0 extra;   /* 0x308 */
};

extern "C" Array_826F4E18 *fn_826F4E18(Array_826F4E18 *out, Main_826F4EC0 *self, Array_826F4E18 *src);

extern "C" void fn_826F4EC0(Main_826F4EC0 *self)
{
    Array_826F4E18 tmp;

    if (self->mode == 1) {
        self->allSink->SetAll(*fn_826F4E18(&tmp, self, &self->sets[1].a));
    } else {
        Sink_826F4EC0 *sink = self->sink;
        sink->SetFirst(*fn_826F4E18(&tmp, self, &self->sets[self->mode].a));
        sink = self->sink;
        sink->SetSecond(*fn_826F4E18(&tmp, self, &self->extra.a));
    }
}
