extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827E5360 {
    void *pointer;
    void *control;

    Shared_827E5360(const Shared_827E5360 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827E5360()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Owner_827E5360;

struct Base_827E5360 {
    int a;                  /* 0x04 */
    Owner_827E5360 *owner;  /* 0x08 */
    int c;                  /* 0x0c */
    int d;                  /* 0x10 */
    Shared_827E5360 shared; /* 0x14 */
    int b;                  /* 0x1c */
    int e;                  /* 0x20 */
    int x24;
    int x28;
    int x2c;

    Base_827E5360(Owner_827E5360 *owner, int a, int b, int c, int d, Shared_827E5360 shared, int e);
    virtual ~Base_827E5360();
};

struct Object_827E5360 : Base_827E5360 {
    unsigned char flag0; /* 0x30 */
    unsigned char flag1; /* 0x31 */
    int f;               /* 0x34 */
    int g;               /* 0x38 */
    float x;             /* 0x3c */
    float y;             /* 0x40 */
    float z;             /* 0x44 */
    unsigned char flag2; /* 0x48 */

    __forceinline Object_827E5360(unsigned char flag0, unsigned char flag1, int f, int g, float x, float y,
                                  float z, unsigned char flag2, int c, int d, const Shared_827E5360 &shared,
                                  int e)
        : Base_827E5360(0, 0, -1, c, d, shared, e), flag0(flag0), flag1(flag1), f(f), g(g), x(x), y(y), z(z),
          flag2(flag2)
    {
    }

    virtual ~Object_827E5360();
};

extern "C" Object_827E5360 *fn_827E5360(Object_827E5360 *self, unsigned char flag0, unsigned char flag1,
                                        int f, int g, float x, float y, float z, unsigned char flag2, int c,
                                        int d, Shared_827E5360 shared, int e)
{
    self->Object_827E5360::Object_827E5360(flag0, flag1, f, g, x, y, z, flag2, c, d, shared, e);
    return self;
}
