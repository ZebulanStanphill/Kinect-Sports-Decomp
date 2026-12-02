// std::set<Element_828E6F48> hinted insertion of a prepared node.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#undef _Xlength_error

struct Element_828E6F48 {
    int data[4];
};

typedef std::set<Element_828E6F48> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;
typedef std::less<Element_828E6F48> Less;

extern "C" {
bool fn_828E6160(const Less *self, const Element_828E6F48 *a, const Element_828E6F48 *b);
}

template <> __forceinline bool Less::operator()(const Element_828E6F48 &a, const Element_828E6F48 &b) const
{
    return fn_828E6160(this, &a, &b);
}

typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" __declspec(noalias) Unchecked *fn_8289DD28(Unchecked *);
extern "C" __declspec(noalias) Unchecked *fn_828E5F60(Unchecked *);

template <> __forceinline Unchecked &Unchecked::operator--()
{
    fn_8289DD28(this);
    return *this;
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_828E5F60(this);
    return *this;
}

template <> Tree::_Pairib Tree::_Linsert(_Nodeptr node, bool leftish);

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template Tree::iterator Tree::_Insert(const_iterator, _Nodeptr);
