extern "C" void fn_822315A0(void *);
extern "C" void fn_82517978(void *, void *, void *, int);

struct Shared_827DB0F8 {
    void *pointer;
    void *control;

    Shared_827DB0F8(const Shared_827DB0F8 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827DB0F8()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Source_827DB0F8 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual int GetId(); /* 0x40 */
};

struct Resource_827DB0F8 {
    char pad[0x13c];
    Resource_827DB0F8(int id, int a, int b, int c, int d, int e, Shared_827DB0F8 shared, void *owner);
};

extern "C" Shared_827DB0F8 fn_827DADC8(void *owner, int d, int e, int f, int flags);
extern "C" void *fn_827DAB30(void *owner, Resource_827DB0F8 *resource, int f, Shared_827DB0F8 shared,
                             int flags);

extern "C" void *fn_827DB0F8(void *owner, Source_827DB0F8 *source, int a, int b, int c, int d, int e, int f)
{
    Shared_827DB0F8 shared = fn_827DADC8(owner, d, e, f, 0);
    Resource_827DB0F8 *resource = new Resource_827DB0F8(source->GetId(), b, a, c, d, e, shared, owner);
    return fn_827DAB30(owner, resource, f, shared, 0);
}
