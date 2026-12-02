// std::vector<T>::operator= (VC10 <vector>) for a 12-byte element: a reference-counting
// pointer (copy constructor fn_82365BD8, release fn_822315A0) followed by a float. The
// element has no move assignment (VC10 does not generate one), so clear()'s _Move loop and
// the overlapping assignment loops use the copy-and-swap operator=. _Buy and
// _Destroy_range stay calls (fn_8248D2B8, fn_8248D360).
#include <vector>
#include <utility>

struct Rep_8248CDD8;

struct PointerBase_8248CDD8 {
    void swap(PointerBase_8248CDD8 &other)
    {
        std::swap(rep, other.rep);
        std::swap(ptr, other.ptr);
    }

    void release();
    void *ptr;
    Rep_8248CDD8 *rep;
};

// Uninitialised temporary filled by the out-of-line copy constructor.
struct PointerTemp_8248CDD8 : PointerBase_8248CDD8 {
    ~PointerTemp_8248CDD8()
    {
        release();
    }
};

struct Pointer_8248CDD8 : PointerBase_8248CDD8 {
    Pointer_8248CDD8(const Pointer_8248CDD8 &other);

    ~Pointer_8248CDD8()
    {
        release();
    }

    Pointer_8248CDD8 &operator=(const Pointer_8248CDD8 &other);
};

struct Entry_8248CDD8 {
    Pointer_8248CDD8 pointer;
    float value;
};

typedef Entry_8248CDD8 T;
typedef std::vector<T> Vector;

extern "C" {
PointerBase_8248CDD8 *fn_82365BD8(PointerBase_8248CDD8 *self, const PointerBase_8248CDD8 *other);
void fn_822315A0(Rep_8248CDD8 *rep);
bool fn_8248D2B8(Vector *self, unsigned int count);
void fn_8248D360(T *first, T *last);
void fn_8265CA20(void *ptr);
}

inline Pointer_8248CDD8::Pointer_8248CDD8(const Pointer_8248CDD8 &other)
{
    fn_82365BD8(this, &other);
}

inline void PointerBase_8248CDD8::release()
{
    if (rep != 0)
        fn_822315A0(rep);
}

inline Pointer_8248CDD8 &Pointer_8248CDD8::operator=(const Pointer_8248CDD8 &other)
{
    PointerTemp_8248CDD8 tmp;
    fn_82365BD8(&tmp, &other)->swap(*this);
    return *this;
}

template <> __forceinline bool Vector::_Buy(size_type n)
{
    return fn_8248D2B8(this, n);
}

template <> __forceinline void std::allocator<T>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void std::_Destroy_range<std::allocator<T>>(T *first, T *last, std::allocator<T> &)
{
    fn_8248D360(first, last);
}

extern "C" Vector *fn_8248CDD8(Vector *self, const Vector *other)
{
    *self = *other;
    return self;
}
