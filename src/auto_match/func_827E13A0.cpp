extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827E13A0 {
    void *pointer;
    void *control;

    Shared_827E13A0(const Shared_827E13A0 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827E13A0()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Base_827E13A0 {
    int first;
    int second;
    Shared_827E13A0 shared; /* 0x0c */

    Base_827E13A0(int first, int second, Shared_827E13A0 shared);
    ~Base_827E13A0();
    virtual void vf00();
};

extern "C" void fn_827D9BC8(void *owner, Shared_827E13A0 value);

struct Object_827E13A0 : Base_827E13A0 {
    Shared_827E13A0 source; /* 0x14 */
    int state;              /* 0x1c */
    int kind;               /* 0x20 */

    __forceinline Object_827E13A0(const Shared_827E13A0 &source, int kind, int first, int second,
                                  const Shared_827E13A0 &shared)
        : Base_827E13A0(first, second, shared), source(source), state(0), kind(kind)
    {
        fn_827D9BC8(source.pointer, shared);
    }

    virtual void vf00();
};

extern "C" Object_827E13A0 *fn_827E13A0(Object_827E13A0 *self, Shared_827E13A0 source, int kind, int first,
                                        int second, Shared_827E13A0 shared)
{
    self->Object_827E13A0::Object_827E13A0(source, kind, first, second, shared);
    return self;
}
