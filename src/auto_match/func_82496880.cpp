// std::tr1::unordered_map<int, Value>::erase(first, last) from the real VC10 <xhash>.
// The hash value and _Init helpers are shared out-of-line functions (folded across
// instantiations), so they forward to their fn_ names.
#include <unordered_map>

extern "C" {
void fn_82491E88(void *member);
void fn_8248F8E8(void *node);
unsigned int fn_824973B0(const void *table, const int *key);
void fn_82497430(void *table, unsigned int buckets);
extern void *lbl_821BEBAC[];
extern void *lbl_821BEBB0[];
}

struct Member_82496880 {
    int data;

    ~Member_82496880()
    {
        fn_82491E88(this);
    }
};

struct Base_82496880 {
    void **vtable;

    ~Base_82496880()
    {
        vtable = lbl_821BEBB0;
    }
};

struct __declspec(align(16)) Value_82496880 : Base_82496880 {
    char unknown[0x2c];
    Member_82496880 member;

    ~Value_82496880()
    {
        vtable = lbl_821BEBAC;
    }
};

template <class T> class Allocator_82496880 : public std::allocator<T>
{
  public:
    template <class U> struct rebind {
        typedef Allocator_82496880<U> other;
    };

    Allocator_82496880()
    {
    }

    template <class U> Allocator_82496880(const Allocator_82496880<U> &)
    {
    }

    void deallocate(T *p, size_t)
    {
        fn_8248F8E8(p);
    }
};

typedef std::tr1::unordered_map<int, Value_82496880, std::tr1::hash<int>, std::equal_to<int>,
                                Allocator_82496880<std::pair<const int, Value_82496880>>>
    Map_82496880;
typedef Map_82496880::_Mybase Hash_82496880;

template <> __forceinline Hash_82496880::size_type Hash_82496880::_Hashval(const key_type &key) const
{
    return fn_824973B0(this, &key);
}

template <> __forceinline void Hash_82496880::_Init(size_type buckets)
{
    fn_82497430(this, buckets);
}

template Hash_82496880::iterator Hash_82496880::erase(const_iterator, const_iterator);
