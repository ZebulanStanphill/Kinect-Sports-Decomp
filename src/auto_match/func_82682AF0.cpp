// Constructor of a two-base object: the base constructor (fn_826C2D08, which
// forwards the loader to fn_826C09B0), this class's two vtables, a referenced
// pointer member and an int, then the second base's Init with a loader value.
struct Loader_82682AF0 {
    int handle;
};
struct Ref_82682AF0;

extern "C" void fn_8267C4C8(Ref_82682AF0 *ref);
extern "C" unsigned int fn_826B14D8(int handle, int kind);

struct First_82682AF0 {
    int fields[3];
    virtual void Method();
};

struct Second_82682AF0 {
    int fields[7];
    virtual void Method2();
    void Init(Loader_82682AF0 *loader, unsigned int value);
};

struct Base_82682AF0 : First_82682AF0, Second_82682AF0 {
    Base_82682AF0(Loader_82682AF0 *loader);
};

struct RefPtr_82682AF0 {
    Ref_82682AF0 *p;

    __forceinline RefPtr_82682AF0(Ref_82682AF0 *r)
    {
        if (r != 0)
            fn_8267C4C8(r);
        p = r;
    }
};

struct Object_82682AF0 : Base_82682AF0 {
    RefPtr_82682AF0 ref;
    int arg;
    virtual void Method();
    virtual void Method2();
    Object_82682AF0(Loader_82682AF0 *loader, Ref_82682AF0 *r, int a);
};

Object_82682AF0::Object_82682AF0(Loader_82682AF0 *loader, Ref_82682AF0 *r, int a)
    : Base_82682AF0(loader), ref(r), arg(a)
{
    Init(loader, fn_826B14D8(loader->handle, 7));
}
