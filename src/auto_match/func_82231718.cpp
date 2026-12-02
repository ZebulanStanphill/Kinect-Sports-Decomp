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

struct __declspec(align(4)) Element_82231718 {
    unsigned char data[0x8];
};

inline bool operator<(const Element_82231718 &a, const Element_82231718 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_82231718> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_8243CDF8(Tree *self, Tree::_Nodeptr node);
void fn_828255F0(Tree *self, Tree::_Nodeptr node);
__declspec(noalias) void fn_82381BC0(Unchecked *it);

struct Allocator {
    void **vt;
};

Allocator *fn_825089A0();
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_82381BC0(this);
    return *this;
}

template <> __forceinline void std::allocator<Tree::_Node>::deallocate(pointer ptr, size_type)
{
    Allocator *a = fn_825089A0();
    ((void (*)(Allocator *, void *))a->vt[10])(a, ptr);
}

template <> __forceinline void Tree::_Lrotate(_Nodeptr node)
{
    fn_8243CDF8(this, node);
}

template <> __forceinline void Tree::_Rrotate(_Nodeptr node)
{
    fn_828255F0(this, node);
}

template Tree::iterator Tree::erase(Tree::const_iterator);
