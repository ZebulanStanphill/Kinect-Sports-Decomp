extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827DE858 {
    void *pointer;
    void *control;

    Shared_827DE858(const Shared_827DE858 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827DE858()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Object_827DE858 {
    Shared_827DE858 shared; /* 0x04 */
    int value;              /* 0x0c */
    int unk10;

    __forceinline Object_827DE858(const Shared_827DE858 &s, int v) : shared(s), value(v), unk10(0)
    {
    }

    virtual ~Object_827DE858();
};

extern "C" Object_827DE858 *fn_827DE858(Object_827DE858 *self, Shared_827DE858 shared, int value)
{
    self->Object_827DE858::Object_827DE858(shared, value);
    return self;
}
