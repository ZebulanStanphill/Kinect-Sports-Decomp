extern "C" void fn_822315A0(void *);
extern "C" void fn_82517978(void *, void *, void *, int);

struct Shared_827DB868 {
    void *pointer;
    void *control;

    Shared_827DB868(const Shared_827DB868 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827DB868()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Resource_827DB868 {
    char pad[0x34];
    Resource_827DB868(int type, void *key, int id, int a, int b, int c, Shared_827DB868 shared, void *owner);
};

extern "C" Shared_827DB868 fn_827DADC8(void *owner, int b, int c, int d, int flags);
extern "C" int fn_827D9D98(void *key);
extern "C" void *fn_827DAB30(void *owner, Resource_827DB868 *resource, int d, Shared_827DB868 shared,
                             int flags);

extern "C" void *fn_827DB868(void *owner, void *key, int a, int b, int c, int d)
{
    Shared_827DB868 shared = fn_827DADC8(owner, b, c, d, 0);
    Resource_827DB868 *resource = new Resource_827DB868(1, key, fn_827D9D98(key), a, b, c, shared, owner);
    return fn_827DAB30(owner, resource, d, shared, 0);
}
