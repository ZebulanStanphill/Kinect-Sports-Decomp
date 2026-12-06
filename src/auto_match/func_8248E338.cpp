// Owner::Remove(ref): erase the first element equal to ref from a std::vector of reference-counted
// pointers (move assignment fn_823F2E20 and _Destroy_range fn_82231540 stay calls); when no other
// copy remains, notify the object through its fifth virtual function. The by-value argument is
// destroyed at the end.
#include <algorithm>
#include <vector>

struct Rep_8248E338;

struct Object_8248E338 {
    virtual void Function0();
    virtual void Function1();
    virtual void Function2();
    virtual void Function3();
    virtual void Removed();
};

struct Pointer_8248E338 {
    Object_8248E338 *ptr;
    Rep_8248E338 *rep;

    Pointer_8248E338(const Pointer_8248E338 &other);
    ~Pointer_8248E338();
    Pointer_8248E338 &operator=(Pointer_8248E338 &&other);

    // The original compares the object pointers as signed words (cmpw).
    bool operator==(const Pointer_8248E338 &other) const
    {
        return (int)ptr == (int)other.ptr;
    }
};

typedef Pointer_8248E338 T;
typedef std::vector<T> Vector;

extern "C" {
void fn_822315A0(Rep_8248E338 *rep);
Pointer_8248E338 *fn_823F2E20(Pointer_8248E338 *self, Pointer_8248E338 *other);
void fn_82231540(T *first, T *last);
}

inline Pointer_8248E338::~Pointer_8248E338()
{
    if (rep != 0)
        fn_822315A0(rep);
}

inline Pointer_8248E338 &Pointer_8248E338::operator=(Pointer_8248E338 &&other)
{
    return *fn_823F2E20(this, &other);
}

template <> __forceinline void std::_Destroy_range<std::allocator<T>>(T *first, T *last, std::allocator<T> &)
{
    fn_82231540(first, last);
}

struct Owner_8248E338 {
    char pad0[0x4c];
    Vector items; /* 0x4c */
    void Remove(T ref);
};

void Owner_8248E338::Remove(T ref)
{
    Vector::iterator it = std::find(items.begin(), items.end(), ref);
    if (it != items.end()) {
        items.erase(it);
        if (std::find(items.begin(), items.end(), ref) == items.end())
            ref.ptr->Removed();
    }
}
