namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#undef _Xlength_error

struct Element_822AC640 {
    int data[2];
};

inline bool operator<(const Element_822AC640 &a, const Element_822AC640 &b)
{
    return (unsigned int)a.data[0] < (unsigned int)b.data[0];
}

typedef std::set<Element_822AC640> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
__declspec(noalias) void fn_82829C48(Unchecked *it);
__declspec(noalias) void fn_82381BC0(Unchecked *it);
}

template <> __forceinline Unchecked &Unchecked::operator--()
{
    fn_82829C48(this);
    return *this;
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_82381BC0(this);
    return *this;
}

template <> Tree::_Pairib Tree::_Linsert(_Nodeptr, bool);

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template Tree::iterator Tree::_Insert(const_iterator, _Nodeptr);
