// std::vector<T, A>::reserve from Visual C++ 2010's <vector>, built with
// exception handling: the original has a catch(...) block that frees the new
// array and rethrows. The build passes /D_HAS_EXCEPTIONS=0, so it is turned
// back on here (with /EHs in the flags). The element is a 4-byte scalar
// (float; any 4-byte scalar folds to the same code).
// Allocator_827DCA38 is a game allocator holding a heap object pointer and a
// context member whose address is passed to the heap (as in func_827D8E60).
//
// The game was built with link-time code generation; /d2inlS1000 lets the
// compiler inline as much. The scalar _Uninit_move is inlined and forwards to
// the non-scalar one (fn_827DC988), which stays out of line and is a
// __forceinline specialization that calls it by its fn_ name.

#undef _HAS_EXCEPTIONS
#define _HAS_EXCEPTIONS 1
#include <vector>

extern "C" {
__declspec(noreturn) void fn_82F622A8(const char *message);
}

struct Heap_827DCA38 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void *vf0C(unsigned int size, void *context);
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(void *block, void *context);
};

template <class T> class Allocator_827DCA38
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
        typedef Allocator_827DCA38<U> other;
    };

    Heap_827DCA38 *heap;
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

typedef float T;
typedef Allocator_827DCA38<T> A;

extern "C" {
T *fn_827DC988(T *first, T *last, T *dest, A *al, T *, std::_Nonscalar_ptr_iterator_tag);
}

template <>
__forceinline T *std::_Uninit_move<T *, T *, A, T>(T *first, T *last, T *dest, A &al, T *,
                                                   std::_Nonscalar_ptr_iterator_tag)
{
    return fn_827DC988(first, last, dest, &al, 0, std::_Nonscalar_ptr_iterator_tag());
}

template <> void std::vector<T, A>::_Xlen() const
{
    fn_82F622A8("vector<T> too long");
}

template void std::vector<T, A>::reserve(size_type);
