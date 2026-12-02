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

#include "game/Element_8224ED20.h"

typedef std::set<Element_8224ED20> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_8265CA20(void *ptr);
void fn_822B5400(Tree *self, Tree::_Nodeptr node);
void fn_824C0808(Tree *self, Tree::_Nodeptr node);
__declspec(noalias) void fn_82248B90(Unchecked *it);
void fn_828B55B0(void *self);
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_82248B90(this);
    return *this;
}

template <> __forceinline void std::allocator<Tree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree::_Lrotate(_Nodeptr node)
{
    fn_822B5400(this, node);
}

template <> __forceinline void Tree::_Rrotate(_Nodeptr node)
{
    fn_824C0808(this, node);
}

template <> __forceinline void std::_Dest_val(std::allocator<Element_8224ED20> &al, Element_8224ED20 *p)
{
    fn_828B55B0(p);
}

template Tree::iterator Tree::erase(Tree::const_iterator);
