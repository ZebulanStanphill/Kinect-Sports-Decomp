namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
} // namespace std

#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <set>
#undef _Xlength_error
#undef _Xout_of_range

struct __declspec(align(4)) Element_8224FFC8 {
    unsigned char data[0x28];
};

inline bool operator<(const Element_8224FFC8 &a, const Element_8224FFC8 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_8224FFC8> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_828696A0(Tree *self, Tree::_Nodeptr node);
void fn_822507E0(Tree *self, Tree::_Nodeptr node);
__declspec(noalias) void fn_82250928(Unchecked *it);
void fn_8265CA20(void *ptr);
void fn_822315A0(void *ptr);
void fn_82230300(void *self, int a, int b);
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_82250928(this);
    return *this;
}

template <> __forceinline void std::allocator<Tree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree::_Lrotate(_Nodeptr node)
{
    fn_828696A0(this, node);
}

template <> __forceinline void Tree::_Rrotate(_Nodeptr node)
{
    fn_822507E0(this, node);
}

template <> __forceinline void std::_Dest_val(std::allocator<Element_8224FFC8> &, Element_8224FFC8 *p)
{
    void *ptr = *(void **)(p->data + 0x20);
    if (ptr) {
        fn_822315A0(ptr);
    }
    fn_82230300(p, 1, 0);
}

template Tree::iterator Tree::erase(Tree::const_iterator);
