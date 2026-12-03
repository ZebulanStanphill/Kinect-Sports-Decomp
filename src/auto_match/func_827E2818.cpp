extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827E2818 {
    void *pointer;
    void *control;

    Shared_827E2818(const Shared_827E2818 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827E2818()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Base_827E2818 {
    int first;
    int second;
    Shared_827E2818 shared; /* 0x0c */

    __forceinline Base_827E2818(int a, int b, const Shared_827E2818 &s) : first(a), second(b), shared(s)
    {
    }

    virtual ~Base_827E2818();
};

extern "C" Base_827E2818 *fn_827E2818(Base_827E2818 *self, int first, int second, Shared_827E2818 shared)
{
    self->Base_827E2818::Base_827E2818(first, second, shared);
    return self;
}
