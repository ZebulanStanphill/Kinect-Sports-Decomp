struct Buf_8304DD18 {
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int g;
    int h;
};

struct Iface_8304DD18 {
    virtual void f0();
    virtual void f4();
    virtual void f8();
    virtual void Get(Buf_8304DD18 *b);
    virtual void Set(Buf_8304DD18 *b);
};

struct Self_8304DD18 {
    char pad[0x1c];
    short flag;
    char pad2[0x28 - 0x1e];
    Iface_8304DD18 *obj;
};

extern "C" int fn_8304DD18(Self_8304DD18 *self)
{
    self->flag = 1;
    if (self->obj != 0) {
        Buf_8304DD18 buf;
        self->obj->Get(&buf);
        buf.c = 0;
        self->obj->Set(&buf);
    }
    return 1;
}
