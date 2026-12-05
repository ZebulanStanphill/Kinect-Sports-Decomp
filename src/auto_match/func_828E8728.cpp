// std::_Tree<Traits>::_Insert(const_iterator, _Nodeptr) from Visual C++ 2010's <xtree>
// (std::set hinted insert of an already built node). Element_828E7D48 is the same
// placeholder as in func_828E7D48.cpp. The iterator steps stay calls to the C units
// fn_828E5F60 (++) and fn_8289DD28 (--); _Linsert is fn_828E8548.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <memory>
#include <set>
#undef _Xlength_error

extern "C" {
void fn_822315A0(std::tr1::_Ref_count_base *rep);
}

struct Element_828E7D48 {
    struct Object;
    unsigned unk0[2];
    std::tr1::shared_ptr<Object> unk8;
};

inline bool operator<(const Element_828E7D48 &a, const Element_828E7D48 &b)
{
    return a.unk0[0] < b.unk0[0] || (!(b.unk0[0] < a.unk0[0]) && a.unk0[1] < b.unk0[1]);
}

typedef std::set<Element_828E7D48> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;

typedef char PairSize[sizeof(Tree::_Pairib)];

// noalias: the steps only touch the iterator (as in func_828C0E18), so the caller keeps
// the tree's fields in registers across them.
extern "C" __declspec(noalias) void fn_828E5F60(Tree::const_iterator *it);
extern "C" __declspec(noalias) void fn_8289DD28(Tree::const_iterator *it);

template <> Tree::_Pairib Tree::_Linsert(_Nodeptr, bool);

template <> __forceinline Tree::const_iterator &Tree::const_iterator::operator++()
{
    fn_828E5F60(this);
    return *this;
}

template <> __forceinline Tree::const_iterator &Tree::const_iterator::operator--()
{
    fn_8289DD28(this);
    return *this;
}

// defined in func_828E7D48
template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

// the default-constructed hint copy is dead in the original (assigned before use)
template <> __forceinline std::_Tree_unchecked_const_iterator<Tree::_Mybase>::_Tree_unchecked_const_iterator()
{
}

template Tree::iterator Tree::_Insert(const_iterator, _Nodeptr);
