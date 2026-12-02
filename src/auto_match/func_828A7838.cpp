namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
} // namespace std

#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <set>
#include <string>
#undef _Xlength_error
#undef _Xout_of_range

#include "game/Element_828A61C8.h"

typedef std::set<Element_828A61C8>::_Mybase InnerTree;
template <>
InnerTree::iterator InnerTree::erase(InnerTree::const_iterator first, InnerTree::const_iterator last);

struct __declspec(align(4)) Element_828A7838 {
    std::string text;
    unsigned char rest[0x10];
};

inline bool operator<(const Element_828A7838 &a, const Element_828A7838 &b)
{
    return a.text < b.text;
}

typedef std::set<Element_828A7838> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_828A1438(Tree *self, Tree::_Nodeptr node);
void fn_828A0C88(Tree *self, Tree::_Nodeptr node);
__declspec(noalias) void fn_828A0D90(Unchecked *it);
void fn_8265CA20(void *ptr);
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_828A0D90(this);
    return *this;
}

template <> __forceinline void std::allocator<Tree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void std::allocator<char>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree::_Lrotate(_Nodeptr node)
{
    fn_828A1438(this, node);
}

template <> __forceinline void Tree::_Rrotate(_Nodeptr node)
{
    fn_828A0C88(this, node);
}

template <> __forceinline void std::_Dest_val(std::allocator<Element_828A7838> &, Element_828A7838 *p)
{
    unsigned char *data = (unsigned char *)p;
    void **head = (void **)(data + 0x20);
    InnerTree *inner = (InnerTree *)(data + 0x1c);
    InnerTree::_Nodeptr last = (InnerTree::_Nodeptr)*head;
    inner->erase(InnerTree::const_iterator(last->_Left, inner), InnerTree::const_iterator(last, inner));
    fn_8265CA20(*head);
    p->text.~basic_string();
}

template Tree::iterator Tree::erase(Tree::const_iterator);
