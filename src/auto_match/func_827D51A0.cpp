// The constructor of std::tr1::_Ref_count_obj_alloc<T, A> from Visual C++
// 2010's <memory>: the control block that allocate_shared (fn_827D52F8)
// constructs. It copies the allocator and placement-news the 0x18-byte value
// into the block's storage; the unwind code destroys the _Ref_count_base.
// The build passes /D_HAS_EXCEPTIONS=0, so it is turned back on here (with /EHs
// in the flags).
// Allocator_827D52F8 is a game allocator holding a heap object pointer and heap
// parameters whose address is passed to the heap. Its copy constructor
// default-constructs the parameters (fn_82811400) before it copies the heap
// pointer and the parameters, which is the order of the stores here.
// Value_827D52F8 is a placeholder for the 0x18-byte element (its constructor
// stores 0x3e4 at +0xc).

#undef _HAS_EXCEPTIONS
#define _HAS_EXCEPTIONS 1
#include <memory>

extern "C" void fn_82811400(void *data, unsigned int size);

struct HeapParams_827D52F8 {
    unsigned char data[0x18];

    HeapParams_827D52F8()
    {
        fn_82811400(data, 0x10);
    }
};

struct Heap_827D52F8 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void *vf0C(unsigned int size, HeapParams_827D52F8 *params);
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(void *block, HeapParams_827D52F8 *params);
};

template <class T> class Allocator_827D52F8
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
        typedef Allocator_827D52F8<U> other;
    };

    Heap_827D52F8 *heap;
    HeapParams_827D52F8 params;

    Allocator_827D52F8(const Allocator_827D52F8 &other)
    {
        heap = other.heap;
        params = other.params;
    }

    template <class U>
    Allocator_827D52F8(const Allocator_827D52F8<U> &other) : heap(other.heap), params(other.params)
    {
    }

    pointer allocate(size_type count)
    {
        return (pointer)heap->vf0C(count * sizeof(T), &params);
    }

    void deallocate(pointer block, size_type)
    {
        heap->vf18(block, &params);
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

struct Value_827D52F8 {
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;

    Value_827D52F8() : f00(0), f04(0), f08(0), f0c(0x3e4), f10(0), f14(0)
    {
    }
};

typedef Allocator_827D52F8<Value_827D52F8> A;

typedef std::tr1::_Ref_count_obj_alloc<Value_827D52F8, A> Block;
template Block::_Ref_count_obj_alloc(Block::_Myalty);
