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

struct __declspec(align(4)) Element_82F58028 {
    unsigned char data[0x14];
};

inline bool operator<(const Element_82F58028 &a, const Element_82F58028 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_82F58028> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_82829BE0(Tree *self, Tree::_Nodeptr node);
void fn_82825658(Tree *self, Tree::_Nodeptr node);
__declspec(noalias) void fn_82518FF0(Unchecked *it);
void fn_824B4280(void *ptr);
void fn_82F57D98(void *self, int flag);
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_82518FF0(this);
    return *this;
}

template <> __forceinline void std::allocator<Tree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_824B4280(ptr);
}

template <> __forceinline void Tree::_Lrotate(_Nodeptr node)
{
    fn_82829BE0(this, node);
}

template <> __forceinline void Tree::_Rrotate(_Nodeptr node)
{
    fn_82825658(this, node);
}

template <> __forceinline void std::_Dest_val(std::allocator<Element_82F58028> &, Element_82F58028 *p)
{
    fn_82F57D98(p, 0);
}

template Tree::iterator Tree::erase(Tree::const_iterator);
