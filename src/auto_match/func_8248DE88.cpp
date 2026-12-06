// Owner::RemoveAll: take the first element of a std::vector of reference-counted pointers, erase it,
// and when no other copy remains notify the object through its fifth virtual function, until the
// vector is empty (move assignment fn_823F2E20 and _Destroy_range fn_82231540 stay calls, as in
// func_8248E338).
#include <algorithm>
#include <vector>

struct Rep_8248DE88;

struct Object_8248DE88 {
    virtual void Function0();
    virtual void Function1();
    virtual void Function2();
    virtual void Function3();
    virtual void Removed();
};

struct Pointer_8248DE88 {
    Object_8248DE88 *ptr;
    Rep_8248DE88 *rep;

    Pointer_8248DE88(const Pointer_8248DE88 &other);
    ~Pointer_8248DE88();
    Pointer_8248DE88 &operator=(Pointer_8248DE88 &&other);

    bool operator==(const Pointer_8248DE88 &other) const
    {
        return ptr == other.ptr;
    }
};

typedef Pointer_8248DE88 T;
typedef std::vector<T> Vector;

extern "C" {
void fn_822315A0(Rep_8248DE88 *rep);
Pointer_8248DE88 *fn_823F2E20(Pointer_8248DE88 *self, Pointer_8248DE88 *other);
void fn_82231540(T *first, T *last);
}

inline Pointer_8248DE88::~Pointer_8248DE88()
{
    if (rep != 0)
        fn_822315A0(rep);
}

inline Pointer_8248DE88 &Pointer_8248DE88::operator=(Pointer_8248DE88 &&other)
{
    return *fn_823F2E20(this, &other);
}

template <> __forceinline void std::_Destroy_range<std::allocator<T>>(T *first, T *last, std::allocator<T> &)
{
    fn_82231540(first, last);
}

struct Owner_8248DE88 {
    char pad0[0x1c];
    int count; /* 0x1c */
    char pad20[4];
    int pending; /* 0x24 */
    char pad28[0x4c - 0x28];
    Vector items; /* 0x4c */
};

extern "C" void fn_8248DE88(Owner_8248DE88 *self)
{
    Vector::iterator it = self->items.begin();

    self->count = 0;
    while (it != self->items.end()) {
        T ref = *it;
        self->items.erase(it);
        if (std::find(self->items.begin(), self->items.end(), ref) == self->items.end())
            ref.ptr->Removed();
    }
    self->pending = 0;
}
