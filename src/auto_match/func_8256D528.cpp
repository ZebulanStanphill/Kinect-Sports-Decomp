#include <utility>

struct SharedPtr_8256D528 {
    void *px;
    void *rep;

    void swap(SharedPtr_8256D528 &other)
    {
        std::swap(rep, other.rep);
        std::swap(px, other.px);
    }
};

extern "C" SharedPtr_8256D528 *fn_82365BD8(SharedPtr_8256D528 *out);
extern "C" void fn_822315A0(void *rep);

extern "C" SharedPtr_8256D528 *fn_8256D528(SharedPtr_8256D528 *self)
{
    SharedPtr_8256D528 tmp;

    fn_82365BD8(&tmp)->swap(*self);
    if (tmp.rep != 0) {
        fn_822315A0(tmp.rep);
    }
    return self;
}
