extern "C" void fn_822315A0(void *);
extern "C" void fn_82517978(void *, void *, void *, int);

struct Shared_827DB588 {
    void *pointer;
    void *control;

    Shared_827DB588(const Shared_827DB588 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827DB588()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Resource_827DB588 {
    char pad[0x3c];
    Resource_827DB588(int a, int b, int c, Shared_827DB588 shared, int flags, void *owner);
};

extern "C" Shared_827DB588 fn_827DADC8(void *owner, int b, int c, int d, int flags);
extern "C" void *fn_827DAB30(void *owner, Resource_827DB588 *resource, int d, Shared_827DB588 shared,
                             int flags);

extern "C" void *fn_827DB588(void *owner, int a, int b, int c, int d)
{
    Shared_827DB588 shared = fn_827DADC8(owner, b, c, d, 0);
    Resource_827DB588 *resource = new Resource_827DB588(a, b, c, shared, 0, owner);
    return fn_827DAB30(owner, resource, d, shared, 0);
}
