extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827DCEF8 {
    void *pointer;
    void *control;

    Shared_827DCEF8(const Shared_827DCEF8 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827DCEF8()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

extern "C" int fn_8281C6D0(int a, int b, int c);

extern "C" int fn_827DCEF8(void *self, int a, int b, int c, int d, Shared_827DCEF8 shared)
{
    int result = fn_8281C6D0(a, b, c);
    if (result == 0 || result == 1 || result == 2)
        return 0;
    return 0x65b;
}
