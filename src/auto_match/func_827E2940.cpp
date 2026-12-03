extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827E2940 {
    void *pointer;
    void *control;

    Shared_827E2940(const Shared_827E2940 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827E2940()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Base_827E2940 {
    int first;
    int second;
    Shared_827E2940 shared; /* 0x0c */

    Base_827E2940(int first, int second, Shared_827E2940 shared);
    virtual ~Base_827E2940();
};

struct Object_827E2940 : Base_827E2940 {
    __forceinline Object_827E2940(int a, int b, const Shared_827E2940 &s) : Base_827E2940(a, b, s)
    {
    }

    virtual ~Object_827E2940();
};

extern "C" Object_827E2940 *fn_827E2940(Object_827E2940 *self, int first, int second, Shared_827E2940 shared)
{
    self->Object_827E2940::Object_827E2940(first, second, shared);
    return self;
}
