extern "C" void fn_822315A0(void *);
extern "C" void fn_82517978(void *, void *, void *, int);

struct Shared_827DBBD0 {
    void *pointer;
    void *control;

    Shared_827DBBD0(const Shared_827DBBD0 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827DBBD0()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Resource_827DBBD0 {
    char pad[0x44];
    Resource_827DBBD0(void *key, int a, int b, int c, int id, int d, int e, int f, Shared_827DBBD0 shared,
                      void *owner);
};

extern "C" Shared_827DBBD0 fn_827DADC8(void *owner, int e, int f, int g, int flags);
extern "C" int fn_827D9D98(void *key);
extern "C" void *fn_827DAB30(void *owner, Resource_827DBBD0 *resource, int g, Shared_827DBBD0 shared,
                             int flags);

extern "C" void *fn_827DBBD0(void *owner, void *key, int a, int b, int c, int d, int e, int f, int g)
{
    Shared_827DBBD0 shared = fn_827DADC8(owner, e, f, g, 0);
    Resource_827DBBD0 *resource =
        new Resource_827DBBD0(key, a, b, c, fn_827D9D98(key), d, e, f, shared, owner);
    return fn_827DAB30(owner, resource, g, shared, 0);
}
