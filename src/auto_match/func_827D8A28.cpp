extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827D8A28 {
    void *pointer;
    void *control;

    Shared_827D8A28(const Shared_827D8A28 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827D8A28()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

#include <new>

extern "C" void fn_827D8A28(void *self, Shared_827D8A28 *where, const Shared_827D8A28 &value)
{
    ::new ((void *)where) Shared_827D8A28(value);
}
