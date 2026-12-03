// Placement copy-construction in the shape of std::_Construct: the target is
// copied to a local void pointer first (the original keeps two stack copies
// of it), and placement new's null check and unwind delete are kept.
extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827D8AB8 {
    void *pointer;
    void *control;

    Shared_827D8AB8(const Shared_827D8AB8 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827D8AB8()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

#include <new>

extern "C" void fn_827D8AB8(Shared_827D8AB8 *where, const Shared_827D8AB8 &value)
{
    void *vp = where;
    ::new (vp) Shared_827D8AB8(value);
}
