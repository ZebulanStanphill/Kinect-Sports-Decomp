struct Buf_83049C78 {
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int g;
    int h;
};

struct Iface_83049C78 {
    virtual void f0();
    virtual void f4();
    virtual void f8();
    virtual void Get(Buf_83049C78 *b);
    virtual void Set(Buf_83049C78 *b);
};

struct Self_83049C78 {
    char pad[0x1c];
    short flag;
    char pad2[0x2c - 0x1e];
    Iface_83049C78 *obj;
};

extern "C" int fn_83049C78(Self_83049C78 *self)
{
    self->flag = 1;
    if (self->obj != 0) {
        Buf_83049C78 buf;
        self->obj->Get(&buf);
        buf.c = 0;
        self->obj->Set(&buf);
    }
    return 1;
}
