extern "C" void fn_822315A0(void *p);
extern "C" void fn_82A1DBD8(void *target, void *data, unsigned int size);

struct Source_8248D6E0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int GetData(void **outData, unsigned int *outSize);
};

struct SharedPtr_8248D6E0 {
    Source_8248D6E0 *ptr;
    void *rep;
    SharedPtr_8248D6E0(const SharedPtr_8248D6E0 &other);

    ~SharedPtr_8248D6E0()
    {
        if (rep != 0)
            fn_822315A0(rep);
    }
};

struct Self_8248D6E0 {
    int pad0;
    int pad4;
    int pad8;
    void *target;
};

extern "C" int fn_8248D6E0(Self_8248D6E0 *self, SharedPtr_8248D6E0 src)
{
    void *data = 0;
    unsigned int size;

    if (src.ptr->GetData(&data, &size)) {
        if (data != 0)
            fn_82A1DBD8(self->target, data, size);
        return 1;
    }
    return 0;
}
