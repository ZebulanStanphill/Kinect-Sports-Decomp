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

#include "game/Element_8288E4B0.h"

typedef std::set<Element_8288E4B0>::_Mybase InnerTree;
template <>
InnerTree::iterator InnerTree::erase(InnerTree::const_iterator first, InnerTree::const_iterator last);

struct __declspec(align(4)) Element_828C9FD8 {
    unsigned char data[0x3c];
};

inline bool operator<(const Element_828C9FD8 &a, const Element_828C9FD8 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_828C9FD8> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_828C8F18(Tree *self, Tree::_Nodeptr node);
void fn_828C8DC8(Tree *self, Tree::_Nodeptr node);
__declspec(noalias) void fn_828C8C90(Unchecked *it);
void fn_8265CA20(void *ptr);
void fn_828B22F0(void *self);
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_828C8C90(this);
    return *this;
}

template <> __forceinline void std::allocator<Tree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree::_Lrotate(_Nodeptr node)
{
    fn_828C8F18(this, node);
}

template <> __forceinline void Tree::_Rrotate(_Nodeptr node)
{
    fn_828C8DC8(this, node);
}

template <> __forceinline void std::_Dest_val(std::allocator<Element_828C9FD8> &, Element_828C9FD8 *p)
{
    unsigned char *tree = p->data + 0xc;
    fn_828B22F0(tree + 0x10);
    fn_8265CA20(*(void **)(tree + 0x10));
    void **head = (void **)(tree + 4);
    InnerTree *inner = (InnerTree *)(tree);
    InnerTree::_Nodeptr last = (InnerTree::_Nodeptr)*head;
    inner->erase(InnerTree::const_iterator(last->_Left, inner), InnerTree::const_iterator(last, inner));
    fn_8265CA20(*head);
}

template Tree::iterator Tree::erase(Tree::const_iterator);
