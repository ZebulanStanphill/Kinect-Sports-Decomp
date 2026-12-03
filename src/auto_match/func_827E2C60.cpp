extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827E2C60 {
    void *pointer;
    void *control;

    Shared_827E2C60(const Shared_827E2C60 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827E2C60()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct __declspec(align(8)) Record_827E2C60 {
    int data[6];
    Record_827E2C60(const Record_827E2C60 &other);
};

struct Base_827E2C60 {
    int first;
    int second;
    Shared_827E2C60 shared; /* 0x0c */

    Base_827E2C60(int first, int second, Shared_827E2C60 shared);
    virtual ~Base_827E2C60();
};

struct Pair_827E2C60 {
    void *first;
    void *second;

    Pair_827E2C60() : first(0), second(0)
    {
    }
};

struct Object_827E2C60 : Base_827E2C60 {
    Record_827E2C60 record; /* 0x18 */
    int c;                  /* 0x30 */
    int f;                  /* 0x34 */
    int d;                  /* 0x38 */
    int e;                  /* 0x3c */
    Pair_827E2C60 pair;     /* 0x40 */
    int b;                  /* 0x48 */
    int last;               /* 0x4c */

    __forceinline Object_827E2C60(const Record_827E2C60 &a, int b, int c, int d, int e, int f, int g, int h,
                                  const Shared_827E2C60 &shared)
        : Base_827E2C60(g, h, shared), record(a), c(c), f(f), d(d), e(e), b(b), last(0)
    {
    }

    virtual ~Object_827E2C60();
};

extern "C" Object_827E2C60 *fn_827E2C60(Object_827E2C60 *self, const Record_827E2C60 &a, int b, int c, int d,
                                        int e, int f, int g, int h, Shared_827E2C60 shared)
{
    self->Object_827E2C60::Object_827E2C60(a, b, c, d, e, f, g, h, shared);
    return self;
}
