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

struct __declspec(align(4)) Element_82518A78 {
    unsigned char data[0x5c];
};

inline bool operator<(const Element_82518A78 &a, const Element_82518A78 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_82518A78> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_82518EB0(Tree *self, Tree::_Nodeptr node);
void fn_82518F18(Tree *self, Tree::_Nodeptr node);
__declspec(noalias) void fn_825159C8(Unchecked *it);
void fn_8265CA20(void *ptr);
void fn_82359C18(void *self);
void fn_82230300(void *self, int a, int b);
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_825159C8(this);
    return *this;
}

template <> __forceinline void std::allocator<Tree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree::_Lrotate(_Nodeptr node)
{
    fn_82518EB0(this, node);
}

template <> __forceinline void Tree::_Rrotate(_Nodeptr node)
{
    fn_82518F18(this, node);
}

template <> __forceinline void std::_Dest_val(std::allocator<Element_82518A78> &, Element_82518A78 *p)
{
    char *value = (char *)p + 0xc;
    fn_82359C18(value + 0x38);
    fn_82230300(value, 1, 0);
}

template Tree::iterator Tree::erase(Tree::const_iterator);
