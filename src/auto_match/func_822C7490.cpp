// Owner::Remove(ref): std::vector<Ref>::erase(std::find(begin, end, ref)) with the reference-counted
// pointer's move assignment and destructor inlined; the by-value argument is destroyed at the end.
// fn_822315A0 releases a control block.
#include <algorithm>
#include <vector>

extern "C" void fn_822315A0(void *control);

template <class T> static __forceinline T Exchange_822C7490(T *p)
{
    T old = *p;
    *p = 0;
    return old;
}

struct Ref_822C7490 {
    int object;
    void *control;

    Ref_822C7490(const Ref_822C7490 &right);

    Ref_822C7490(Ref_822C7490 &&right) : object(0), control(0)
    {
        if (this != &right) {
            control = Exchange_822C7490(&right.control);
            object = Exchange_822C7490(&right.object);
        }
    }

    Ref_822C7490 &operator=(Ref_822C7490 &&right)
    {
        Ref_822C7490 tmp(static_cast<Ref_822C7490 &&>(right));
        void *old = control;
        control = tmp.control;
        object = tmp.object;
        tmp.control = 0;
        if (old != 0)
            fn_822315A0(old);
        return *this;
    }

    ~Ref_822C7490()
    {
        if (control != 0)
            fn_822315A0(control);
    }

    bool operator==(const Ref_822C7490 &right) const
    {
        return object == right.object;
    }
};

struct Owner_822C7490 {
    char pad0[0x30];
    std::vector<Ref_822C7490> items; /* 0x30 */
    void Remove(Ref_822C7490 ref);
};

void Owner_822C7490::Remove(Ref_822C7490 ref)
{
    items.erase(std::find(items.begin(), items.end(), ref));
}
