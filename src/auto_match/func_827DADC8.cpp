extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827DADC8 {
    void *pointer;
    void *control;

    Shared_827DADC8(const Shared_827DADC8 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827DADC8()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

extern "C" Shared_827DADC8 fn_827D5158();
extern "C" void fn_827D5108(void *pointer, int flags);
extern "C" void fn_827D5078(void *pointer, unsigned int flags);
extern "C" void fn_82517A50(Shared_827DADC8 *dest, Shared_827DADC8 *src);

extern "C" Shared_827DADC8 fn_827DADC8(void *owner, int b, int c, Shared_827DADC8 *out, unsigned int flags)
{
    Shared_827DADC8 shared = fn_827D5158();
    fn_827D5108(shared.pointer, 0);
    if (flags != 0)
        fn_827D5078(shared.pointer, flags);
    if (out != 0)
        fn_82517A50(out, &shared);
    return shared;
}
