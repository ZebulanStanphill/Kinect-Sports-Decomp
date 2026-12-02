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

typedef std::set<Element_8224ED20> InnerSet;

struct Element_82896520 {
    unsigned int key;
    InnerSet inner;
};

inline bool operator<(const Element_82896520 &a, const Element_82896520 &b)
{
    return a.key < b.key;
}

typedef InnerSet::_Mybase InnerTree;

typedef std::set<Element_82896520> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

// The inner set uses its out-of-line range erase.
template <> InnerTree::iterator InnerTree::erase(const_iterator, const_iterator);

extern "C" {
void fn_8265CA20(void *ptr);
void fn_828C0218(Tree *self, Tree::_Nodeptr node);
void fn_8288B838(Tree *self, Tree::_Nodeptr node);
__declspec(noalias) void fn_8288B4F8(Unchecked *it);
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_8288B4F8(this);
    return *this;
}

template <> __forceinline void std::allocator<Tree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void std::allocator<InnerTree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree::_Lrotate(_Nodeptr node)
{
    fn_828C0218(this, node);
}

template <> __forceinline void Tree::_Rrotate(_Nodeptr node)
{
    fn_8288B838(this, node);
}

template Tree::iterator Tree::erase(Tree::const_iterator);
