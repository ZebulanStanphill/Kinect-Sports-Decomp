// std::_Tree<Traits>::_Linsert(_Nodeptr, bool) from Visual C++ 2010's <xtree>
// for the set whose _Insert is fn_82892488. It links an allocated node into the
// tree when its key is new, and destroys and frees the node otherwise.
// Element_82892488 is the placeholder value type that unit uses, so _Insert
// keeps its configured C++ name. The value's destroy stays a call to
// fn_82892428. The iterator decrement stays a call to fn_828CCB18, which the
// game's link-time code generation knew only changes the iterator it is given;
// __declspec(noalias) says the same (see func_8288A858.cpp).
#include <deque>
#include <set>
#include "game/Allocator_825089A0.h"

struct Item_82892488 {
    char data;
};

typedef std::deque<Item_82892488, Allocator_825089A0<Item_82892488, 0>> Deque;

struct Element_82892488 {
    int key;
    Deque items;
};

namespace std
{
template <> struct less<Element_82892488> {
    bool operator()(const Element_82892488 &a, const Element_82892488 &b) const
    {
        return (unsigned int)a.key < (unsigned int)b.key;
    }
};
} // namespace std

typedef std::set<Element_82892488, std::less<Element_82892488>, Allocator_825089A0<Element_82892488, 0>> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_82892428(void *allocator, Element_82892488 *value);
__declspec(noalias) void fn_828CCB18(Unchecked *iterator);
}

template <> __forceinline void Allocator_825089A0<Element_82892488, 0>::destroy(Element_82892488 *p)
{
    fn_82892428(this, p);
}

template <> __forceinline Unchecked &Unchecked::operator--()
{
    fn_828CCB18(this);
    return *this;
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template Tree::_Pairib Tree::_Linsert(_Nodeptr, bool);
