// std::tr1::unordered_map<int, Value>::erase(first, last) from the real VC10 <xhash>.
// The hash value and _Init helpers are shared out-of-line functions (folded across
// instantiations), so they forward to their fn_ names.
#include <unordered_map>

extern "C" {
void fn_82491E88(void *member);
void fn_8248F8E8(void *node);
unsigned int fn_824973B0(const void *table, const int *key);
void fn_82497430(void *table, unsigned int buckets);
extern void *lbl_821BEBB8[];
extern void *lbl_821BEBB0[];
}

struct Member_8249A048 {
    int data;

    ~Member_8249A048()
    {
        fn_82491E88(this);
    }
};

struct Base_8249A048 {
    void **vtable;

    ~Base_8249A048()
    {
        vtable = lbl_821BEBB0;
    }
};

struct __declspec(align(16)) Value_8249A048 : Base_8249A048 {
    char unknown[0x4c];
    Member_8249A048 member;

    ~Value_8249A048()
    {
        vtable = lbl_821BEBB8;
    }
};

template <class T> class Allocator_8249A048 : public std::allocator<T>
{
  public:
    template <class U> struct rebind {
        typedef Allocator_8249A048<U> other;
    };

    Allocator_8249A048()
    {
    }

    template <class U> Allocator_8249A048(const Allocator_8249A048<U> &)
    {
    }

    void deallocate(T *p, size_t)
    {
        fn_8248F8E8(p);
    }
};

typedef std::tr1::unordered_map<int, Value_8249A048, std::tr1::hash<int>, std::equal_to<int>,
                                Allocator_8249A048<std::pair<const int, Value_8249A048>>>
    Map_8249A048;
typedef Map_8249A048::_Mybase Hash_8249A048;

template <> __forceinline Hash_8249A048::size_type Hash_8249A048::_Hashval(const key_type &key) const
{
    return fn_824973B0(this, &key);
}

template <> __forceinline void Hash_8249A048::_Init(size_type buckets)
{
    fn_82497430(this, buckets);
}

template Hash_8249A048::iterator Hash_8249A048::erase(const_iterator, const_iterator);
