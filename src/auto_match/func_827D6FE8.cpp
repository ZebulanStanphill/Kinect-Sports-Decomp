extern "C" void fn_822315A0(void *control);

struct Shared_827D6FE8 {
    void *pointer;
    void *control;

    explicit Shared_827D6FE8(void *p) : pointer(0), control(0)
    {
        Reset(p);
    }

    void Reset(void *p);

    ~Shared_827D6FE8()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

extern "C" void fn_827D6C60(void *self, int a, int b, Shared_827D6FE8 *out, int c, int flags);

extern "C" bool fn_827D6FE8(void *self, int a, int b, int c)
{
    Shared_827D6FE8 result(0);
    fn_827D6C60(self, a, b, &result, c, 0);
    return result.pointer != 0;
}
