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
#include "game/Allocator_825089A0.h"

struct Element_828C06A0 {
    unsigned int data[5];
};

inline bool operator<(const Element_828C06A0 &a, const Element_828C06A0 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_828C06A0, std::less<Element_828C06A0>, Allocator_825089A0<Element_828C06A0, 0>> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_828C0218(Tree *self, Tree::_Nodeptr node);
void fn_8288B838(Tree *self, Tree::_Nodeptr node);
__declspec(noalias) void fn_8288B4F8(Unchecked *it);
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_8288B4F8(this);
    return *this;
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
