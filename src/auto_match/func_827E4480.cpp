extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827E4480 {
    void *pointer;
    void *control;

    Shared_827E4480(const Shared_827E4480 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827E4480()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Owner_827E4480;

extern "C" void fn_827D9E48(Owner_827E4480 *owner);

struct Object_827E4480 {
    int a;                  /* 0x04 */
    Owner_827E4480 *owner;  /* 0x08 */
    int c;                  /* 0x0c */
    int d;                  /* 0x10 */
    Shared_827E4480 shared; /* 0x14 */
    int b;                  /* 0x1c */
    int e;                  /* 0x20 */
    int x24;
    int x28;
    int x2c;

    __forceinline Object_827E4480(Owner_827E4480 *owner, int a, int b, int c, int d,
                                  const Shared_827E4480 &shared, int e)
        : a(a), owner(owner), c(c), d(d), shared(shared), b(b), e(e), x24(0), x28(0), x2c(0)
    {
        if (owner != 0)
            fn_827D9E48(owner);
    }

    virtual ~Object_827E4480();
};

extern "C" Object_827E4480 *fn_827E4480(Object_827E4480 *self, Owner_827E4480 *owner, int a, int b, int c,
                                        int d, Shared_827E4480 shared, int e)
{
    self->Object_827E4480::Object_827E4480(owner, a, b, c, d, shared, e);
    return self;
}
