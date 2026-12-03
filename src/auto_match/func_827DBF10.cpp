extern "C" void fn_822315A0(void *);
extern "C" void fn_82517978(void *, void *, void *, int);

struct Shared_827DB6D0 {
    void *pointer;
    void *control;

    Shared_827DB6D0(const Shared_827DB6D0 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827DB6D0()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Resource_827DBF10 {
    char pad[0x30];
    Resource_827DBF10(void *key, int id, int arg, int a, int b, Shared_827DB6D0 shared, void *owner);
};

extern "C" Shared_827DB6D0 fn_827DADC8(void *owner, int a, int b, int c, int flags);
extern "C" int fn_827D9D98(void *key);
extern "C" void *fn_827DAB30(void *owner, Resource_827DBF10 *resource, int c, Shared_827DB6D0 shared,
                             int flags);

extern "C" void *fn_827DBF10(void *owner, void *key, int arg, int a, int b, int c)
{
    Shared_827DB6D0 shared = fn_827DADC8(owner, a, b, c, 0);
    Resource_827DBF10 *resource = new Resource_827DBF10(key, fn_827D9D98(key), arg, a, b, shared, owner);
    return fn_827DAB30(owner, resource, c, shared, 0);
}
