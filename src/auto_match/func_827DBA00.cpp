extern "C" void fn_822315A0(void *);
extern "C" void fn_82517978(void *, void *, void *, int);

struct Shared_827DBA00 {
    void *pointer;
    void *control;

    Shared_827DBA00(const Shared_827DBA00 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827DBA00()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Resource_827DBA00 {
    char pad[0x64];
    Resource_827DBA00(void *key, int b, int c, int q, int s, int a, int id, int t, int u, int v,
                      Shared_827DBA00 shared, void *owner);
};

extern "C" Shared_827DBA00 fn_827DADC8(void *owner, int u, int v, int w, void *parent);
extern "C" void fn_827D5078(void *pointer, void *parent);
extern "C" int fn_827D9D98(void *key);
extern "C" void *fn_827DAB30(void *owner, Resource_827DBA00 *resource, int w, Shared_827DBA00 shared,
                             int flags);

extern "C" void *fn_827DBA00(void *owner, void *key, int a, int b, int c, void *parent, int q, int s, int t,
                             int u, int v, int w)
{
    Shared_827DBA00 shared = fn_827DADC8(owner, u, v, w, parent);
    if (parent != 0)
        fn_827D5078(shared.pointer, parent);
    Resource_827DBA00 *resource =
        new Resource_827DBA00(key, b, c, q, s, a, fn_827D9D98(key), t, u, v, shared, owner);
    return fn_827DAB30(owner, resource, w, shared, 0);
}
