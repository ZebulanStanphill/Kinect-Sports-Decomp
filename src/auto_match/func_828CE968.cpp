// Inserts a node into the outer set, or destroys its inner set and frees the
// node if an equivalent key is present. Insertion, range erase, and iterator
// decrement are out of line in this instantiation.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#undef _Xlength_error
#include "game/Element_828A57C0.h"

#include "game/Element_828CE758.h"

typedef InnerSet_828CE758 InnerSet;
typedef InnerSet::_Mybase InnerTree;

inline bool operator<(const Element_828CE758 &a, const Element_828CE758 &b)
{
    return (unsigned int)a.unk0[0] < (unsigned int)b.unk0[0];
}

typedef std::set<Element_828CE758> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_8265CA20(void *ptr);
__declspec(noalias) void fn_828CCB18(Unchecked *it);
}

template <> InnerTree::iterator InnerTree::erase(const_iterator first, const_iterator last);

template <> __forceinline void std::allocator<InnerTree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void std::allocator<Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline Unchecked &Unchecked::operator--()
{
    fn_828CCB18(this);
    return *this;
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template Tree::_Pairib Tree::_Linsert(_Nodeptr, bool);
