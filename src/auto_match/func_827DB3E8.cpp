extern "C" void fn_822315A0(void *);
extern "C" void fn_82517978(void *, void *, void *, int);

struct Shared_827DB3E8 {
    void *pointer;
    void *control;

    Shared_827DB3E8(const Shared_827DB3E8 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827DB3E8()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Resource_827DB3E8 {
    char pad[0x4c];
    Resource_827DB3E8(int a, int b, int c, int d, float x, float y, float z, bool flag, int e, int f,
                      Shared_827DB3E8 shared, void *owner);
};

extern "C" Shared_827DB3E8 fn_827DADC8(void *owner, int e, int f, int g, int flags);
extern "C" void *fn_827DAB30(void *owner, Resource_827DB3E8 *resource, int g, Shared_827DB3E8 shared,
                             int flags);

extern "C" void *fn_827DB3E8(void *owner, int a, int b, int c, int d, float x, float y, float z, bool flag,
                             int e, int f, int g)
{
    Shared_827DB3E8 shared = fn_827DADC8(owner, e, f, g, 0);
    Resource_827DB3E8 *resource = new Resource_827DB3E8(a, b, c, d, x, y, z, flag, e, f, shared, owner);
    return fn_827DAB30(owner, resource, g, shared, 0);
}
