extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827D9BC8 {
    void *pointer;
    void *control;

    Shared_827D9BC8(const Shared_827D9BC8 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827D9BC8()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

extern "C" void fn_82517A50(void *target, const Shared_827D9BC8 &value);

struct Owner_827D9BC8 {
    char pad00[0x2c];
    char target[8]; /* 0x2c */
};

extern "C" void fn_827D9BC8(Owner_827D9BC8 *self, Shared_827D9BC8 value)
{
    fn_82517A50(self->target, value);
}
