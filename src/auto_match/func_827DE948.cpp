extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827DE948 {
    void *pointer;
    void *control;

    Shared_827DE948(const Shared_827DE948 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827DE948()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Object_827DE948 {
    Shared_827DE948 shared; /* 0x04 */
    int first;              /* 0x0c */
    int second;             /* 0x10 */

    __forceinline Object_827DE948(int a, const Shared_827DE948 &s, int b) : shared(s), first(a), second(b)
    {
    }

    virtual ~Object_827DE948();
};

extern "C" Object_827DE948 *fn_827DE948(Object_827DE948 *self, int first, Shared_827DE948 shared, int second)
{
    self->Object_827DE948::Object_827DE948(first, shared, second);
    return self;
}
