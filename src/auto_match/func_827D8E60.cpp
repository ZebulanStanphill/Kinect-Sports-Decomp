// std::vector<T, A>::reserve built with exception handling (the original has a
// catch(...) block that frees the new array and rethrows). T is an 8-byte
// shared_ptr-like element; A is a game allocator holding a heap object pointer
// and a context member whose address is passed to the heap.
#undef _HAS_EXCEPTIONS
#define _HAS_EXCEPTIONS 1
#include <vector>
extern "C" {
__declspec(noreturn) void fn_82F622A8(const char *message);
}

struct Heap_827D8E60 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void *vf0C(unsigned int size, void *context);
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(void *block, void *context);
};

template <class T> class Allocator_827D8E60
{
  public:
    typedef T value_type;
    typedef T *pointer;
    typedef T &reference;
    typedef const T *const_pointer;
    typedef const T &const_reference;
    typedef unsigned int size_type;
    typedef int difference_type;

    template <class U> struct rebind {
        typedef Allocator_827D8E60<U> other;
    };

    Heap_827D8E60 *heap;
    int context;

    pointer address(reference value) const
    {
        return &value;
    }

    const_pointer address(const_reference value) const
    {
        return &value;
    }

    pointer allocate(size_type count)
    {
        return (pointer)heap->vf0C(count * sizeof(T), &context);
    }

    void deallocate(pointer block, size_type)
    {
        heap->vf18(block, &context);
    }

    void construct(pointer ptr, const T &value)
    {
        ::new ((void *)ptr) T(value);
    }

    void destroy(pointer ptr)
    {
        ptr->~T();
    }

    size_type max_size() const
    {
        size_type count = (size_type)-1 / sizeof(T);
        return 0 < count ? count : 1;
    }
};

struct Element_827D8E60 {
    void *ptr;
    void *rep;
};

typedef Element_827D8E60 E;
typedef Allocator_827D8E60<E> A;
typedef std::vector<E, A> Vec;
extern "C" {
E *fn_826741F0(E *first, E *last, E *dest, A &al, E *, std::_Nonscalar_ptr_iterator_tag);
void fn_82231540(E *first, E *last, A &al, std::_Nonscalar_ptr_iterator_tag);
}

template <>
__forceinline E *std::_Uninit_move<E *, E *, A, E>(E *first, E *last, E *dest, A &al, E *v,
                                                   std::_Nonscalar_ptr_iterator_tag tag)
{
    return fn_826741F0(first, last, dest, al, v, tag);
}

template <>
__forceinline void std::_Destroy_range<A>(E *first, E *last, A &al, std::_Nonscalar_ptr_iterator_tag tag)
{
    fn_82231540(first, last, al, tag);
}

template <> void Vec::_Xlen() const
{
    fn_82F622A8("vector<T> too long");
}

template void Vec::reserve(size_type);
