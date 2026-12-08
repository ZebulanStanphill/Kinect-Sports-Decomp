// std::tr1::unordered_map<int, Value>::erase(first, last) from the real VC10
// <xhash>. The hash value and _Init helpers are shared out-of-line functions
// (folded across instantiations), so they forward to their fn_ names.
#include <unordered_map>

extern "C" {
void fn_82492768(void *value);
void fn_8248F8E8(void *node);
unsigned int fn_824973B0(const void *table, const int *key);
void fn_82497430(void *table, unsigned int buckets);
}

struct Value_82498FE8 {
  int data[2];

  ~Value_82498FE8() { fn_82492768(this); }
};

template <class T> class Allocator_82498FE8 : public std::allocator<T> {
public:
  template <class U> struct rebind {
    typedef Allocator_82498FE8<U> other;
  };

  Allocator_82498FE8() {}

  template <class U> Allocator_82498FE8(const Allocator_82498FE8<U> &) {}

  void deallocate(T *p, size_t) { fn_8248F8E8(p); }
};

typedef std::tr1::unordered_map<
    int, Value_82498FE8, std::tr1::hash<int>, std::equal_to<int>,
    Allocator_82498FE8<std::pair<const int, Value_82498FE8>>>
    Map_82498FE8;
typedef Map_82498FE8::_Mybase Hash_82498FE8;

template <>
__forceinline Hash_82498FE8::size_type
Hash_82498FE8::_Hashval(const key_type &key) const {
  return fn_824973B0(this, &key);
}

template <> __forceinline void Hash_82498FE8::_Init(size_type buckets) {
  fn_82497430(this, buckets);
}

template Hash_82498FE8::iterator Hash_82498FE8::erase(const_iterator,
                                                      const_iterator);
