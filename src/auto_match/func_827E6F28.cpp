extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827E6F28 {
    void *pointer;
    void *control;

    Shared_827E6F28(const Shared_827E6F28 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827E6F28()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Owner_827E6F28;

struct Base_827E6F28 {
    int a;                  /* 0x04 */
    Owner_827E6F28 *owner;  /* 0x08 */
    int c;                  /* 0x0c */
    int d;                  /* 0x10 */
    Shared_827E6F28 shared; /* 0x14 */
    int b;                  /* 0x1c */
    int e;                  /* 0x20 */
    int x24;
    int x28;
    int x2c;

    Base_827E6F28(Owner_827E6F28 *owner, int a, int b, int c, int d, Shared_827E6F28 shared, int e);
    virtual ~Base_827E6F28();
};

struct Object_827E6F28 : Base_827E6F28 {
    int f; /* 0x30 */
    int g; /* 0x34 */
    int x38;
    int x3c;
    int h; /* 0x40 */

    __forceinline Object_827E6F28(Owner_827E6F28 *owner, int f, int g, int h, int a, int b, int c, int d,
                                  const Shared_827E6F28 &shared, int e)
        : Base_827E6F28(owner, a, b, c, d, shared, e), f(f), g(g), x38(0), x3c(0), h(h)
    {
    }

    virtual ~Object_827E6F28();
};

extern "C" Object_827E6F28 *fn_827E6F28(Object_827E6F28 *self, Owner_827E6F28 *owner, int f, int g, int h,
                                        int a, int b, int c, int d, Shared_827E6F28 shared, int e)
{
    self->Object_827E6F28::Object_827E6F28(owner, f, g, h, a, b, c, d, shared, e);
    return self;
}
